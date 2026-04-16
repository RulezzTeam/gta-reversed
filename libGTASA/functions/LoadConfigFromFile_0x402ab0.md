# Function: `LoadConfigFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402ab0` |
| **Signature** | `void LoadConfigFromFile(FILE * f)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x402ab0` .. `0x402fef` |

## Function Metadata

**Comment:**

alcConfig.c:58
DWARF DIE: 216ac0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x402ab0
 * Signature: void LoadConfigFromFile(FILE * f)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fgets @ 0x31bc10 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ConfigBlock * | ConfigBlock
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: ConfigEntry * | ConfigEntry
 * TYPE: FILE * | FILE
 */

/* alcConfig.c:58
   DWARF DIE: 216ac0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadConfigFromFile(FILE *f)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  ConfigBlock *pCVar5;
  size_t sVar6;
  ConfigEntry *pCVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ConfigBlock *pCVar12;
  ConfigBlock *pCVar13;
  long lVar14;
  ConfigEntry *__ptr;
  byte *pbVar15;
  ulong uVar16;
  long lVar17;
  
                    /* Unresolved local var: ConfigBlock * curBlock@[???]
                       Unresolved local var: ConfigEntry * ent@[???] */
  pCVar12 = cfgBlocks;
  pcVar4 = fgets(buffer,0x400,(FILE *)f);
  if (pcVar4 != (char *)0x0) {
    pbVar15 = (byte *)((long)&cfgCount + 3);
    do {
      do {
        pbVar15 = pbVar15 + 1;
        bVar1 = *pbVar15;
        iVar3 = isspace((uint)bVar1);
      } while (iVar3 != 0);
      pCVar13 = pCVar12;
      if ((bVar1 != 0) && (bVar1 != 0x23)) {
        sVar6 = strlen((char *)pbVar15);
        memmove(buffer,pbVar15,sVar6 + 1);
        if (buffer[0] == '[') {
          uVar8 = 0;
          uVar10 = 2;
          do {
            uVar11 = uVar10;
            uVar8 = (ulong)((int)uVar8 + 1);
            cVar2 = buffer[uVar8];
            if (cVar2 == ']') break;
            uVar10 = uVar11 + 1;
          } while (cVar2 != '\0');
          if (cVar2 == '\0') {
            if (LogLevel != NoLog) {
              pcVar4 = "config parse error: bad line \"%s\"\n";
              goto LAB_00402fb0;
            }
          }
          else {
            buffer[uVar8] = '\0';
            do {
              uVar8 = (ulong)uVar11;
              bVar1 = buffer[uVar8];
              if (bVar1 == 0) goto LAB_00402d24;
              iVar3 = isspace((uint)bVar1);
              uVar11 = uVar11 + 1;
            } while (iVar3 != 0);
            if ((bVar1 != 0x23) && (LogError < LogLevel)) {
              al_print("(WW)","LoadConfigFromFile",
                       "config warning: extra data after block: \"%s\"\n",buffer + uVar8);
            }
LAB_00402d24:
            uVar10 = cfgCount;
            uVar8 = (ulong)cfgCount;
            if (cfgCount != 0) {
              uVar16 = 0;
              pCVar13 = cfgBlocks;
              do {
                pcVar4 = pCVar13->name;
                iVar3 = strcasecmp(pcVar4,buffer + 1);
                if (iVar3 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ConfigBlock * nextBlock@[???]
                       Unresolved local var: uint i@[???] */
                  if (LogWarning < LogLevel) {
                    al_print("(II)","LoadConfigFromFile","found block \'%s\'\n",pcVar4);
                  }
                  uVar10 = cfgCount;
                  if (pCVar13 != (ConfigBlock *)0x0) goto LAB_00402fbc;
                  break;
                }
                uVar16 = uVar16 + 1;
                pCVar13 = pCVar13 + 1;
              } while (uVar16 < uVar8);
            }
            pCVar5 = realloc(cfgBlocks,(ulong)(uVar10 + 1) * 0x18);
            if (pCVar5 == (ConfigBlock *)0x0) {
              pCVar13 = pCVar12;
              if (LogLevel != NoLog) {
                al_print("(EE)","LoadConfigFromFile",
                         "config parse error: error reallocating config blocks\n");
              }
            }
            else {
              pCVar13 = pCVar5 + cfgCount;
              cfgCount = cfgCount + 1;
              cfgBlocks = pCVar5;
              pcVar4 = strdup(buffer + 1);
              pCVar13->name = pcVar4;
              pCVar13->entries = (ConfigEntry *)0x0;
              pCVar13->entryCount = 0;
              if (LogWarning < LogLevel) {
                al_print("(II)","LoadConfigFromFile","found new block \'%s\'\n",pcVar4);
              }
            }
          }
        }
        else {
          lVar17 = 0;
          lVar14 = 0;
          bVar1 = buffer[0];
          if (buffer[0] != '\0') {
LAB_00402d90:
            uVar10 = (uint)bVar1;
            if ((bVar1 != 0x23) && (bVar1 != 0x3d)) {
              iVar3 = isspace(uVar10);
              if (iVar3 == 0) goto LAB_00402d78;
              if (uVar10 != 0) goto LAB_00402db4;
              goto LAB_00402f5c;
            }
LAB_00402db4:
            if (((int)lVar14 == 0) || (uVar10 == 0x23)) goto LAB_00402f5c;
            if (uVar10 != 0x3d) {
              buffer[lVar14] = '\0';
              lVar14 = lVar17 >> 0x20;
              do {
                bVar1 = buffer[lVar14 + 1];
                lVar14 = lVar14 + 1;
                iVar3 = isspace((uint)bVar1);
              } while (iVar3 != 0);
              if (bVar1 != 0x3d) {
                if (LogLevel == NoLog) goto LAB_00402fbc;
                pcVar4 = "config parse error: option without a value: \"%s\"\n";
                goto LAB_00402fb0;
              }
            }
            pbVar15 = (byte *)(buffer + (int)lVar14);
            *pbVar15 = 0;
            do {
              pbVar15 = pbVar15 + 1;
              iVar3 = isspace((uint)*pbVar15);
            } while (iVar3 != 0);
            __ptr = pCVar12->entries;
            uVar10 = pCVar12->entryCount;
            pCVar7 = __ptr;
            if (uVar10 != 0) {
              do {
                iVar3 = strcasecmp(pCVar7->key,buffer);
                if (iVar3 == 0) break;
                pCVar7 = pCVar7 + 1;
              } while ((uint)((ulong)((long)pCVar7 - (long)__ptr) >> 4) < uVar10);
            }
            if (uVar10 <= (uint)((ulong)((long)pCVar7 - (long)__ptr) >> 4)) {
              pCVar7 = realloc(__ptr,(ulong)(uVar10 + 1) << 4);
              if (pCVar7 == (ConfigEntry *)0x0) {
                if (LogLevel != NoLog) {
                  al_print("(EE)","LoadConfigFromFile",
                           "config parse error: error reallocating config entries\n");
                }
                goto LAB_00402fbc;
              }
              pCVar12->entries = pCVar7;
              pCVar7 = pCVar7 + pCVar12->entryCount;
              pCVar12->entryCount = pCVar12->entryCount + 1;
              pcVar4 = strdup(buffer);
              pCVar7->key = pcVar4;
              pCVar7->value = (char *)0x0;
            }
            sVar6 = strlen((char *)pbVar15);
            memmove(buffer,pbVar15,sVar6 + 1);
            uVar10 = 0;
            lVar14 = 0;
            pbVar15 = (byte *)buffer;
            while ((0x23 < *pbVar15 || ((1L << ((ulong)*pbVar15 & 0x3f) & 0x800000401U) == 0))) {
              lVar14 = lVar14 + 0x100000000;
              pbVar15 = pbVar15 + 1;
              uVar10 = uVar10 + 1;
            }
            lVar17 = (ulong)uVar10 << 0x20;
            lVar14 = lVar14 >> 0x20;
            do {
              lVar9 = lVar17;
              if (lVar14 < 1) break;
              iVar3 = isspace((uint)*(byte *)((long)&cfgCount + lVar14 + 3));
              lVar17 = lVar9 + -0x100000000;
              lVar14 = lVar14 + -1;
            } while (iVar3 != 0);
            buffer[lVar9 >> 0x20] = '\0';
            free(pCVar7->value);
            pcVar4 = strdup(buffer);
            pCVar7->value = pcVar4;
            if (LogWarning < LogLevel) {
              al_print("(II)","LoadConfigFromFile","found \'%s\' = \'%s\'\n",pCVar7->key,pcVar4);
            }
            goto LAB_00402fbc;
          }
LAB_00402f5c:
          if (LogLevel != NoLog) {
            pcVar4 = "config parse error: malformed option line: \"%s\"\n";
LAB_00402fb0:
            al_print("(EE)","LoadConfigFromFile",pcVar4,buffer);
          }
        }
      }
LAB_00402fbc:
      pcVar4 = fgets(buffer,0x400,(FILE *)f);
      pbVar15 = (byte *)((long)&cfgCount + 3);
      pCVar12 = pCVar13;
    } while (pcVar4 != (char *)0x0);
  }
  return;
LAB_00402d78:
  bVar1 = buffer[lVar14 + 1];
  lVar14 = lVar14 + 1;
  lVar17 = lVar17 + 0x100000000;
  if (bVar1 == 0) goto LAB_00402f5c;
  goto LAB_00402d90;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x402ab0` | **COPY** | `(unique, 0x1000037a, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 1 | `0x402adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x402aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc10, 8), (unique, 0x10000218, 8), (const, 0x400, 4), (uniq...` | Direct function call |
| 3 | `0x402aec` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x402aec` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x402aec` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x402aec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x402aec` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x402aec` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x402af0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x402af0` | **CBRANCH** | `` | `(ram, 0x402fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x402af8` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x3, 8)` | Integer addition |
| 12 | `0x402af8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0x9b41f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x402af8` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 14 | `0x402af8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 15 | `0x402b04` | **BRANCH** | `` | `(ram, 0x402c5c, 1)` | Unconditional jump to target address |
| 16 | `0x402b04` | **COPY** | `(unique, 0x1000044e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 17 | `0x402b04` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x1000037a, 8)` | Direct copy/assignment of a value |
| 18 | `0x402b14` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 19 | `0x402b18` | **CBRANCH** | `` | `(ram, 0x402b3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x402b38` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000160, 8), (unique, 0x10000198, 8),...` | Direct function call |
| 21 | `0x402b38` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x402b38` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x402b38` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x402b38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x402b38` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 26 | `0x402b38` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 27 | `0x402b38` | **COPY** | `(unique, 0x100001d8, 8)` | `(const, 0x83646c, 8)` | Direct copy/assignment of a value |
| 28 | `0x402b3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x402b3c` | **CBRANCH** | `` | `(ram, 0x402fbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x402b3c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x402b3c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x402b3c` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x402b3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x402b3c` | **COPY** | `(unique, 0x100003ce, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 35 | `0x402b3c` | **COPY** | `(unique, 0x10000462, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x402b48` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000045e, 4), (unique, 0x10000462, 4), (unique, 0x10000382...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x402b48` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x402b48` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x402b48` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x402b48` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x402b50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x402b58` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x402b58` | **INT_MULT** | `(register, 0x4008, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 44 | `0x402b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (ram, 0x9b41f0, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x402b5c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x402b5c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x402b5c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x402b5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x402b60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x402b60` | **CBRANCH** | `` | `(ram, 0x402bd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x402b6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9b41f8, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x402b78` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x402b7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b41f8, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x402b88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x100002b0, 8)` | Direct function call |
| 55 | `0x402b88` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(unique, 0x10000473, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x402b88` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(unique, 0x22f00, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x402b88` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x402b88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x402b88` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x402b88` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x402b88` | **COPY** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x402b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 63 | `0x402b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x402b98` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x402b98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x402b98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x402b98` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x402b98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x402b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x402b9c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x402b9c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x402b9c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x402b9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x402b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x402ba4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 81 | `0x402ba8` | **CBRANCH** | `` | `(ram, 0x402fbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x402ba8` | **COPY** | `(unique, 0x100003be, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 83 | `0x402bc8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000168, 8), (unique, 0x100001a0, 8),...` | Direct function call |
| 84 | `0x402bc8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x402bc8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x402bc8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x402bc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x402bc8` | **COPY** | `(unique, 0x10000168, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 89 | `0x402bc8` | **COPY** | `(unique, 0x100001a0, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 90 | `0x402bc8` | **COPY** | `(unique, 0x100001e8, 8)` | `(const, 0x8364b4, 8)` | Direct copy/assignment of a value |
| 91 | `0x402bcc` | **BRANCH** | `` | `(ram, 0x402fbc, 1)` | Unconditional jump to target address |
| 92 | `0x402bcc` | **COPY** | `(unique, 0x100003c6, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 93 | `0x402bdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x402bdc` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x402bdc` | **COPY** | `(unique, 0x100003e6, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 96 | `0x402bf8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000178, 8), (unique, 0x100001a8, 8),...` | Direct function call |
| 97 | `0x402bf8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x402bf8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x402bf8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x402bf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x402bf8` | **COPY** | `(unique, 0x10000178, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 102 | `0x402bf8` | **COPY** | `(unique, 0x100001a8, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 103 | `0x402bf8` | **COPY** | `(unique, 0x100001e0, 8)` | `(const, 0x83647e, 8)` | Direct copy/assignment of a value |
| 104 | `0x402bfc` | **BRANCH** | `` | `(ram, 0x402fb8, 1)` | Unconditional jump to target address |
| 105 | `0x402bfc` | **COPY** | `(unique, 0x100003ee, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 106 | `0x402c0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x402c0c` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x402c24` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8364fb, 8)` | Direct copy/assignment of a value |
| 109 | `0x402c28` | **BRANCH** | `` | `(ram, 0x402fb0, 1)` | Unconditional jump to target address |
| 110 | `0x402c38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x402c38` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x402c54` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000180, 8), (unique, 0x100001b0, 8),...` | Direct function call |
| 113 | `0x402c54` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x402c54` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x402c54` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x402c54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x402c54` | **COPY** | `(unique, 0x10000180, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 118 | `0x402c54` | **COPY** | `(unique, 0x100001b0, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 119 | `0x402c54` | **COPY** | `(unique, 0x100001f0, 8)` | `(const, 0x83652d, 8)` | Direct copy/assignment of a value |
| 120 | `0x402c58` | **BRANCH** | `` | `(ram, 0x402fb8, 1)` | Unconditional jump to target address |
| 121 | `0x402c60` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x402c60` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 123 | `0x402c60` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x10000456...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x402c60` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x402c60` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x402c60` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x402c60` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x402c60` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x1000048b...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x402c68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 130 | `0x402c68` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x402c68` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x402c68` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x402c68` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x402c68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x402c6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x402c6c` | **CBRANCH** | `` | `(ram, 0x402c60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x402c6c` | **COPY** | `(unique, 0x10000446, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 138 | `0x402c6c` | **COPY** | `(unique, 0x1000047b, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 139 | `0x402c70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x402c70` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x402c70` | **COPY** | `(unique, 0x100003d6, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 142 | `0x402c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 143 | `0x402c78` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x402c80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100004ab, 8)` | Direct function call |
| 145 | `0x402c80` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x402c80` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x402c80` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x402c80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x402c80` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 150 | `0x402c84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 151 | `0x402c90` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x10000220, 8), (register, 0x40d8, 8), (...` | Direct function call |
| 152 | `0x402c90` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x402c90` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x402c90` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x402c90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x402c90` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x402c94` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x402c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b41fc, 1), (const, 0x5b, 1)` | Integer equality comparison (==) |
| 159 | `0x402c9c` | **CBRANCH** | `` | `(ram, 0x402d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x402ca0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x402ca4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 162 | `0x402ca4` | **COPY** | `(unique, 0x10000466, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 163 | `0x402ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x402ca8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x402ca8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x402ca8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x402ca8` | **MULTIEQUAL** | `(unique, 0x1000046e, 4)` | `(unique, 0x10000466, 4), (unique, 0x1000046a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x402ca8` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x1000046e, 4)` | Direct copy/assignment of a value |
| 169 | `0x402cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x402cac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x402cac` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x402cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5d, 1)` | Integer equality comparison (==) |
| 173 | `0x402cb8` | **CBRANCH** | `` | `(ram, 0x402cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x402cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x402cc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x402cc0` | **CBRANCH** | `` | `(ram, 0x402ca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x402cc0` | **COPY** | `(unique, 0x1000046a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 178 | `0x402cc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x402cc4` | **CBRANCH** | `` | `(ram, 0x402f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x402cc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x402cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x402cc8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x402cc8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x402cc8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x402cc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x402cc8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x402ccc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x402ccc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000238, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x402ccc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x402ccc` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x402ccc` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x402ccc` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x402ccc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x402ccc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x402cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 196 | `0x402cd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x402cd4` | **CBRANCH** | `` | `(ram, 0x402d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x402cd4` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x402cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x40e0, 4)` | Direct function call |
| 200 | `0x402cdc` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x402cdc` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x402cdc` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x402cdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x402ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x402ce4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x402ce4` | **CBRANCH** | `` | `(ram, 0x402ccc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x402ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 208 | `0x402cec` | **CBRANCH** | `` | `(ram, 0x402d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x402cfc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 210 | `0x402d00` | **CBRANCH** | `` | `(ram, 0x402d24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 211 | `0x402d20` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000190, 8), (unique, 0x100001b8, 8),...` | Direct function call |
| 212 | `0x402d20` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x402d20` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x402d20` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x402d20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x402d20` | **COPY** | `(unique, 0x10000190, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 217 | `0x402d20` | **COPY** | `(unique, 0x100001b8, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 218 | `0x402d20` | **COPY** | `(unique, 0x100001d0, 8)` | `(const, 0x83643e, 8)` | Direct copy/assignment of a value |
| 219 | `0x402d24` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x402d24` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x402d24` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x402d24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x402d24` | **COPY** | `(unique, 0x10000382, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 224 | `0x402d28` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9b41f8, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x402d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b41f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x402d2c` | **CBRANCH** | `` | `(ram, 0x402b48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x402d2c` | **COPY** | `(unique, 0x1000045e, 4)` | `(unique, 0x10000382, 4)` | Direct copy/assignment of a value |
| 228 | `0x402d38` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x402d38` | **COPY** | `(unique, 0x100003b6, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 230 | `0x402d3c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 231 | `0x402d3c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100003b6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x402d3c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x402d3c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x402d3c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x402d3c` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x402d3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x402d3c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x402d48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40d8, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 239 | `0x402d48` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x402d48` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x402d48` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x402d48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x402d48` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x402d48` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x402d4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 246 | `0x402d4c` | **CBRANCH** | `` | `(ram, 0x402b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x402d50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 248 | `0x402d54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 249 | `0x402d58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x402d5c` | **CBRANCH** | `` | `(ram, 0x402d3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 251 | `0x402d64` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x402d68` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x402d70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b41fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 254 | `0x402d70` | **CBRANCH** | `` | `(ram, 0x402d90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 255 | `0x402d70` | **COPY** | `(unique, 0x10000472, 1)` | `(ram, 0x9b41fc, 1)` | Direct copy/assignment of a value |
| 256 | `0x402d7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (unique, 0x100002f8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x402d7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x402d7c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x402d7c` | **INT_ADD** | `(unique, 0x100002f8, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x402d80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 261 | `0x402d84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40e0, 8), (const, 0x100000000, 8)` | Integer addition |
| 262 | `0x402d8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x402d8c` | **CBRANCH** | `` | `(ram, 0x402f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x402d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 265 | `0x402d90` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x402d90` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x402d90` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x10000472, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x402d90` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x402d90` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x402d90` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x402d90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x402d94` | **CBRANCH** | `` | `(ram, 0x402db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x402d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| 274 | `0x402d9c` | **CBRANCH** | `` | `(ram, 0x402db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x402da8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x40c0, 4)` | Direct function call |
| 276 | `0x402da8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x402da8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x402da8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x402da8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x402dac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 281 | `0x402dac` | **CBRANCH** | `` | `(ram, 0x402d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x402db0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x402db0` | **CBRANCH** | `` | `(ram, 0x402f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x402db4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x402db4` | **CBRANCH** | `` | `(ram, 0x402f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 286 | `0x402db4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x402db4` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x402db4` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x402db4` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x402db4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x402dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| 292 | `0x402dc0` | **CBRANCH** | `` | `(ram, 0x402f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x402dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x3d, 4)` | Integer inequality comparison (!=) |
| 294 | `0x402dc8` | **CBRANCH** | `` | `(ram, 0x402df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x402dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000240, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x402dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x402dcc` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x402dcc` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x402dcc` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x402dcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x402dcc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x402dd0` | **INT_SRIGHT** | `(register, 0x40d0, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 303 | `0x402dd4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x402dd4` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x402dd4` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x402dd4` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x402dd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x402dd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (unique, 0x10000300, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x402dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x402dd8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x402dd8` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x402ddc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 313 | `0x402de4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 314 | `0x402de4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x402de4` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x402de4` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x402de4` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x402de4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x402de8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x402de8` | **CBRANCH** | `` | `(ram, 0x402dd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x402dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| 322 | `0x402df0` | **CBRANCH** | `` | `(ram, 0x402c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x402df4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x402df4` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000248, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x402df4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x402df4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x402df4` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x402df4` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x402df4` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x402df4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x402df4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x402df4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 333 | `0x402df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x402df8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x402df8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x402df8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x402df8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x402dfc` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x402dfc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 340 | `0x402dfc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x22800, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x402dfc` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x402dfc` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x402dfc` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x402dfc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x402e00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 346 | `0x402e00` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x402e00` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x402e00` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x402e00` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x402e00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x402e04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 352 | `0x402e04` | **CBRANCH** | `` | `(ram, 0x402dfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 353 | `0x402e08` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x402e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x402e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x402e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x402e14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 358 | `0x402e14` | **CBRANCH** | `` | `(ram, 0x402e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x402e14` | **COPY** | `(unique, 0x10000436, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 360 | `0x402e18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 361 | `0x402e18` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000436, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x402e18` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x402e18` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x402e18` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x402e18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x402e18` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x402e20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000250, 8)` | Direct function call |
| 368 | `0x402e20` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x402e20` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x402e20` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x402e20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x402e20` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x402e24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 374 | `0x402e24` | **CBRANCH** | `` | `(ram, 0x402e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 375 | `0x402e28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x402e2c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100004bb, 8), (unique, 0x100004c3, 8)` | Integer subtraction |
| 377 | `0x402e2c` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 378 | `0x402e2c` | **CAST** | `(unique, 0x100004c3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 379 | `0x402e30` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 380 | `0x402e30` | **CAST** | `(unique, 0x100004cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 381 | `0x402e34` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x402e38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 383 | `0x402e38` | **CBRANCH** | `` | `(ram, 0x402e18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x402e3c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100004d3, 8), (unique, 0x100004db, 8)` | Integer subtraction |
| 385 | `0x402e3c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000436, 8), (register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x402e3c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x402e3c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x402e3c` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x402e3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x402e3c` | **CAST** | `(unique, 0x100004d3, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 391 | `0x402e3c` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 392 | `0x402e40` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 393 | `0x402e40` | **CAST** | `(unique, 0x100004e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 394 | `0x402e44` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x402e48` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 396 | `0x402e48` | **CBRANCH** | `` | `(ram, 0x402e80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x402e4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 398 | `0x402e4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 399 | `0x402e50` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 400 | `0x402e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x40d0, 8), (register, 0x4008, 8)` | Direct function call |
| 401 | `0x402e58` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x402e58` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x402e58` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x402e58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x402e5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 406 | `0x402e5c` | **CBRANCH** | `` | `(ram, 0x402c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 407 | `0x402e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x402e60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 409 | `0x402e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x402e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 411 | `0x402e64` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x402e64` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x402e64` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x402e64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x402e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x402e68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x402e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x402e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 419 | `0x402e74` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x402e74` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x402e74` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x402e74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x402e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x402e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000258, 8)` | Direct function call |
| 425 | `0x402e78` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x402e78` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x402e78` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x402e78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x402e78` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x402e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x4000, 8)` | Store value to memory address |
| 431 | `0x402e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 432 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x402e7c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x402e7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x402e7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x402e7c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x402e7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x402e80` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x402e80` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x402e80` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x402e80` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x402e80` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x402e84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100004eb, 8)` | Direct function call |
| 448 | `0x402e84` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x402e84` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x402e84` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x402e84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x402e84` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 453 | `0x402e88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 454 | `0x402e94` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x10000260, 8), (register, 0x40e0, 8), (...` | Direct function call |
| 455 | `0x402e94` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x402e94` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x402e94` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x402e94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x402e94` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x402e98` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 461 | `0x402e9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 462 | `0x402ea8` | **BRANCH** | `` | `(ram, 0x402eb8, 1)` | Unconditional jump to target address |
| 463 | `0x402ea8` | **COPY** | `(unique, 0x100003ae, 8)` | `(unique, 0x100004f3, 8)` | Direct copy/assignment of a value |
| 464 | `0x402ea8` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 465 | `0x402eac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 466 | `0x402eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x402eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 468 | `0x402eb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 469 | `0x402eb8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 470 | `0x402eb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x402eb8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003ae, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x402eb8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x402ec0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x23, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 474 | `0x402ec0` | **CBRANCH** | `` | `(ram, 0x402eac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 475 | `0x402ec4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 476 | `0x402ec4` | **INT_LEFT** | `(register, 0x4058, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 477 | `0x402ec8` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x800000401, 8)` | Bitwise AND |
| 478 | `0x402ecc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 479 | `0x402ecc` | **CBRANCH** | `` | `(ram, 0x402eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 480 | `0x402ed0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 481 | `0x402ed4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x10000137, 8), (const, 0x20, 4)` | Left bit shift |
| 482 | `0x402ed4` | **INT_ZEXT** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x402ed4` | **COPY** | `(unique, 0x10000386, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 484 | `0x402ed4` | **COPY** | `(unique, 0x1000039e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 485 | `0x402ed8` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 486 | `0x402ed8` | **MULTIEQUAL** | `(unique, 0x10000396, 8)` | `(unique, 0x10000386, 8), (unique, 0x1000038e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x402ed8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000039e, 8), (unique, 0x100003a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x402ed8` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x402ed8` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x402ed8` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x402ed8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x402ed8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000396, 8)` | Direct copy/assignment of a value |
| 493 | `0x402ee0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 494 | `0x402ee0` | **CBRANCH** | `` | `(ram, 0x402f00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 495 | `0x402ee8` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (unique, 0x10000358, 8)` | Integer addition |
| 496 | `0x402ee8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 497 | `0x402ee8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x9b41f8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x402ee8` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 499 | `0x402ee8` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 500 | `0x402ee8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 501 | `0x402eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 502 | `0x402eec` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x402eec` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x402eec` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x402eec` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x402eec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x402ef4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 508 | `0x402efc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x402efc` | **CBRANCH** | `` | `(ram, 0x402ed8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 510 | `0x402efc` | **COPY** | `(unique, 0x1000038e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 511 | `0x402efc` | **COPY** | `(unique, 0x100003a6, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 512 | `0x402f00` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 513 | `0x402f00` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x402f00` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x402f00` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x402f00` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x402f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x402f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 519 | `0x402f04` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x402f04` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x402f04` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x402f04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x402f04` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x402f08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x402f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x402f0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 527 | `0x402f0c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x402f0c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x402f0c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x402f0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x402f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000270, 8)` | Direct function call |
| 532 | `0x402f14` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x402f14` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x402f14` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x402f14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x402f14` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x402f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 538 | `0x402f1c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x402f1c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x402f1c` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x402f1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x402f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x402f30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 544 | `0x402f30` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 545 | `0x402f34` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 546 | `0x402f34` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x402f54` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000170, 8), (unique, 0x100001c0, 8),...` | Direct function call |
| 548 | `0x402f54` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x402f54` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x402f54` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x402f54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x402f54` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 553 | `0x402f54` | **COPY** | `(unique, 0x100001c0, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 554 | `0x402f54` | **COPY** | `(unique, 0x100001f8, 8)` | `(const, 0x836564, 8)` | Direct copy/assignment of a value |
| 555 | `0x402f58` | **BRANCH** | `` | `(ram, 0x402fb8, 1)` | Unconditional jump to target address |
| 556 | `0x402f5c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x402f5c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x402f5c` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x402f5c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x402f68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 561 | `0x402f68` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 562 | `0x402f80` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8364ca, 8)` | Direct copy/assignment of a value |
| 563 | `0x402f84` | **BRANCH** | `` | `(ram, 0x402fb0, 1)` | Unconditional jump to target address |
| 564 | `0x402f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x402f94` | **CBRANCH** | `` | `(ram, 0x402fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 566 | `0x402fac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83641b, 8)` | Direct copy/assignment of a value |
| 567 | `0x402fb0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x402fb0` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x402fb0` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x402fb0` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x402fb0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x402fb4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000188, 8), (unique, 0x100001c8, 8),...` | Direct function call |
| 573 | `0x402fb4` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x402fb4` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x402fb4` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x402fb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x402fb4` | **COPY** | `(unique, 0x10000188, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 578 | `0x402fb4` | **COPY** | `(unique, 0x100001c8, 8)` | `(const, 0x836408, 8)` | Direct copy/assignment of a value |
| 579 | `0x402fb4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x402fbc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100003be, 8), (unique, 0x100003c6, 8), (unique, 0x100003ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x402fbc` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x402fbc` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x402fbc` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x402fbc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x402fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc10, 8), (unique, 0x10000278, 8), (const, 0x400, 4), (uniq...` | Direct function call |
| 586 | `0x402fc8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x402fc8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x402fc8` | **INDIRECT** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x402fc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x402fc8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x402fc8` | **CAST** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 592 | `0x402fd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 593 | `0x402fd0` | **CBRANCH** | `` | `(ram, 0x402c5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 594 | `0x402fd0` | **COPY** | `(unique, 0x10000456, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 595 | `0x402fd0` | **COPY** | `(unique, 0x1000048b, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 596 | `0x402fd4` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x402fd4` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x402fd4` | **MULTIEQUAL** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x402fd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x402fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 601 | `0x402fec` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 602 | `0x402fec` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 603 | `0x402fec` | **COPY** | `(ram, 0x9b41fc, 1)` | `(ram, 0x9b41fc, 1)` | Direct copy/assignment of a value |
| 604 | `0x402fec` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 134 | 157 | 23 |
| bVar1 | (unique, 0x49f00, 1) | ? | — | 71 | 2057 | 1986 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 107 | 2828 | 2721 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1072 | 2828 | 1756 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 685 | 2061 | 1376 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 177 | 2726 | 2549 |
| bVar1 | (unique, 0x10000472, 1) | ? | — | 2828 | 3791 | 963 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 565 | 2207 | 1642 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 607 | 2207 | 1600 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 819 | 824 | 5 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 922 | 973 | 51 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 345 | 401 | 56 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 407 | 409 | 2 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 571 | 2207 | 1636 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1062 | 2207 | 1145 |
| pcVar4 | (register, 0x40d8, 8) | ? | — | 260 | 530 | 270 |
| iVar3 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 638 | 639 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 696 | 697 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 729 | 730 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 744 | 745 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 895 | 906 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 183 | 191 | 8 |
| iVar3 | (register, 0x4000, 4) | ? | — | 270 | 271 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 992 | 2819 | 1827 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 735 | 785 | 50 |
| uVar10 | (unique, 0x10000382, 4) | ? | — | 2768 | 3786 | 1018 |
| uVar10 | (unique, 0x1000045e, 4) | ? | — | 2768 | 3786 | 1018 |
| uVar10 | (unique, 0x10000462, 4) | ? | — | 2768 | 3787 | 1019 |
| uVar10 | (unique, 0x10000466, 4) | ? | — | 2777 | 3788 | 1011 |
| uVar10 | (unique, 0x1000046a, 4) | ? | — | 2777 | 3789 | 1012 |
| uVar10 | (unique, 0x1000046e, 4) | ? | — | 2777 | 3790 | 1013 |
| uVar10 | (register, 0x4040, 4) | ? | — | 992 | 2821 | 1829 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2818 | 2819 | 1 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 107 | 663 | 556 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 305 | 2768 | 2463 |
| lVar9 | (register, 0x4040, 8) | ? | — | 901 | 3761 | 2860 |
| pCVar12 | (unique, 0x1000037a, 8) | ? | — | 3757 | 3794 | 37 |
| pCVar12 | (unique, 0x1000047b, 8) | ? | — | 3687 | 3793 | 106 |
| pCVar12 | (unique, 0x10000483, 8) | ? | — | 3687 | 3794 | 107 |
| pCVar12 | (unique, 0x1000048b, 8) | ? | — | 3687 | 3795 | 108 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 3687 | 3793 | 106 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 187 | 2779 | 2592 |
| uVar11 | (register, 0x4048, 4) | ? | — | 151 | 3790 | 3639 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 166 | 2779 | 2613 |
| sVar6 | (register, 0x4000, 8) | ? | — | 93 | 97 | 4 |
| sVar6 | (register, 0x4000, 8) | ? | — | 829 | 833 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 316 | 3792 | 3476 |
| uVar8 | (unique, 0xab00, 8) | ? | — | 166 | 172 | 6 |
| uVar8 | (register, 0x4040, 8) | ? | — | 2325 | 2416 | 91 |
| uVar8 | (register, 0x4040, 8) | ? | — | 121 | 2416 | 2295 |
| uVar8 | (register, 0x4040, 8) | ? | — | 129 | 2416 | 2287 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 252 | 280 | 28 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 2706 | 3801 | 1095 |
| pCVar7 | (unique, 0x24100, 8) | ? | — | 2704 | 3750 | 1046 |
| pCVar7 | (unique, 0x10000436, 8) | ? | — | 2706 | 3781 | 1075 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 792 | 3747 | 2955 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 2704 | 3754 | 1050 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 2704 | 3804 | 1100 |
| pCVar7 | (register, 0x40d8, 8) | ? | — | 2706 | 3744 | 1038 |
| lVar17 | (unique, 0x24100, 8) | ? | — | 1084 | 2736 | 1652 |
| lVar17 | (unique, 0x10000386, 8) | ? | — | 2397 | 3759 | 1362 |
| lVar17 | (unique, 0x1000038e, 8) | ? | — | 2397 | 3760 | 1363 |
| lVar17 | (unique, 0x10000396, 8) | ? | — | 2397 | 3761 | 1364 |
| lVar17 | (register, 0x40e0, 8) | ? | — | 676 | 2736 | 2060 |
| lVar17 | (register, 0x40e0, 8) | ? | — | 572 | 2736 | 2164 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 276 | 2731 | 2455 |
| uVar16 | (register, 0x40e0, 8) | ? | — | 276 | 2731 | 2455 |
| uVar16 | (register, 0x40e0, 8) | ? | — | 258 | 2731 | 2473 |
| f | (register, 0x4000, 8) | ? | — | 3796 | 3811 | 15 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 690 | 2692 | 2002 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1077 | 2694 | 1617 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 978 | 2457 | 1479 |
| lVar14 | (unique, 0x1000039e, 8) | ? | — | 2455 | 3762 | 1307 |
| lVar14 | (unique, 0x100003a6, 8) | ? | — | 2455 | 3763 | 1308 |
| lVar14 | (register, 0x4048, 8) | ? | — | 868 | 2457 | 1589 |
| lVar14 | (register, 0x4048, 8) | ? | — | 843 | 2457 | 1614 |
| lVar14 | (register, 0x4048, 8) | ? | — | 873 | 3751 | 2878 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 2685 | 2692 | 7 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 674 | 3739 | 3065 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 690 | 3740 | 3050 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 676 | 2691 | 2015 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 573 | 2694 | 2121 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 2688 | 3738 | 1050 |
| pCVar13 | (unique, 0x100003b6, 8) | ? | — | 2688 | 3765 | 1077 |
| pCVar13 | (unique, 0x100003be, 8) | ? | — | 2690 | 3766 | 1076 |
| pCVar13 | (unique, 0x100003c6, 8) | ? | — | 2690 | 3767 | 1077 |
| pCVar13 | (unique, 0x100003ce, 8) | ? | — | 2690 | 3768 | 1078 |
| pCVar13 | (unique, 0x100003d6, 8) | ? | — | 2690 | 3769 | 1079 |
| pCVar13 | (unique, 0x100003e6, 8) | ? | — | 2690 | 3771 | 1081 |
| pCVar13 | (unique, 0x100003ee, 8) | ? | — | 2690 | 3772 | 1082 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 2690 | 3795 | 1105 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 531 | 3768 | 3237 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 3733 | 3767 | 34 |
| pbVar15 | (unique, 0x22800, 8) | ? | — | 724 | 3800 | 3076 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 985 | 2514 | 1529 |
| pbVar15 | (unique, 0x100003ae, 8) | ? | — | 2514 | 3764 | 1250 |
| pbVar15 | (unique, 0x10000446, 8) | ? | — | 2720 | 3783 | 1063 |
| pbVar15 | (unique, 0x1000044e, 8) | ? | — | 2720 | 3784 | 1064 |
| pbVar15 | (unique, 0x10000456, 8) | ? | — | 2720 | 3785 | 1065 |
| pbVar15 | (register, 0x4050, 8) | ? | — | 848 | 2514 | 1666 |
| pbVar15 | (register, 0x40d8, 8) | ? | — | 70 | 2720 | 2650 |
| pbVar15 | (register, 0x40d8, 8) | ? | — | 70 | 3799 | 3729 |
| pbVar15 | (register, 0x40e0, 8) | ? | — | 725 | 2735 | 2010 |
| pbVar15 | (register, 0x40e0, 8) | ? | — | 725 | 3807 | 3082 |
| __ptr | (register, 0x40d0, 8) | ? | — | 733 | 3805 | 3072 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | FILE * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x402d90 | INT_ZEXT@0x402c94, INT_NOTEQUAL@0x402d90, INT_NOTEQUAL@0x402d98 |
| pcVar4 | (register, 0x4010, 8) | 0x402fb0 | CALL@0x402fb4 |
| uVar10 | (unique, 0x1000046e, 4) | 0x402ca8 | COPY@0x402ca8 |
| uVar10 | (register, 0x4040, 4) | 0x402eb8 | INT_ADD@0x402eb4, INT_ZEXT@0x402ed4 |
| uVar10 | (register, 0x40c0, 4) | 0x402b48 | INT_ADD@0x402b50 |
| pCVar12 | (register, 0x40c8, 8) | 0x402c60 | COPY@0x402c6c, COPY@0x402c70, PTRSUB@0x402e08, PTRSUB@0x402e0c, PTRSUB@0x402e60, PTRSUB... |
| uVar11 | (register, 0x40c0, 4) | 0x402ccc | INT_ZEXT@0x402ccc, INT_ADD@0x402ce0 |
| uVar8 | (register, 0x4040, 8) | 0x402ca8 | SUBPIECE@0x402ca8 |
| pCVar7 | (register, 0x40d8, 8) | 0x402e80 | PTRSUB@0x402f08, PTRSUB@0x402f1c, PTRSUB@0x402f34 |
| pCVar7 | (register, 0x40d8, 8) | 0x402e3c | CAST@0x402e3c, MULTIEQUAL@0x402e80 |
| pCVar7 | (register, 0x40d8, 8) | 0x402e18 | PTRSUB@0x402e18, PTRADD@0x402e28, MULTIEQUAL@0x402e3c |
| lVar17 | (unique, 0x10000396, 8) | 0x402ed8 | COPY@0x402ed8 |
| lVar17 | (register, 0x40e0, 8) | 0x402d90 | INT_ADD@0x402d84, INT_SRIGHT@0x402dd0 |
| uVar16 | (register, 0x40e0, 8) | 0x402d3c | INT_ADD@0x402d50 |
| lVar14 | (register, 0x4048, 8) | 0x402eb8 | INT_ADD@0x402eac, INT_SRIGHT@0x402ed0 |
| lVar14 | (register, 0x4048, 8) | 0x402ed8 | INT_ADD@0x402ed8, INT_SLESS@0x402ee0, INT_ADD@0x402ee8 |
| lVar14 | (register, 0x40d0, 8) | 0x402df4 | SUBPIECE@0x402df4 |
| lVar14 | (register, 0x40d0, 8) | 0x402d90 | INT_ADD@0x402d7c, INT_ADD@0x402d80, SUBPIECE@0x402db4, PTRADD@0x402dcc, MULTIEQUAL@0x40... |
| lVar14 | (register, 0x40d0, 8) | 0x402dd4 | INT_ADD@0x402dd8, INT_ADD@0x402ddc |
| pCVar13 | (register, 0x40d0, 8) | 0x402fbc | COPY@0x402fd0 |
| pCVar13 | (register, 0x40d0, 8) | 0x402d3c | PTRSUB@0x402d3c, INT_NOTEQUAL@0x402b3c, COPY@0x402b3c, PTRADD@0x402d58 |
| pbVar15 | (register, 0x4050, 8) | 0x402eb8 | LOAD@0x402eb8, PTRADD@0x402eb0 |
| pbVar15 | (register, 0x40d8, 8) | 0x402c60 | PTRADD@0x402c60 |
| pbVar15 | (register, 0x40e0, 8) | 0x402dfc | PTRADD@0x402dfc |

### SSA Def-Use Graph

Nodes: 107 | Edges: 299

## Decompiler AST

Nodes: 1279 | Edges: 1278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x402ab0 | — |
| block_1 | BlockNode | B1 | 0x402af4 | — |
| block_2 | BlockNode | B2 | 0x402c60 | — |
| block_3 | BlockNode | B3 | 0x402c70 | — |
| block_4 | BlockNode | B4 | 0x402c74 | — |
| block_5 | BlockNode | B5 | 0x402c7c | — |
| block_6 | BlockNode | B6 | 0x402d64 | — |
| block_7 | BlockNode | B7 | 0x402d90 | — |
| block_8 | BlockNode | B8 | 0x402d98 | — |
| block_9 | BlockNode | B9 | 0x402da0 | — |
| block_10 | BlockNode | B10 | 0x402d78 | — |
| block_11 | BlockNode | B11 | 0x402db0 | — |
| block_12 | BlockNode | B12 | 0x402db4 | — |
| block_13 | BlockNode | B13 | 0x402db8 | — |
| block_14 | BlockNode | B14 | 0x402dc4 | — |
| block_15 | BlockNode | B15 | 0x402dcc | — |
| block_16 | BlockNode | B16 | 0x402dd4 | — |
| block_17 | BlockNode | B17 | 0x402dec | — |
| block_18 | BlockNode | B18 | 0x402c00 | — |
| block_19 | BlockNode | B19 | 0x402c10 | — |
| block_20 | BlockNode | B20 | 0x402df4 | — |
| block_21 | BlockNode | B21 | 0x402dfc | — |
| block_22 | BlockNode | B22 | 0x402e08 | — |
| block_23 | BlockNode | B23 | 0x402e18 | — |
| block_24 | BlockNode | B24 | 0x402e28 | — |
| block_25 | BlockNode | B25 | 0x402e3c | — |
| block_26 | BlockNode | B26 | 0x402e4c | — |
| block_27 | BlockNode | B27 | 0x402c2c | — |
| block_28 | BlockNode | B28 | 0x402c3c | — |
| block_29 | BlockNode | B29 | 0x402e60 | — |
| block_30 | BlockNode | B30 | 0x402e80 | — |
| block_31 | BlockNode | B31 | 0x402eb8 | — |
| block_32 | BlockNode | B32 | 0x402ec4 | — |
| block_33 | BlockNode | B33 | 0x402eac | — |
| block_34 | BlockNode | B34 | 0x402ed0 | — |
| block_35 | BlockNode | B35 | 0x402ed8 | — |
| block_36 | BlockNode | B36 | 0x402ee4 | — |
| block_37 | BlockNode | B37 | 0x402f00 | — |
| block_38 | BlockNode | B38 | 0x402f34 | — |
| block_39 | BlockNode | B39 | 0x402f5c | — |
| block_40 | BlockNode | B40 | 0x402f6c | — |
| block_41 | BlockNode | B41 | 0x402ca0 | — |
| block_42 | BlockNode | B42 | 0x402ca8 | — |
| block_43 | BlockNode | B43 | 0x402cbc | — |
| block_44 | BlockNode | B44 | 0x402cc4 | — |
| block_45 | BlockNode | B45 | 0x402f88 | — |
| block_46 | BlockNode | B46 | 0x402f98 | — |
| block_47 | BlockNode | B47 | 0x402fb0 | — |
| block_48 | BlockNode | B48 | 0x402cc8 | — |
| block_49 | BlockNode | B49 | 0x402ccc | — |
| block_50 | BlockNode | B50 | 0x402cd8 | — |
| block_51 | BlockNode | B51 | 0x402ce8 | — |
| block_52 | BlockNode | B52 | 0x402cf0 | — |
| block_53 | BlockNode | B53 | 0x402d04 | — |
| block_54 | BlockNode | B54 | 0x402d24 | — |
| block_55 | BlockNode | B55 | 0x402d30 | — |
| block_56 | BlockNode | B56 | 0x402d3c | — |
| block_57 | BlockNode | B57 | 0x402b08 | — |
| block_58 | BlockNode | B58 | 0x402b1c | — |
| block_59 | BlockNode | B59 | 0x402b3c | — |
| block_60 | BlockNode | B60 | 0x402d50 | — |
| block_61 | BlockNode | B61 | 0x402b48 | — |
| block_62 | BlockNode | B62 | 0x402bd0 | — |
| block_63 | BlockNode | B63 | 0x402be0 | — |
| block_64 | BlockNode | B64 | 0x402b64 | — |
| block_65 | BlockNode | B65 | 0x402bac | — |
| block_66 | BlockNode | B66 | 0x402fbc | — |
| block_67 | BlockNode | B67 | 0x402fd4 | — |
| stmt_0 | StmtNode | assignment | 0x402ab0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000037a, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x402adc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x402aec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc10, 8), (unique, 0x10000218, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x402aec | 3 |
| expr_7 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x402aec | 4 |
| expr_9 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x402aec | 5 |
| expr_11 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x402aec | 6 |
| expr_13 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x402aec | 7 |
| expr_15 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x402aec | 8 |
| expr_17 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x402af0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x402af0 | 10 |
| expr_21 | ExprNode | None (ram, 0x402fd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x402af8 | 11 |
| expr_23 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x402af8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0x9b41f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x402af8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000210, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x402af8 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x402b04 | 15 |
| expr_31 | ExprNode | None (ram, 0x402c5c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x402b04 | 16 |
| expr_33 | ExprNode | (unique, 0x1000044e, 8) (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x402b04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000037a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x402b14 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x402b18 | 19 |
| expr_39 | ExprNode | None (ram, 0x402b3c, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | call | 0x402b38 | 20 |
| expr_41 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000160, 8), (unique, 0x10000198, 8), (u... | — | — |
| stmt_42 | StmtNode | assignment | 0x402b38 | 21 |
| expr_43 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x212, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x402b38 | 22 |
| expr_45 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x212, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x402b38 | 23 |
| expr_47 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x212, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x402b38 | 24 |
| expr_49 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x212, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x402b38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000160, 8) (const, 0x833ab1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x402b38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000198, 8) (const, 0x836408, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x402b38 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d8, 8) (const, 0x83646c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x402b3c | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x402b3c | 29 |
| expr_59 | ExprNode | None (ram, 0x402fbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x402b3c | 30 |
| expr_61 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x402b3c | 31 |
| expr_63 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x402b3c | 32 |
| expr_65 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x402b3c | 33 |
| expr_67 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x402b3c | 34 |
| expr_69 | ExprNode | (unique, 0x100003ce, 8) (register, 0x40d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x402b3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000462, 4) (ram, 0x9b41f8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x402b48 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000045e, 4), (unique, 0x10000462, 4), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x402b48 | 37 |
| expr_75 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x402b48 | 38 |
| expr_77 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x402b48 | 39 |
| expr_79 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x402b48 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x402b50 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x402b58 | 42 |
| expr_85 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x402b58 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x402b5c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (ram, 0x9b41f0, 8), (register, 0x40... | — | — |
| stmt_90 | StmtNode | assignment | 0x402b5c | 45 |
| expr_91 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x13c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x402b5c | 46 |
| expr_93 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x13c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x402b5c | 47 |
| expr_95 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x13c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x402b5c | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x13c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x402b60 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x402b60 | 50 |
| expr_101 | ExprNode | None (ram, 0x402bd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x402b6c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (ram, 0x9b41f8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x402b78 | 52 |
| expr_105 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x402b7c | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b41f8, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | call | 0x402b88 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x402b88 | 55 |
| expr_111 | ExprNode | (ram, 0x9b41f0, 8) (unique, 0x10000473, 8), (const, 0x159, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x402b88 | 56 |
| expr_113 | ExprNode | (ram, 0x9b41f8, 4) (unique, 0x22f00, 4), (const, 0x159, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x402b88 | 57 |
| expr_115 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x159, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x402b88 | 58 |
| expr_117 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x159, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x402b88 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x402b88 | 60 |
| expr_121 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x402b88 | 61 |
| expr_123 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x402b98 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x402b98 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x402b98 | 64 |
| expr_129 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x162, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x402b98 | 65 |
| expr_131 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x164, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x402b98 | 66 |
| expr_133 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x162, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x402b98 | 67 |
| expr_135 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x164, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x402b98 | 68 |
| expr_137 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x162, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x402b98 | 69 |
| expr_139 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x164, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x402b98 | 70 |
| expr_141 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x162, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x402b98 | 71 |
| expr_143 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x164, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x402b98 | 72 |
| expr_145 | ExprNode | (unique, 0x100002d0, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x402b98 | 73 |
| expr_147 | ExprNode | (unique, 0x74100, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x402b9c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x402b9c | 75 |
| expr_151 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x167, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x402b9c | 76 |
| expr_153 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x167, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x402b9c | 77 |
| expr_155 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x167, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x402b9c | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x167, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x402b9c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x402ba4 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x402ba8 | 81 |
| expr_163 | ExprNode | None (ram, 0x402fbc, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x402ba8 | 82 |
| expr_165 | ExprNode | (unique, 0x100003be, 8) (register, 0x40d0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x402bc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000168, 8), (unique, 0x100001a0, 8), (u... | — | — |
| stmt_168 | StmtNode | assignment | 0x402bc8 | 84 |
| expr_169 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x191, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x402bc8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x191, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x402bc8 | 86 |
| expr_173 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x191, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x402bc8 | 87 |
| expr_175 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x191, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x402bc8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000168, 8) (const, 0x833ab1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x402bc8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a0, 8) (const, 0x836408, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x402bc8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e8, 8) (const, 0x8364b4, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x402bcc | 91 |
| expr_183 | ExprNode | None (ram, 0x402fbc, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x402bcc | 92 |
| expr_185 | ExprNode | (unique, 0x100003c6, 8) (register, 0x40d0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x402bdc | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x402bdc | 94 |
| expr_189 | ExprNode | None (ram, 0x402fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x402bdc | 95 |
| expr_191 | ExprNode | (unique, 0x100003e6, 8) (register, 0x40c8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x402bf8 | 96 |
| expr_193 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000178, 8), (unique, 0x100001a8, 8), (u... | — | — |
| stmt_194 | StmtNode | assignment | 0x402bf8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x1e3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x402bf8 | 98 |
| expr_197 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x1e3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x402bf8 | 99 |
| expr_199 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x1e3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x402bf8 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1e3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x402bf8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000178, 8) (const, 0x833c76, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x402bf8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a8, 8) (const, 0x836408, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x402bf8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e0, 8) (const, 0x83647e, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x402bfc | 104 |
| expr_209 | ExprNode | None (ram, 0x402fb8, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x402bfc | 105 |
| expr_211 | ExprNode | (unique, 0x100003ee, 8) (register, 0x40c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x402c0c | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x402c0c | 107 |
| expr_215 | ExprNode | None (ram, 0x402fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x402c24 | 108 |
| expr_217 | ExprNode | (register, 0x4010, 8) (const, 0x8364fb, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x402c28 | 109 |
| expr_219 | ExprNode | None (ram, 0x402fb0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x402c38 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x402c38 | 111 |
| expr_223 | ExprNode | None (ram, 0x402fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | call | 0x402c54 | 112 |
| expr_225 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000180, 8), (unique, 0x100001b0, 8), (u... | — | — |
| stmt_226 | StmtNode | assignment | 0x402c54 | 113 |
| expr_227 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x405, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x402c54 | 114 |
| expr_229 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x405, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x402c54 | 115 |
| expr_231 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x405, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x402c54 | 116 |
| expr_233 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x405, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x402c54 | 117 |
| expr_235 | ExprNode | (unique, 0x10000180, 8) (const, 0x833c76, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x402c54 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b0, 8) (const, 0x836408, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x402c54 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f0, 8) (const, 0x83652d, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x402c58 | 120 |
| expr_241 | ExprNode | None (ram, 0x402fb8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x402c60 | 121 |
| expr_243 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x402c60 | 122 |
| expr_245 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x402c60 | 123 |
| expr_247 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000446, 8), (unique, 0x1000044e, 8), (uniq... | — | — |
| stmt_248 | StmtNode | assignment | 0x402c60 | 124 |
| expr_249 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x402c60 | 125 |
| expr_251 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x402c60 | 126 |
| expr_253 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x402c60 | 127 |
| expr_255 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x402c60 | 128 |
| expr_257 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000047b, 8), (unique, 0x10000483, 8), (uniq... | — | — |
| stmt_258 | StmtNode | call | 0x402c68 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x402c68 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (unique, 0x49f00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x402c68 | 131 |
| expr_263 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x4b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x402c68 | 132 |
| expr_265 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x4b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x402c68 | 133 |
| expr_267 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x4b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x402c68 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x402c6c | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x402c6c | 136 |
| expr_273 | ExprNode | None (ram, 0x402c60, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x402c6c | 137 |
| expr_275 | ExprNode | (unique, 0x10000446, 8) (register, 0x40d8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x402c6c | 138 |
| expr_277 | ExprNode | (unique, 0x1000047b, 8) (register, 0x40c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x402c70 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x402c70 | 140 |
| expr_281 | ExprNode | None (ram, 0x402fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x402c70 | 141 |
| expr_283 | ExprNode | (unique, 0x100003d6, 8) (register, 0x40c8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x402c74 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x23, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x402c78 | 143 |
| expr_287 | ExprNode | None (ram, 0x402fb8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | call | 0x402c80 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100004ab, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x402c80 | 145 |
| expr_291 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x5d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x402c80 | 146 |
| expr_293 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x5d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x402c80 | 147 |
| expr_295 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x5d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x402c80 | 148 |
| expr_297 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x402c80 | 149 |
| expr_299 | ExprNode | (unique, 0x100004ab, 8) (register, 0x40d8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x402c84 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | call | 0x402c90 | 151 |
| expr_303 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x10000220, 8), (register, 0x40d8, 8), (uni... | — | — |
| stmt_304 | StmtNode | assignment | 0x402c90 | 152 |
| expr_305 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x68, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x402c90 | 153 |
| expr_307 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x68, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x402c90 | 154 |
| expr_309 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0x68, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x402c90 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x68, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x402c90 | 156 |
| expr_313 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x402c94 | 157 |
| expr_315 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x402c98 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (ram, 0x9b41fc, 1), (const, 0x5b, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x402c9c | 159 |
| expr_319 | ExprNode | None (ram, 0x402d64, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x402ca0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x402ca4 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x402ca4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000466, 4) (register, 0x4048, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x402ca8 | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x402ca8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x402ca8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x402ca8 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x402ca8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000046e, 4) (unique, 0x10000466, 4), (unique, 0x1000046a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x402ca8 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 4) (unique, 0x1000046e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x402cac | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | load | 0x402cac | 170 |
| expr_341 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x402cac | 171 |
| expr_343 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x402cb4 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5d, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x402cb8 | 173 |
| expr_347 | ExprNode | None (ram, 0x402cc4, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x402cbc | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x402cc0 | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x402cc0 | 176 |
| expr_353 | ExprNode | None (ram, 0x402ca8, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x402cc0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000046a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x402cc4 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x402cc4 | 179 |
| expr_359 | ExprNode | None (ram, 0x402f88, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x402cc8 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | store | 0x402cc8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x402cc8 | 182 |
| expr_365 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xa5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x402cc8 | 183 |
| expr_367 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xa5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x402cc8 | 184 |
| expr_369 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0xa5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x402cc8 | 185 |
| expr_371 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x402cc8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x402ccc | 187 |
| expr_375 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x402ccc | 188 |
| expr_377 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000238, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x402ccc | 189 |
| expr_379 | ExprNode | (register, 0x40c0, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x402ccc | 190 |
| expr_381 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x402ccc | 191 |
| expr_383 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x402ccc | 192 |
| expr_385 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x402ccc | 193 |
| expr_387 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x402ccc | 194 |
| expr_389 | ExprNode | (unique, 0x10000238, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_390 | StmtNode | load | 0x402cd0 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x402cd4 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x402cd4 | 197 |
| expr_395 | ExprNode | None (ram, 0x402d24, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x402cd4 | 198 |
| expr_397 | ExprNode | (register, 0x40e0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | call | 0x402cdc | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x40e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x402cdc | 200 |
| expr_401 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xb7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x402cdc | 201 |
| expr_403 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xb7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x402cdc | 202 |
| expr_405 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0xb7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x402cdc | 203 |
| expr_407 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x402ce0 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x402ce4 | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x402ce4 | 206 |
| expr_413 | ExprNode | None (ram, 0x402ccc, 1), (unique, 0x31300, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x402ce8 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x402cec | 208 |
| expr_417 | ExprNode | None (ram, 0x402d24, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x402cfc | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x95d958, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x402d00 | 210 |
| expr_421 | ExprNode | None (ram, 0x402d24, 1), (register, 0x105, 1) | — | — |
| stmt_422 | StmtNode | call | 0x402d20 | 211 |
| expr_423 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000190, 8), (unique, 0x100001b8, 8), (u... | — | — |
| stmt_424 | StmtNode | assignment | 0x402d20 | 212 |
| expr_425 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xf8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x402d20 | 213 |
| expr_427 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xf8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x402d20 | 214 |
| expr_429 | ExprNode | (ram, 0x9b41fc, 1) (ram, 0x9b41fc, 1), (const, 0xf8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x402d20 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x402ab0 | (unique, 0x1000037a, 8) = copy((ram, 0x9b41f0, 8)) | (unique, 0x1000037a, 8) | (ram, 0x9b41f0, 8) | inferred |
| 1 | 0x402adc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 2 | 0x402aec | (register, 0x4000, 8) = (ram, 0x31bc10, 8)((unique, 0x10000218, 8), (const, 0x400, 4), (unique, 0x10000493, 8)) | (register, 0x4000, 8) | (ram, 0x31bc10, 8), (unique, 0x10000218, 8), (const, 0x400, 4), (un... | inferred |
| 3 | 0x402aec | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x3b, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x3b, 4) | inferred |
| 4 | 0x402aec | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x3b, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x3b, 4) | inferred |
| 5 | 0x402aec | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x3b, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x3b, 4) | inferred |
| 6 | 0x402aec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x402aec | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 8 | 0x402aec | (unique, 0x10000493, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x402af0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x402af0 | if ((unique, 0x31600, 1)) goto (ram, 0x402fd4, 1) |  | (ram, 0x402fd4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x402af8 | (unique, 0x100004a3, 8) = (unique, 0x1000049b, 8) + (const, 0x3, 8) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x3, 8) | exact |
| 12 | 0x402af8 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41f8, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0x9b41f8, 8) | inferred |
| 13 | 0x402af8 | (unique, 0x1000049b, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000210, 8) | inferred |
| 14 | 0x402af8 | (register, 0x40b8, 8) = cast((unique, 0x100004a3, 8)) | (register, 0x40b8, 8) | (unique, 0x100004a3, 8) | inferred |
| 15 | 0x402b04 | branch((ram, 0x402c5c, 1)) |  | (ram, 0x402c5c, 1) | inferred |
| 16 | 0x402b04 | (unique, 0x1000044e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000044e, 8) | (register, 0x40b8, 8) | inferred |
| 17 | 0x402b04 | (unique, 0x10000483, 8) = copy((unique, 0x1000037a, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000037a, 8) | inferred |
| 18 | 0x402b14 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 19 | 0x402b18 | if ((register, 0x105, 1)) goto (ram, 0x402b3c, 1) |  | (ram, 0x402b3c, 1), (register, 0x105, 1) | inferred |
| 20 | 0x402b38 | (ram, 0x3f9044, 8)((unique, 0x10000160, 8), (unique, 0x10000198, 8), (unique, 0x100001d8, 8), (register, 0x40d8, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000160, 8), (unique, 0x10000198, 8... | inferred |
| 21 | 0x402b38 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x212, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x212, 4) | inferred |
| 22 | 0x402b38 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x212, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x212, 4) | inferred |
| 23 | 0x402b38 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x212, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x212, 4) | inferred |
| 24 | 0x402b38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x212, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x212, 4) | inferred |
| 25 | 0x402b38 | (unique, 0x10000160, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x10000160, 8) | (const, 0x833ab1, 8) | inferred |
| 26 | 0x402b38 | (unique, 0x10000198, 8) = copy((const, 0x836408, 8)) | (unique, 0x10000198, 8) | (const, 0x836408, 8) | inferred |
| 27 | 0x402b38 | (unique, 0x100001d8, 8) = copy((const, 0x83646c, 8)) | (unique, 0x100001d8, 8) | (const, 0x83646c, 8) | inferred |
| 28 | 0x402b3c | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x402b3c | if ((unique, 0x31400, 1)) goto (ram, 0x402fbc, 1) |  | (ram, 0x402fbc, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x402b3c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 31 | 0x402b3c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 32 | 0x402b3c | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 33 | 0x402b3c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 34 | 0x402b3c | (unique, 0x100003ce, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100003ce, 8) | (register, 0x40d0, 8) | inferred |
| 35 | 0x402b3c | (unique, 0x10000462, 4) = copy((ram, 0x9b41f8, 4)) | (unique, 0x10000462, 4) | (ram, 0x9b41f8, 4) | inferred |
| 36 | 0x402b48 | (register, 0x40c0, 4) = phi((unique, 0x1000045e, 4), (unique, 0x10000462, 4), (unique, 0x10000382, 4)) | (register, 0x40c0, 4) | (unique, 0x1000045e, 4), (unique, 0x10000462, 4), (unique, 0x100003... | inferred |
| 37 | 0x402b48 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 38 | 0x402b48 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 39 | 0x402b48 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 40 | 0x402b48 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 41 | 0x402b50 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 42 | 0x402b58 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x402b58 | (register, 0x4008, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x402b5c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((ram, 0x9b41f0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (ram, 0x9b41f0, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x402b5c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x13c, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x13c, 4) | inferred |
| 46 | 0x402b5c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x13c, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x13c, 4) | inferred |
| 47 | 0x402b5c | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x13c, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x13c, 4) | inferred |
| 48 | 0x402b5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x13c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x13c, 4) | inferred |
| 49 | 0x402b60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x402b60 | if ((unique, 0x31600, 1)) goto (ram, 0x402bd0, 1) |  | (ram, 0x402bd0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x402b6c | (register, 0x4040, 8) = int_zext((ram, 0x9b41f8, 4)) | (register, 0x4040, 8) | (ram, 0x9b41f8, 4) | inferred |
| 52 | 0x402b78 | (register, 0x40d0, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 53 | 0x402b7c | (unique, 0x22f00, 4) = (ram, 0x9b41f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b41f8, 4), (const, 0x1, 4) | exact |
| 54 | 0x402b88 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x100002b0, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x100002b0, 8) | inferred |
| 55 | 0x402b88 | (ram, 0x9b41f0, 8) = indirect((unique, 0x10000473, 8), (const, 0x159, 4)) | (ram, 0x9b41f0, 8) | (unique, 0x10000473, 8), (const, 0x159, 4) | inferred |
| 56 | 0x402b88 | (ram, 0x9b41f8, 4) = indirect((unique, 0x22f00, 4), (const, 0x159, 4)) | (ram, 0x9b41f8, 4) | (unique, 0x22f00, 4), (const, 0x159, 4) | inferred |
| 57 | 0x402b88 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x159, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x159, 4) | inferred |
| 58 | 0x402b88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x159, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x159, 4) | inferred |
| 59 | 0x402b88 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 60 | 0x402b88 | (unique, 0x100002b0, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x402b88 | (unique, 0x10000473, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x402b98 | *((unique, 0x100002d0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4000, 8) | exact |
| 63 | 0x402b98 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 64 | 0x402b98 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x162, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x162, 4) | inferred |
| 65 | 0x402b98 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x164, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x164, 4) | inferred |
| 66 | 0x402b98 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x162, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x162, 4) | inferred |
| 67 | 0x402b98 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x164, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x164, 4) | inferred |
| 68 | 0x402b98 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x162, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x162, 4) | inferred |
| 69 | 0x402b98 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x164, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x164, 4) | inferred |
| 70 | 0x402b98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x162, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x162, 4) | inferred |
| 71 | 0x402b98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x164, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x164, 4) | inferred |
| 72 | 0x402b98 | (unique, 0x100002d0, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x402b98 | (unique, 0x74100, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 74 | 0x402b9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 75 | 0x402b9c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x167, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x167, 4) | inferred |
| 76 | 0x402b9c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x167, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x167, 4) | inferred |
| 77 | 0x402b9c | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x167, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x167, 4) | inferred |
| 78 | 0x402b9c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x167, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x167, 4) | inferred |
| 79 | 0x402b9c | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 80 | 0x402ba4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 81 | 0x402ba8 | if ((register, 0x105, 1)) goto (ram, 0x402fbc, 1) |  | (ram, 0x402fbc, 1), (register, 0x105, 1) | inferred |
| 82 | 0x402ba8 | (unique, 0x100003be, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100003be, 8) | (register, 0x40d0, 8) | inferred |
| 83 | 0x402bc8 | (ram, 0x3f9044, 8)((unique, 0x10000168, 8), (unique, 0x100001a0, 8), (unique, 0x100001e8, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000168, 8), (unique, 0x100001a0, 8... | inferred |
| 84 | 0x402bc8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x191, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x191, 4) | inferred |
| 85 | 0x402bc8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x191, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x191, 4) | inferred |
| 86 | 0x402bc8 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x191, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x191, 4) | inferred |
| 87 | 0x402bc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x191, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x191, 4) | inferred |
| 88 | 0x402bc8 | (unique, 0x10000168, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x10000168, 8) | (const, 0x833ab1, 8) | inferred |
| 89 | 0x402bc8 | (unique, 0x100001a0, 8) = copy((const, 0x836408, 8)) | (unique, 0x100001a0, 8) | (const, 0x836408, 8) | inferred |
| 90 | 0x402bc8 | (unique, 0x100001e8, 8) = copy((const, 0x8364b4, 8)) | (unique, 0x100001e8, 8) | (const, 0x8364b4, 8) | inferred |
| 91 | 0x402bcc | branch((ram, 0x402fbc, 1)) |  | (ram, 0x402fbc, 1) | inferred |
| 92 | 0x402bcc | (unique, 0x100003c6, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100003c6, 8) | (register, 0x40d0, 8) | inferred |
| 93 | 0x402bdc | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 94 | 0x402bdc | if ((unique, 0x31500, 1)) goto (ram, 0x402fb8, 1) |  | (ram, 0x402fb8, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x402bdc | (unique, 0x100003e6, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003e6, 8) | (register, 0x40c8, 8) | inferred |
| 96 | 0x402bf8 | (ram, 0x3f9044, 8)((unique, 0x10000178, 8), (unique, 0x100001a8, 8), (unique, 0x100001e0, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000178, 8), (unique, 0x100001a8, 8... | inferred |
| 97 | 0x402bf8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x1e3, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x1e3, 4) | inferred |
| 98 | 0x402bf8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x1e3, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x1e3, 4) | inferred |
| 99 | 0x402bf8 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x1e3, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x1e3, 4) | inferred |
| 100 | 0x402bf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e3, 4) | inferred |
| 101 | 0x402bf8 | (unique, 0x10000178, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000178, 8) | (const, 0x833c76, 8) | inferred |
| 102 | 0x402bf8 | (unique, 0x100001a8, 8) = copy((const, 0x836408, 8)) | (unique, 0x100001a8, 8) | (const, 0x836408, 8) | inferred |
| 103 | 0x402bf8 | (unique, 0x100001e0, 8) = copy((const, 0x83647e, 8)) | (unique, 0x100001e0, 8) | (const, 0x83647e, 8) | inferred |
| 104 | 0x402bfc | branch((ram, 0x402fb8, 1)) |  | (ram, 0x402fb8, 1) | inferred |
| 105 | 0x402bfc | (unique, 0x100003ee, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003ee, 8) | (register, 0x40c8, 8) | inferred |
| 106 | 0x402c0c | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 107 | 0x402c0c | if ((unique, 0x31500, 1)) goto (ram, 0x402fb8, 1) |  | (ram, 0x402fb8, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x402c24 | (register, 0x4010, 8) = copy((const, 0x8364fb, 8)) | (register, 0x4010, 8) | (const, 0x8364fb, 8) | inferred |
| 109 | 0x402c28 | branch((ram, 0x402fb0, 1)) |  | (ram, 0x402fb0, 1) | inferred |
| 110 | 0x402c38 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 111 | 0x402c38 | if ((unique, 0x31500, 1)) goto (ram, 0x402fb8, 1) |  | (ram, 0x402fb8, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x402c54 | (ram, 0x3f9044, 8)((unique, 0x10000180, 8), (unique, 0x100001b0, 8), (unique, 0x100001f0, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000180, 8), (unique, 0x100001b0, 8... | inferred |
| 113 | 0x402c54 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x405, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x405, 4) | inferred |
| 114 | 0x402c54 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x405, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x405, 4) | inferred |
| 115 | 0x402c54 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x405, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x405, 4) | inferred |
| 116 | 0x402c54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x405, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x405, 4) | inferred |
| 117 | 0x402c54 | (unique, 0x10000180, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000180, 8) | (const, 0x833c76, 8) | inferred |
| 118 | 0x402c54 | (unique, 0x100001b0, 8) = copy((const, 0x836408, 8)) | (unique, 0x100001b0, 8) | (const, 0x836408, 8) | inferred |
| 119 | 0x402c54 | (unique, 0x100001f0, 8) = copy((const, 0x83652d, 8)) | (unique, 0x100001f0, 8) | (const, 0x83652d, 8) | inferred |
| 120 | 0x402c58 | branch((ram, 0x402fb8, 1)) |  | (ram, 0x402fb8, 1) | inferred |
| 121 | 0x402c60 | (register, 0x40d8, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 122 | 0x402c60 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 123 | 0x402c60 | (register, 0x40d8, 8) = phi((unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x10000456, 8)) | (register, 0x40d8, 8) | (unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x100004... | inferred |
| 124 | 0x402c60 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 125 | 0x402c60 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 126 | 0x402c60 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 127 | 0x402c60 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 128 | 0x402c60 | (register, 0x40c8, 8) = phi((unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x1000048b, 8)) | (register, 0x40c8, 8) | (unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x100004... | inferred |
| 129 | 0x402c68 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 130 | 0x402c68 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 131 | 0x402c68 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x4b, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x4b, 4) | inferred |
| 132 | 0x402c68 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x4b, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x4b, 4) | inferred |
| 133 | 0x402c68 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x4b, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x4b, 4) | inferred |
| 134 | 0x402c68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4b, 4) | inferred |
| 135 | 0x402c6c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x402c6c | if ((unique, 0x31300, 1)) goto (ram, 0x402c60, 1) |  | (ram, 0x402c60, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x402c6c | (unique, 0x10000446, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000446, 8) | (register, 0x40d8, 8) | inferred |
| 138 | 0x402c6c | (unique, 0x1000047b, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000047b, 8) | (register, 0x40c8, 8) | inferred |
| 139 | 0x402c70 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 140 | 0x402c70 | if ((unique, 0x31500, 1)) goto (ram, 0x402fb8, 1) |  | (ram, 0x402fb8, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x402c70 | (unique, 0x100003d6, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003d6, 8) | (register, 0x40c8, 8) | inferred |
| 142 | 0x402c74 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x23, 1) | inferred |
| 143 | 0x402c78 | if ((register, 0x108, 1)) goto (ram, 0x402fb8, 1) |  | (ram, 0x402fb8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x402c80 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100004ab, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100004ab, 8) | inferred |
| 145 | 0x402c80 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x5d, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x5d, 4) | inferred |
| 146 | 0x402c80 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x5d, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x5d, 4) | inferred |
| 147 | 0x402c80 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x5d, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x5d, 4) | inferred |
| 148 | 0x402c80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d, 4) | inferred |
| 149 | 0x402c80 | (unique, 0x100004ab, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100004ab, 8) | (register, 0x40d8, 8) | inferred |
| 150 | 0x402c84 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 151 | 0x402c90 | (ram, 0x328e30, 8)((unique, 0x10000220, 8), (register, 0x40d8, 8), (unique, 0x23700, 8)) |  | (ram, 0x328e30, 8), (unique, 0x10000220, 8), (register, 0x40d8, 8),... | inferred |
| 152 | 0x402c90 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x68, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x68, 4) | inferred |
| 153 | 0x402c90 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x68, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x68, 4) | inferred |
| 154 | 0x402c90 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x68, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x68, 4) | inferred |
| 155 | 0x402c90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x68, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x68, 4) | inferred |
| 156 | 0x402c90 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 157 | 0x402c94 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x402c98 | (register, 0x108, 1) = int_equal((ram, 0x9b41fc, 1), (const, 0x5b, 1)) | (register, 0x108, 1) | (ram, 0x9b41fc, 1), (const, 0x5b, 1) | inferred |
| 159 | 0x402c9c | if ((register, 0x108, 1)) goto (ram, 0x402d64, 1) |  | (ram, 0x402d64, 1), (register, 0x108, 1) | inferred |
| 160 | 0x402ca0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x402ca4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 162 | 0x402ca4 | (unique, 0x10000466, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000466, 4) | (register, 0x4048, 4) | inferred |
| 163 | 0x402ca8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 164 | 0x402ca8 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 165 | 0x402ca8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 166 | 0x402ca8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x402ca8 | (unique, 0x1000046e, 4) = phi((unique, 0x10000466, 4), (unique, 0x1000046a, 4)) | (unique, 0x1000046e, 4) | (unique, 0x10000466, 4), (unique, 0x1000046a, 4) | inferred |
| 168 | 0x402ca8 | (register, 0x4048, 4) = copy((unique, 0x1000046e, 4)) | (register, 0x4048, 4) | (unique, 0x1000046e, 4) | inferred |
| 169 | 0x402cac | (unique, 0xe300, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 170 | 0x402cac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x402cac | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 172 | 0x402cb4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5d, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5d, 1) | inferred |
| 173 | 0x402cb8 | if ((register, 0x108, 1)) goto (ram, 0x402cc4, 1) |  | (ram, 0x402cc4, 1), (register, 0x108, 1) | inferred |
| 174 | 0x402cbc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 175 | 0x402cc0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 176 | 0x402cc0 | if ((unique, 0x31300, 1)) goto (ram, 0x402ca8, 1) |  | (ram, 0x402ca8, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x402cc0 | (unique, 0x1000046a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000046a, 4) | (unique, 0x22f00, 4) | inferred |
| 178 | 0x402cc4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 179 | 0x402cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x402f88, 1) |  | (ram, 0x402f88, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x402cc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 181 | 0x402cc8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 182 | 0x402cc8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xa5, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xa5, 4) | inferred |
| 183 | 0x402cc8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xa5, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xa5, 4) | inferred |
| 184 | 0x402cc8 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0xa5, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0xa5, 4) | inferred |
| 185 | 0x402cc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 186 | 0x402cc8 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 187 | 0x402ccc | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 188 | 0x402ccc | (unique, 0x22800, 8) = ptradd((unique, 0x10000238, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000238, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 189 | 0x402ccc | (register, 0x40c0, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 190 | 0x402ccc | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 191 | 0x402ccc | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 192 | 0x402ccc | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 193 | 0x402ccc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 194 | 0x402ccc | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 195 | 0x402cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 196 | 0x402cd4 | (unique, 0x31500, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 197 | 0x402cd4 | if ((unique, 0x31500, 1)) goto (ram, 0x402d24, 1) |  | (ram, 0x402d24, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x402cd4 | (register, 0x40e0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 4) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x402cdc | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x40e0, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x40e0, 4) | inferred |
| 200 | 0x402cdc | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xb7, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xb7, 4) | inferred |
| 201 | 0x402cdc | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xb7, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xb7, 4) | inferred |
| 202 | 0x402cdc | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0xb7, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0xb7, 4) | inferred |
| 203 | 0x402cdc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb7, 4) | inferred |
| 204 | 0x402ce0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 205 | 0x402ce4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 206 | 0x402ce4 | if ((unique, 0x31300, 1)) goto (ram, 0x402ccc, 1) |  | (ram, 0x402ccc, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x402ce8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 208 | 0x402cec | if ((register, 0x108, 1)) goto (ram, 0x402d24, 1) |  | (ram, 0x402d24, 1), (register, 0x108, 1) | inferred |
| 209 | 0x402cfc | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 210 | 0x402d00 | if ((register, 0x105, 1)) goto (ram, 0x402d24, 1) |  | (ram, 0x402d24, 1), (register, 0x105, 1) | inferred |
| 211 | 0x402d20 | (ram, 0x3f9044, 8)((unique, 0x10000190, 8), (unique, 0x100001b8, 8), (unique, 0x100001d0, 8), (unique, 0x22800, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000190, 8), (unique, 0x100001b8, 8... | inferred |
| 212 | 0x402d20 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xf8, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xf8, 4) | inferred |
| 213 | 0x402d20 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xf8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xf8, 4) | inferred |
| 214 | 0x402d20 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0xf8, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0xf8, 4) | inferred |
| 215 | 0x402d20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf8, 4) | inferred |
| 216 | 0x402d20 | (unique, 0x10000190, 8) = copy((const, 0x833db6, 8)) | (unique, 0x10000190, 8) | (const, 0x833db6, 8) | inferred |
| 217 | 0x402d20 | (unique, 0x100001b8, 8) = copy((const, 0x836408, 8)) | (unique, 0x100001b8, 8) | (const, 0x836408, 8) | inferred |
| 218 | 0x402d20 | (unique, 0x100001d0, 8) = copy((const, 0x83643e, 8)) | (unique, 0x100001d0, 8) | (const, 0x83643e, 8) | inferred |
| 219 | 0x402d24 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0... | inferred |
| 220 | 0x402d24 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0... | inferred |
| 221 | 0x402d24 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0... | inferred |
| 222 | 0x402d24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 223 | 0x402d24 | (unique, 0x10000382, 4) = copy((ram, 0x9b41f8, 4)) | (unique, 0x10000382, 4) | (ram, 0x9b41f8, 4) | inferred |
| 224 | 0x402d28 | (register, 0x40c0, 8) = int_zext((ram, 0x9b41f8, 4)) | (register, 0x40c0, 8) | (ram, 0x9b41f8, 4) | inferred |
| 225 | 0x402d2c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b41f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b41f8, 4), (const, 0x0, 4) | inferred |
| 226 | 0x402d2c | if ((unique, 0x31500, 1)) goto (ram, 0x402b48, 1) |  | (ram, 0x402b48, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x402d2c | (unique, 0x1000045e, 4) = copy((unique, 0x10000382, 4)) | (unique, 0x1000045e, 4) | (unique, 0x10000382, 4) | inferred |
| 228 | 0x402d38 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x402d38 | (unique, 0x100003b6, 8) = copy((ram, 0x9b41f0, 8)) | (unique, 0x100003b6, 8) | (ram, 0x9b41f0, 8) | inferred |
| 230 | 0x402d3c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 231 | 0x402d3c | (register, 0x40d0, 8) = phi((unique, 0x100003b6, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x100003b6, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x402d3c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x402d3c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 234 | 0x402d3c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 235 | 0x402d3c | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 236 | 0x402d3c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 237 | 0x402d3c | (unique, 0x100002e8, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 238 | 0x402d48 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40d8, 8), (unique, 0x100002c0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40d8, 8), (unique, 0x100002c0, 8) | inferred |
| 239 | 0x402d48 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x10e, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x10e, 4) | inferred |
| 240 | 0x402d48 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x10e, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x10e, 4) | inferred |
| 241 | 0x402d48 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x10e, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x10e, 4) | inferred |
| 242 | 0x402d48 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10e, 4) | inferred |
| 243 | 0x402d48 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 244 | 0x402d48 | (unique, 0x100002c0, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 245 | 0x402d4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 246 | 0x402d4c | if ((unique, 0x31500, 1)) goto (ram, 0x402b08, 1) |  | (ram, 0x402b08, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x402d50 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 248 | 0x402d54 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 249 | 0x402d58 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 250 | 0x402d5c | if ((register, 0x105, 1)) goto (ram, 0x402d3c, 1) |  | (ram, 0x402d3c, 1), (register, 0x105, 1) | inferred |
| 251 | 0x402d64 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x402d68 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x402d70 | (unique, 0x31300, 1) = int_notequal((ram, 0x9b41fc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9b41fc, 1), (const, 0x0, 1) | inferred |
| 254 | 0x402d70 | if ((unique, 0x31300, 1)) goto (ram, 0x402d90, 1) |  | (ram, 0x402d90, 1), (unique, 0x31300, 1) | inferred |
| 255 | 0x402d70 | (unique, 0x10000472, 1) = copy((ram, 0x9b41fc, 1)) | (unique, 0x10000472, 1) | (ram, 0x9b41fc, 1) | inferred |
| 256 | 0x402d7c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000288, 8), (unique, 0x100002f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (unique, 0x100002f8, 8), (const, 0x1, 8) | inferred |
| 257 | 0x402d7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x402d7c | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 259 | 0x402d7c | (unique, 0x100002f8, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x100002f8, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 260 | 0x402d80 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 261 | 0x402d84 | (unique, 0x24100, 8) = (register, 0x40e0, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40e0, 8), (const, 0x100000000, 8) | exact |
| 262 | 0x402d8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 263 | 0x402d8c | if ((unique, 0x31500, 1)) goto (ram, 0x402f5c, 1) |  | (ram, 0x402f5c, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x402d90 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 265 | 0x402d90 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x402d90 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x24100, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x24100, 8) | inferred |
| 267 | 0x402d90 | (unique, 0x4a100, 1) = phi((unique, 0x10000472, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x10000472, 1), (unique, 0x4a100, 1) | inferred |
| 268 | 0x402d90 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 269 | 0x402d90 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 270 | 0x402d90 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 271 | 0x402d90 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 272 | 0x402d94 | if ((register, 0x108, 1)) goto (ram, 0x402db4, 1) |  | (ram, 0x402db4, 1), (register, 0x108, 1) | inferred |
| 273 | 0x402d98 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3d, 1) | inferred |
| 274 | 0x402d9c | if ((register, 0x108, 1)) goto (ram, 0x402db4, 1) |  | (ram, 0x402db4, 1), (register, 0x108, 1) | inferred |
| 275 | 0x402da8 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x40c0, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x40c0, 4) | inferred |
| 276 | 0x402da8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x27e, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x27e, 4) | inferred |
| 277 | 0x402da8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x27e, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x27e, 4) | inferred |
| 278 | 0x402da8 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x27e, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x27e, 4) | inferred |
| 279 | 0x402da8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x27e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x27e, 4) | inferred |
| 280 | 0x402dac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 281 | 0x402dac | if ((unique, 0x31500, 1)) goto (ram, 0x402d78, 1) |  | (ram, 0x402d78, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x402db0 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 283 | 0x402db0 | if ((unique, 0x31500, 1)) goto (ram, 0x402f5c, 1) |  | (ram, 0x402f5c, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x402db4 | (unique, 0x31500, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 285 | 0x402db4 | if ((unique, 0x31500, 1)) goto (ram, 0x402f5c, 1) |  | (ram, 0x402f5c, 1), (unique, 0x31500, 1) | inferred |
| 286 | 0x402db4 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 287 | 0x402db4 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 288 | 0x402db4 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 289 | 0x402db4 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 290 | 0x402db4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 291 | 0x402dbc | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x23, 4) | inferred |
| 292 | 0x402dc0 | if ((register, 0x108, 1)) goto (ram, 0x402f5c, 1) |  | (ram, 0x402f5c, 1), (register, 0x108, 1) | inferred |
| 293 | 0x402dc4 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 4), (const, 0x3d, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x3d, 4) | inferred |
| 294 | 0x402dc8 | if ((register, 0x108, 1)) goto (ram, 0x402df4, 1) |  | (ram, 0x402df4, 1), (register, 0x108, 1) | inferred |
| 295 | 0x402dcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000240, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000240, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 296 | 0x402dcc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 297 | 0x402dcc | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x2a3, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x2a3, 4) | inferred |
| 298 | 0x402dcc | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x2a3, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x2a3, 4) | inferred |
| 299 | 0x402dcc | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x2a3, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x2a3, 4) | inferred |
| 300 | 0x402dcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a3, 4) | inferred |
| 301 | 0x402dcc | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 302 | 0x402dd0 | (register, 0x40d0, 8) = int_sright((register, 0x40e0, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (register, 0x40e0, 8), (const, 0x20, 8) | inferred |
| 303 | 0x402dd4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x402dd4 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 305 | 0x402dd4 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 306 | 0x402dd4 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 307 | 0x402dd4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 308 | 0x402dd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000298, 8), (unique, 0x10000300, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (unique, 0x10000300, 8), (const, 0x1, 8) | inferred |
| 309 | 0x402dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x402dd8 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 311 | 0x402dd8 | (unique, 0x10000300, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x10000300, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 312 | 0x402ddc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 313 | 0x402de4 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 314 | 0x402de4 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 315 | 0x402de4 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x2b8, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x2b8, 4) | inferred |
| 316 | 0x402de4 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x2b8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x2b8, 4) | inferred |
| 317 | 0x402de4 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x2b8, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x2b8, 4) | inferred |
| 318 | 0x402de4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b8, 4) | inferred |
| 319 | 0x402de8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 320 | 0x402de8 | if ((unique, 0x31300, 1)) goto (ram, 0x402dd4, 1) |  | (ram, 0x402dd4, 1), (unique, 0x31300, 1) | inferred |
| 321 | 0x402dec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3d, 1) | inferred |
| 322 | 0x402df0 | if ((register, 0x108, 1)) goto (ram, 0x402c00, 1) |  | (ram, 0x402c00, 1), (register, 0x108, 1) | inferred |
| 323 | 0x402df4 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 324 | 0x402df4 | (unique, 0x100004b3, 8) = ptradd((unique, 0x10000248, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000248, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 325 | 0x402df4 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 326 | 0x402df4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 327 | 0x402df4 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 328 | 0x402df4 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 329 | 0x402df4 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 330 | 0x402df4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 331 | 0x402df4 | (unique, 0x10000248, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000248, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 332 | 0x402df4 | (unique, 0x22800, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0x22800, 8) | (unique, 0x100004b3, 8) | inferred |
| 333 | 0x402df8 | *((unique, 0x22800, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 1) | exact |
| 334 | 0x402df8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x2d4, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x2d4, 4) | inferred |
| 335 | 0x402df8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x2d4, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x2d4, 4) | inferred |
| 336 | 0x402df8 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x2d4, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x2d4, 4) | inferred |
| 337 | 0x402df8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d4, 4) | inferred |
| 338 | 0x402dfc | (register, 0x40e0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 339 | 0x402dfc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 340 | 0x402dfc | (register, 0x40e0, 8) = phi((unique, 0x22800, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x22800, 8), (register, 0x40e0, 8) | inferred |
| 341 | 0x402dfc | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 342 | 0x402dfc | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 343 | 0x402dfc | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 344 | 0x402dfc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 345 | 0x402e00 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 346 | 0x402e00 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 347 | 0x402e00 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x2d9, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x2d9, 4) | inferred |
| 348 | 0x402e00 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x2d9, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x2d9, 4) | inferred |
| 349 | 0x402e00 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x2d9, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x2d9, 4) | inferred |
| 350 | 0x402e00 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d9, 4) | inferred |
| 351 | 0x402e04 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 352 | 0x402e04 | if ((unique, 0x31300, 1)) goto (ram, 0x402dfc, 1) |  | (ram, 0x402dfc, 1), (unique, 0x31300, 1) | inferred |
| 353 | 0x402e08 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x402e08 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 355 | 0x402e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x402e0c | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 357 | 0x402e14 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 358 | 0x402e14 | if ((unique, 0x31500, 1)) goto (ram, 0x402e3c, 1) |  | (ram, 0x402e3c, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x402e14 | (unique, 0x10000436, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000436, 8) | (register, 0x40d0, 8) | inferred |
| 360 | 0x402e18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 361 | 0x402e18 | (register, 0x40d8, 8) = phi((unique, 0x10000436, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x10000436, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x402e18 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 363 | 0x402e18 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 364 | 0x402e18 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 365 | 0x402e18 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 366 | 0x402e18 | (unique, 0x10000318, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 367 | 0x402e20 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000250, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000250, 8) | inferred |
| 368 | 0x402e20 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x2e8, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x2e8, 4) | inferred |
| 369 | 0x402e20 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x2e8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x2e8, 4) | inferred |
| 370 | 0x402e20 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x2e8, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x2e8, 4) | inferred |
| 371 | 0x402e20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e8, 4) | inferred |
| 372 | 0x402e20 | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 373 | 0x402e24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 374 | 0x402e24 | if ((unique, 0x31500, 1)) goto (ram, 0x402e3c, 1) |  | (ram, 0x402e3c, 1), (unique, 0x31500, 1) | inferred |
| 375 | 0x402e28 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 376 | 0x402e2c | (register, 0x4040, 8) = (unique, 0x100004bb, 8) - (unique, 0x100004c3, 8) | (register, 0x4040, 8) | (unique, 0x100004bb, 8), (unique, 0x100004c3, 8) | exact |
| 377 | 0x402e2c | (unique, 0x100004bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bb, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x402e2c | (unique, 0x100004c3, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100004c3, 8) | (register, 0x40d0, 8) | inferred |
| 379 | 0x402e30 | (register, 0x4040, 8) = int_right((unique, 0x100004cb, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 380 | 0x402e30 | (unique, 0x100004cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004cb, 8) | (register, 0x4040, 8) | inferred |
| 381 | 0x402e34 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 382 | 0x402e38 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x402e38 | if ((unique, 0x1d00, 1)) goto (ram, 0x402e18, 1) |  | (ram, 0x402e18, 1), (unique, 0x1d00, 1) | inferred |
| 384 | 0x402e3c | (register, 0x4040, 8) = (unique, 0x100004d3, 8) - (unique, 0x100004db, 8) | (register, 0x4040, 8) | (unique, 0x100004d3, 8), (unique, 0x100004db, 8) | exact |
| 385 | 0x402e3c | (register, 0x40d8, 8) = phi((unique, 0x10000436, 8), (register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x10000436, 8), (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 386 | 0x402e3c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 387 | 0x402e3c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 388 | 0x402e3c | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 389 | 0x402e3c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 390 | 0x402e3c | (unique, 0x100004d3, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100004d3, 8) | (register, 0x40d8, 8) | inferred |
| 391 | 0x402e3c | (unique, 0x100004db, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100004db, 8) | (register, 0x40d0, 8) | inferred |
| 392 | 0x402e40 | (register, 0x4040, 8) = int_right((unique, 0x100004e3, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | inferred |
| 393 | 0x402e40 | (unique, 0x100004e3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004e3, 8) | (register, 0x4040, 8) | inferred |
| 394 | 0x402e44 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 395 | 0x402e48 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 396 | 0x402e48 | if ((unique, 0x1d00, 1)) goto (ram, 0x402e80, 1) |  | (ram, 0x402e80, 1), (unique, 0x1d00, 1) | inferred |
| 397 | 0x402e4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 398 | 0x402e4c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 399 | 0x402e50 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 400 | 0x402e58 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x40d0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x40d0, 8), (register, 0x4008, 8) | inferred |
| 401 | 0x402e58 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x318, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x318, 4) | inferred |
| 402 | 0x402e58 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x318, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x318, 4) | inferred |
| 403 | 0x402e58 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x318, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x318, 4) | inferred |
| 404 | 0x402e58 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x318, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x318, 4) | inferred |
| 405 | 0x402e5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x402e5c | if ((unique, 0x31600, 1)) goto (ram, 0x402c2c, 1) |  | (ram, 0x402c2c, 1), (unique, 0x31600, 1) | inferred |
| 407 | 0x402e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x402e60 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 409 | 0x402e60 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 410 | 0x402e64 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 411 | 0x402e64 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x31f, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x31f, 4) | inferred |
| 412 | 0x402e64 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x31f, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x31f, 4) | inferred |
| 413 | 0x402e64 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x31f, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x31f, 4) | inferred |
| 414 | 0x402e64 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x31f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x31f, 4) | inferred |
| 415 | 0x402e64 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 416 | 0x402e68 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 417 | 0x402e6c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 418 | 0x402e74 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 419 | 0x402e74 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x331, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x331, 4) | inferred |
| 420 | 0x402e74 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x331, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x331, 4) | inferred |
| 421 | 0x402e74 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x331, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x331, 4) | inferred |
| 422 | 0x402e74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x331, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x331, 4) | inferred |
| 423 | 0x402e74 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 424 | 0x402e78 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x10000258, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x10000258, 8) | inferred |
| 425 | 0x402e78 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x333, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x333, 4) | inferred |
| 426 | 0x402e78 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x333, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x333, 4) | inferred |
| 427 | 0x402e78 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x333, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x333, 4) | inferred |
| 428 | 0x402e78 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x333, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x333, 4) | inferred |
| 429 | 0x402e78 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 430 | 0x402e7c | *((unique, 0x10000348, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x4000, 8) | exact |
| 431 | 0x402e7c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 432 | 0x402e7c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x338, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x338, 4) | inferred |
| 433 | 0x402e7c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x33a, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x33a, 4) | inferred |
| 434 | 0x402e7c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x338, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x338, 4) | inferred |
| 435 | 0x402e7c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x33a, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x33a, 4) | inferred |
| 436 | 0x402e7c | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x338, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x338, 4) | inferred |
| 437 | 0x402e7c | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x33a, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x33a, 4) | inferred |
| 438 | 0x402e7c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x338, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x338, 4) | inferred |
| 439 | 0x402e7c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x33a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x33a, 4) | inferred |
| 440 | 0x402e7c | (unique, 0x10000348, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 441 | 0x402e7c | (unique, 0x74100, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 442 | 0x402e80 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 443 | 0x402e80 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 444 | 0x402e80 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 445 | 0x402e80 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 446 | 0x402e80 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 447 | 0x402e84 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100004eb, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100004eb, 8) | inferred |
| 448 | 0x402e84 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x33d, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x33d, 4) | inferred |
| 449 | 0x402e84 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x33d, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x33d, 4) | inferred |
| 450 | 0x402e84 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x33d, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x33d, 4) | inferred |
| 451 | 0x402e84 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x33d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x33d, 4) | inferred |
| 452 | 0x402e84 | (unique, 0x100004eb, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100004eb, 8) | (register, 0x40e0, 8) | inferred |
| 453 | 0x402e88 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 454 | 0x402e94 | (ram, 0x328e30, 8)((unique, 0x10000260, 8), (register, 0x40e0, 8), (unique, 0x23700, 8)) |  | (ram, 0x328e30, 8), (unique, 0x10000260, 8), (register, 0x40e0, 8),... | inferred |
| 455 | 0x402e94 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x348, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x348, 4) | inferred |
| 456 | 0x402e94 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x348, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x348, 4) | inferred |
| 457 | 0x402e94 | (ram, 0x9b41fc, 1) = indirect((ram, 0x9b41fc, 1), (const, 0x348, 4)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (const, 0x348, 4) | inferred |
| 458 | 0x402e94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x348, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x348, 4) | inferred |
| 459 | 0x402e94 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 460 | 0x402e98 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 461 | 0x402e9c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 462 | 0x402ea8 | branch((ram, 0x402eb8, 1)) |  | (ram, 0x402eb8, 1) | inferred |
| 463 | 0x402ea8 | (unique, 0x100003ae, 8) = copy((unique, 0x100004f3, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100004f3, 8) | inferred |
| 464 | 0x402ea8 | (unique, 0x100004f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f3, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x402eac | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x100000000, 8) | exact |
| 466 | 0x402eb0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 467 | 0x402eb4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 468 | 0x402eb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 469 | 0x402eb8 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 470 | 0x402eb8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 471 | 0x402eb8 | (register, 0x4050, 8) = phi((unique, 0x100003ae, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100003ae, 8), (unique, 0x23700, 8) | inferred |
| 472 | 0x402eb8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 473 | 0x402ec0 | (unique, 0x1d00, 1) = int_less((const, 0x23, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x23, 1), (unique, 0x4a100, 1) | inferred |
| 474 | 0x402ec0 | if ((unique, 0x1d00, 1)) goto (ram, 0x402eac, 1) |  | (ram, 0x402eac, 1), (unique, 0x1d00, 1) | inferred |
| 475 | 0x402ec4 | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 476 | 0x402ec4 | (register, 0x4058, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 477 | 0x402ec8 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x800000401, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x800000401, 8) | inferred |
| 478 | 0x402ecc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 479 | 0x402ecc | if ((unique, 0x31600, 1)) goto (ram, 0x402eac, 1) |  | (ram, 0x402eac, 1), (unique, 0x31600, 1) | inferred |
| 480 | 0x402ed0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 481 | 0x402ed4 | (register, 0x4040, 8) = int_left((unique, 0x10000137, 8), (const, 0x20, 4)) | (register, 0x4040, 8) | (unique, 0x10000137, 8), (const, 0x20, 4) | inferred |
| 482 | 0x402ed4 | (unique, 0x10000137, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000137, 8) | (register, 0x4040, 4) | inferred |
| 483 | 0x402ed4 | (unique, 0x10000386, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000386, 8) | (register, 0x4040, 8) | inferred |
| 484 | 0x402ed4 | (unique, 0x1000039e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000039e, 8) | (register, 0x4048, 8) | inferred |
| 485 | 0x402ed8 | (unique, 0x7b000, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 486 | 0x402ed8 | (unique, 0x10000396, 8) = phi((unique, 0x10000386, 8), (unique, 0x1000038e, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | inferred |
| 487 | 0x402ed8 | (register, 0x4048, 8) = phi((unique, 0x1000039e, 8), (unique, 0x100003a6, 8)) | (register, 0x4048, 8) | (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | inferred |
| 488 | 0x402ed8 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 489 | 0x402ed8 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 490 | 0x402ed8 | (ram, 0x9b41fc, 1) = phi((ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1)) | (ram, 0x9b41fc, 1) | (ram, 0x9b41fc, 1), (ram, 0x9b41fc, 1) | inferred |
| 491 | 0x402ed8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 492 | 0x402ed8 | (register, 0x4040, 8) = copy((unique, 0x10000396, 8)) | (register, 0x4040, 8) | (unique, 0x10000396, 8) | inferred |
| 493 | 0x402ee0 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 494 | 0x402ee0 | if ((unique, 0x2400, 1)) goto (ram, 0x402f00, 1) |  | (ram, 0x402f00, 1), (unique, 0x2400, 1) | inferred |
| 495 | 0x402ee8 | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (unique, 0x10000358, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (unique, 0x10000358, 8) | exact |
| 496 | 0x402ee8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 497 | 0x402ee8 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41f8, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x9b41f8, 8) | inferred |
| 498 | 0x402ee8 | (unique, 0x10000358, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000358, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 499 | 0x402ee8 | (unique, 0x100004fb, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000200, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x402ab0\n0x402af0"]
    BB1["Block 1\n0x402af4\n0x402b04"]
    BB2["Block 2\n0x402c60\n0x402c6c"]
    BB3["Block 3\n0x402c70\n0x402c70"]
    BB4["Block 4\n0x402c74\n0x402c78"]
    BB5["Block 5\n0x402c7c\n0x402c9c"]
    BB6["Block 6\n0x402d64\n0x402d70"]
    BB7["Block 7\n0x402d90\n0x402d94"]
    BB8["Block 8\n0x402d98\n0x402d9c"]
    BB9["Block 9\n0x402da0\n0x402dac"]
    BB10["Block 10\n0x402d78\n0x402d8c"]
    BB11["Block 11\n0x402db0\n0x402db0"]
    BB12["Block 12\n0x402db4\n0x402db4"]
    BB13["Block 13\n0x402db8\n0x402dc0"]
    BB14["Block 14\n0x402dc4\n0x402dc8"]
    BB15["Block 15\n0x402dcc\n0x402dd0"]
    BB16["Block 16\n0x402dd4\n0x402de8"]
    BB17["Block 17\n0x402dec\n0x402df0"]
    BB18["Block 18\n0x402c00\n0x402c0c"]
    BB19["Block 19\n0x402c10\n0x402c28"]
    BB20["Block 20\n0x402df4\n0x402df8"]
    BB21["Block 21\n0x402dfc\n0x402e04"]
    BB22["Block 22\n0x402e08\n0x402e14"]
    BB23["Block 23\n0x402e18\n0x402e24"]
    BB24["Block 24\n0x402e28\n0x402e38"]
    BB25["Block 25\n0x402e3c\n0x402e48"]
    BB26["Block 26\n0x402e4c\n0x402e5c"]
    BB27["Block 27\n0x402c2c\n0x402c38"]
    BB28["Block 28\n0x402c3c\n0x402c58"]
    BB29["Block 29\n0x402e60\n0x402e7c"]
    BB30["Block 30\n0x402e80\n0x402ea8"]
    BB31["Block 31\n0x402eb8\n0x402ec0"]
    BB32["Block 32\n0x402ec4\n0x402ecc"]
    BB33["Block 33\n0x402eac\n0x402eb4"]
    BB34["Block 34\n0x402ed0\n0x402ed4"]
    BB35["Block 35\n0x402ed8\n0x402ee0"]
    BB36["Block 36\n0x402ee4\n0x402efc"]
    BB37["Block 37\n0x402f00\n0x402f30"]
    BB38["Block 38\n0x402f34\n0x402f58"]
    BB39["Block 39\n0x402f5c\n0x402f68"]
    BB40["Block 40\n0x402f6c\n0x402f84"]
    BB41["Block 41\n0x402ca0\n0x402ca4"]
    BB42["Block 42\n0x402ca8\n0x402cb8"]
    BB43["Block 43\n0x402cbc\n0x402cc0"]
    BB44["Block 44\n0x402cc4\n0x402cc4"]
    BB45["Block 45\n0x402f88\n0x402f94"]
    BB46["Block 46\n0x402f98\n0x402fac"]
    BB47["Block 47\n0x402fb0\n0x402fb4"]
    BB48["Block 48\n0x402cc8\n0x402cc8"]
    BB49["Block 49\n0x402ccc\n0x402cd4"]
    BB50["Block 50\n0x402cd8\n0x402ce4"]
    BB51["Block 51\n0x402ce8\n0x402cec"]
    BB52["Block 52\n0x402cf0\n0x402d00"]
    BB53["Block 53\n0x402d04\n0x402d20"]
    BB54["Block 54\n0x402d24\n0x402d2c"]
    BB55["Block 55\n0x402d30\n0x402d38"]
    BB56["Block 56\n0x402d3c\n0x402d4c"]
    BB57["Block 57\n0x402b08\n0x402b18"]
    BB58["Block 58\n0x402b1c\n0x402b38"]
    BB59["Block 59\n0x402b3c\n0x402b3c"]
    BB60["Block 60\n0x402d50\n0x402d5c"]
    BB61["Block 61\n0x402b48\n0x402b60"]
    BB62["Block 62\n0x402bd0\n0x402bdc"]
    BB63["Block 63\n0x402be0\n0x402bfc"]
    BB64["Block 64\n0x402b64\n0x402ba8"]
    BB65["Block 65\n0x402bac\n0x402bcc"]
    BB66["Block 66\n0x402fbc\n0x402fd0"]
    BB67["Block 67\n0x402fd4\n0x402fec"]
    BB0 -->|"branch false"| BB67
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB66
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB66
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB41
    BB6 -->|"branch false"| BB39
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB7
    BB10 -->|"branch true"| BB39
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB39
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB39
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB66
    BB19 -->|"fallthrough"| BB47
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB66
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB66
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB31
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB66
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB66
    BB39 -->|"branch false"| BB66
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB66
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB66
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB49
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB66
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB56
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB66
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402ab0 | 0x402af0 | 0 | 2 |
| 1 | 0x402af4 | 0x402b04 | 1 | 1 |
| 2 | 0x402c60 | 0x402c6c | 3 | 2 |
| 3 | 0x402c70 | 0x402c70 | 1 | 2 |
| 4 | 0x402c74 | 0x402c78 | 1 | 2 |
| 5 | 0x402c7c | 0x402c9c | 1 | 2 |
| 6 | 0x402d64 | 0x402d70 | 1 | 2 |
| 7 | 0x402d90 | 0x402d94 | 2 | 2 |
| 8 | 0x402d98 | 0x402d9c | 1 | 2 |
| 9 | 0x402da0 | 0x402dac | 1 | 2 |
| 10 | 0x402d78 | 0x402d8c | 1 | 2 |
| 11 | 0x402db0 | 0x402db0 | 1 | 2 |
| 12 | 0x402db4 | 0x402db4 | 3 | 2 |
| 13 | 0x402db8 | 0x402dc0 | 1 | 2 |
| 14 | 0x402dc4 | 0x402dc8 | 1 | 2 |
| 15 | 0x402dcc | 0x402dd0 | 1 | 1 |
| 16 | 0x402dd4 | 0x402de8 | 2 | 2 |
| 17 | 0x402dec | 0x402df0 | 1 | 2 |
| 18 | 0x402c00 | 0x402c0c | 1 | 2 |
| 19 | 0x402c10 | 0x402c28 | 1 | 1 |
| 20 | 0x402df4 | 0x402df8 | 2 | 1 |
| 21 | 0x402dfc | 0x402e04 | 2 | 2 |
| 22 | 0x402e08 | 0x402e14 | 1 | 2 |
| 23 | 0x402e18 | 0x402e24 | 2 | 2 |
| 24 | 0x402e28 | 0x402e38 | 1 | 2 |
| 25 | 0x402e3c | 0x402e48 | 3 | 2 |
| 26 | 0x402e4c | 0x402e5c | 1 | 2 |
| 27 | 0x402c2c | 0x402c38 | 1 | 2 |
| 28 | 0x402c3c | 0x402c58 | 1 | 1 |
| 29 | 0x402e60 | 0x402e7c | 1 | 1 |
| 30 | 0x402e80 | 0x402ea8 | 2 | 1 |
| 31 | 0x402eb8 | 0x402ec0 | 2 | 2 |
| 32 | 0x402ec4 | 0x402ecc | 1 | 2 |
| 33 | 0x402eac | 0x402eb4 | 2 | 1 |
| 34 | 0x402ed0 | 0x402ed4 | 1 | 1 |
| 35 | 0x402ed8 | 0x402ee0 | 2 | 2 |
| 36 | 0x402ee4 | 0x402efc | 1 | 2 |
| 37 | 0x402f00 | 0x402f30 | 2 | 2 |
| 38 | 0x402f34 | 0x402f58 | 1 | 1 |
| 39 | 0x402f5c | 0x402f68 | 5 | 2 |
| 40 | 0x402f6c | 0x402f84 | 1 | 1 |
| 41 | 0x402ca0 | 0x402ca4 | 1 | 1 |
| 42 | 0x402ca8 | 0x402cb8 | 2 | 2 |
| 43 | 0x402cbc | 0x402cc0 | 1 | 2 |
| 44 | 0x402cc4 | 0x402cc4 | 2 | 2 |
| 45 | 0x402f88 | 0x402f94 | 1 | 2 |
| 46 | 0x402f98 | 0x402fac | 1 | 1 |
| 47 | 0x402fb0 | 0x402fb4 | 3 | 1 |
| 48 | 0x402cc8 | 0x402cc8 | 1 | 1 |
| 49 | 0x402ccc | 0x402cd4 | 2 | 2 |
| 50 | 0x402cd8 | 0x402ce4 | 1 | 2 |
| 51 | 0x402ce8 | 0x402cec | 1 | 2 |
| 52 | 0x402cf0 | 0x402d00 | 1 | 2 |
| 53 | 0x402d04 | 0x402d20 | 1 | 1 |
| 54 | 0x402d24 | 0x402d2c | 4 | 2 |
| 55 | 0x402d30 | 0x402d38 | 1 | 1 |
| 56 | 0x402d3c | 0x402d4c | 2 | 2 |
| 57 | 0x402b08 | 0x402b18 | 1 | 2 |
| 58 | 0x402b1c | 0x402b38 | 1 | 1 |
| 59 | 0x402b3c | 0x402b3c | 2 | 2 |
| 60 | 0x402d50 | 0x402d5c | 1 | 2 |
| 61 | 0x402b48 | 0x402b60 | 3 | 2 |
| 62 | 0x402bd0 | 0x402bdc | 1 | 2 |
| 63 | 0x402be0 | 0x402bfc | 1 | 1 |
| 64 | 0x402b64 | 0x402ba8 | 1 | 2 |
| 65 | 0x402bac | 0x402bcc | 1 | 1 |
| 66 | 0x402fbc | 0x402fd0 | 15 | 2 |
| 67 | 0x402fd4 | 0x402fec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x402ab0\n0x402af3"]
    BB1["Block 1\n0x402af4\n0x402b07"]
    BB2["Block 2\n0x402b08\n0x402b1b"]
    BB3["Block 3\n0x402b1c\n0x402b3b"]
    BB4["Block 4\n0x402b3c\n0x402b3f"]
    BB5["Block 5\n0x402b40\n0x402b47"]
    BB6["Block 6\n0x402b48\n0x402b63"]
    BB7["Block 7\n0x402b64\n0x402bab"]
    BB8["Block 8\n0x402bac\n0x402bcf"]
    BB9["Block 9\n0x402bd0\n0x402bdf"]
    BB10["Block 10\n0x402be0\n0x402bff"]
    BB11["Block 11\n0x402c00\n0x402c0f"]
    BB12["Block 12\n0x402c10\n0x402c2b"]
    BB13["Block 13\n0x402c2c\n0x402c3b"]
    BB14["Block 14\n0x402c3c\n0x402c5b"]
    BB15["Block 15\n0x402c5c\n0x402c5f"]
    BB16["Block 16\n0x402c60\n0x402c6f"]
    BB17["Block 17\n0x402c70\n0x402c73"]
    BB18["Block 18\n0x402c74\n0x402c7b"]
    BB19["Block 19\n0x402c7c\n0x402c9f"]
    BB20["Block 20\n0x402ca0\n0x402ca7"]
    BB21["Block 21\n0x402ca8\n0x402cbb"]
    BB22["Block 22\n0x402cbc\n0x402cc3"]
    BB23["Block 23\n0x402cc4\n0x402cc7"]
    BB24["Block 24\n0x402cc8\n0x402ccb"]
    BB25["Block 25\n0x402ccc\n0x402cd7"]
    BB26["Block 26\n0x402cd8\n0x402ce7"]
    BB27["Block 27\n0x402ce8\n0x402cef"]
    BB28["Block 28\n0x402cf0\n0x402d03"]
    BB29["Block 29\n0x402d04\n0x402d23"]
    BB30["Block 30\n0x402d24\n0x402d2f"]
    BB31["Block 31\n0x402d30\n0x402d3b"]
    BB32["Block 32\n0x402d3c\n0x402d4f"]
    BB33["Block 33\n0x402d50\n0x402d5f"]
    BB34["Block 34\n0x402d60\n0x402d63"]
    BB35["Block 35\n0x402d64\n0x402d73"]
    BB36["Block 36\n0x402d74\n0x402d77"]
    BB37["Block 37\n0x402d78\n0x402d8f"]
    BB38["Block 38\n0x402d90\n0x402d97"]
    BB39["Block 39\n0x402d98\n0x402d9f"]
    BB40["Block 40\n0x402da0\n0x402daf"]
    BB41["Block 41\n0x402db0\n0x402db3"]
    BB42["Block 42\n0x402db4\n0x402db7"]
    BB43["Block 43\n0x402db8\n0x402dc3"]
    BB44["Block 44\n0x402dc4\n0x402dcb"]
    BB45["Block 45\n0x402dcc\n0x402dd3"]
    BB46["Block 46\n0x402dd4\n0x402deb"]
    BB47["Block 47\n0x402dec\n0x402df3"]
    BB48["Block 48\n0x402df4\n0x402dfb"]
    BB49["Block 49\n0x402dfc\n0x402e07"]
    BB50["Block 50\n0x402e08\n0x402e17"]
    BB51["Block 51\n0x402e18\n0x402e27"]
    BB52["Block 52\n0x402e28\n0x402e3b"]
    BB53["Block 53\n0x402e3c\n0x402e4b"]
    BB54["Block 54\n0x402e4c\n0x402e5f"]
    BB55["Block 55\n0x402e60\n0x402e7f"]
    BB56["Block 56\n0x402e80\n0x402eab"]
    BB57["Block 57\n0x402eac\n0x402eb7"]
    BB58["Block 58\n0x402eb8\n0x402ec3"]
    BB59["Block 59\n0x402ec4\n0x402ecf"]
    BB60["Block 60\n0x402ed0\n0x402ed7"]
    BB61["Block 61\n0x402ed8\n0x402ee3"]
    BB62["Block 62\n0x402ee4\n0x402eff"]
    BB63["Block 63\n0x402f00\n0x402f33"]
    BB64["Block 64\n0x402f34\n0x402f5b"]
    BB65["Block 65\n0x402f5c\n0x402f6b"]
    BB66["Block 66\n0x402f6c\n0x402f87"]
    BB67["Block 67\n0x402f88\n0x402f97"]
    BB68["Block 68\n0x402f98\n0x402faf"]
    BB69["Block 69\n0x402fb0\n0x402fb7"]
    BB70["Block 70\n0x402fb8\n0x402fbb"]
    BB71["Block 71\n0x402fbc\n0x402fd3"]
    BB72["Block 72\n0x402fd4\n0x402fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB72
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB15
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB71
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB71
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB71
    BB9 -->|"CONDITIONAL JUMP"| BB70
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB70
    BB11 -->|"CONDITIONAL JUMP"| BB70
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB69
    BB13 -->|"CONDITIONAL JUMP"| BB70
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB70
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB70
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB70
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB67
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB2
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB6
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB65
    BB37 -->|"CONDITIONAL JUMP"| BB65
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB37
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB65
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB65
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB11
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB13
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB57
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB61
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB70
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB70
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB69
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB15
    BB71 -->|"FALL THROUGH"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x402ab0 | 0x402af3 | 17 |
| 1 | 0x402af4 | 0x402b07 | 5 |
| 2 | 0x402b08 | 0x402b1b | 5 |
| 3 | 0x402b1c | 0x402b3b | 8 |
| 4 | 0x402b3c | 0x402b3f | 1 |
| 5 | 0x402b40 | 0x402b47 | 2 |
| 6 | 0x402b48 | 0x402b63 | 7 |
| 7 | 0x402b64 | 0x402bab | 18 |
| 8 | 0x402bac | 0x402bcf | 9 |
| 9 | 0x402bd0 | 0x402bdf | 4 |
| 10 | 0x402be0 | 0x402bff | 8 |
| 11 | 0x402c00 | 0x402c0f | 4 |
| 12 | 0x402c10 | 0x402c2b | 7 |
| 13 | 0x402c2c | 0x402c3b | 4 |
| 14 | 0x402c3c | 0x402c5b | 8 |
| 15 | 0x402c5c | 0x402c5f | 1 |
| 16 | 0x402c60 | 0x402c6f | 4 |
| 17 | 0x402c70 | 0x402c73 | 1 |
| 18 | 0x402c74 | 0x402c7b | 2 |
| 19 | 0x402c7c | 0x402c9f | 9 |
| 20 | 0x402ca0 | 0x402ca7 | 2 |
| 21 | 0x402ca8 | 0x402cbb | 5 |
| 22 | 0x402cbc | 0x402cc3 | 2 |
| 23 | 0x402cc4 | 0x402cc7 | 1 |
| 24 | 0x402cc8 | 0x402ccb | 1 |
| 25 | 0x402ccc | 0x402cd7 | 3 |
| 26 | 0x402cd8 | 0x402ce7 | 4 |
| 27 | 0x402ce8 | 0x402cef | 2 |
| 28 | 0x402cf0 | 0x402d03 | 5 |
| 29 | 0x402d04 | 0x402d23 | 8 |
| 30 | 0x402d24 | 0x402d2f | 3 |
| 31 | 0x402d30 | 0x402d3b | 3 |
| 32 | 0x402d3c | 0x402d4f | 5 |
| 33 | 0x402d50 | 0x402d5f | 4 |
| 34 | 0x402d60 | 0x402d63 | 1 |
| 35 | 0x402d64 | 0x402d73 | 4 |
| 36 | 0x402d74 | 0x402d77 | 1 |
| 37 | 0x402d78 | 0x402d8f | 6 |
| 38 | 0x402d90 | 0x402d97 | 2 |
| 39 | 0x402d98 | 0x402d9f | 2 |
| 40 | 0x402da0 | 0x402daf | 4 |
| 41 | 0x402db0 | 0x402db3 | 1 |
| 42 | 0x402db4 | 0x402db7 | 1 |
| 43 | 0x402db8 | 0x402dc3 | 3 |
| 44 | 0x402dc4 | 0x402dcb | 2 |
| 45 | 0x402dcc | 0x402dd3 | 2 |
| 46 | 0x402dd4 | 0x402deb | 6 |
| 47 | 0x402dec | 0x402df3 | 2 |
| 48 | 0x402df4 | 0x402dfb | 2 |
| 49 | 0x402dfc | 0x402e07 | 3 |
| 50 | 0x402e08 | 0x402e17 | 4 |
| 51 | 0x402e18 | 0x402e27 | 4 |
| 52 | 0x402e28 | 0x402e3b | 5 |
| 53 | 0x402e3c | 0x402e4b | 4 |
| 54 | 0x402e4c | 0x402e5f | 5 |
| 55 | 0x402e60 | 0x402e7f | 8 |
| 56 | 0x402e80 | 0x402eab | 11 |
| 57 | 0x402eac | 0x402eb7 | 3 |
| 58 | 0x402eb8 | 0x402ec3 | 3 |
| 59 | 0x402ec4 | 0x402ecf | 3 |
| 60 | 0x402ed0 | 0x402ed7 | 2 |
| 61 | 0x402ed8 | 0x402ee3 | 3 |
| 62 | 0x402ee4 | 0x402eff | 7 |
| 63 | 0x402f00 | 0x402f33 | 13 |
| 64 | 0x402f34 | 0x402f5b | 10 |
| 65 | 0x402f5c | 0x402f6b | 4 |
| 66 | 0x402f6c | 0x402f87 | 7 |
| 67 | 0x402f88 | 0x402f97 | 4 |
| 68 | 0x402f98 | 0x402faf | 6 |
| 69 | 0x402fb0 | 0x402fb7 | 2 |
| 70 | 0x402fb8 | 0x402fbb | 1 |
| 71 | 0x402fbc | 0x402fd3 | 6 |
| 72 | 0x402fd4 | 0x402fef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 14 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 6 | 39 |
| 39 | 40 |
| 5 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 5 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 56 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 64 | 65 |
| 3 | 66 |
| 0 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | f | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bc10, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadConfigFromFile["LoadConfigFromFile"]
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> LoadConfigFromFile
    fgets_callee["fgets"]
    LoadConfigFromFile -->|"call"| fgets_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    realloc_callee["realloc"]
    LoadConfigFromFile -->|"call"| realloc_callee
    strdup_callee["strdup"]
    LoadConfigFromFile -->|"call"| strdup_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    strlen_callee["strlen"]
    LoadConfigFromFile -->|"call"| strlen_callee
    memmove_callee["memmove"]
    LoadConfigFromFile -->|"call"| memmove_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    strcasecmp_callee["strcasecmp"]
    LoadConfigFromFile -->|"call"| strcasecmp_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    strcasecmp_callee["strcasecmp"]
    LoadConfigFromFile -->|"call"| strcasecmp_callee
    realloc_callee["realloc"]
    LoadConfigFromFile -->|"call"| realloc_callee
    strdup_callee["strdup"]
    LoadConfigFromFile -->|"call"| strdup_callee
    strlen_callee["strlen"]
    LoadConfigFromFile -->|"call"| strlen_callee
    memmove_callee["memmove"]
    LoadConfigFromFile -->|"call"| memmove_callee
    isspace_callee["isspace"]
    LoadConfigFromFile -->|"call"| isspace_callee
    free_callee["free"]
    LoadConfigFromFile -->|"call"| free_callee
    strdup_callee["strdup"]
    LoadConfigFromFile -->|"call"| strdup_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    al_print_callee["al_print"]
    LoadConfigFromFile -->|"call"| al_print_callee
    fgets_callee["fgets"]
    LoadConfigFromFile -->|"call"| fgets_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadALConfig` | `—` | `0x402990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fgets` | `<EXTERNAL>` | `0x31bc10` | `0x402aec` | No | Yes | fgets |
| `al_print` | `—` | `0x3f9044` | `0x402b38` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x402b5c` | No | Yes | realloc |
| `strdup` | `—` | `0x31a9a0` | `0x402b88` | No | Yes | strdup |
| `al_print` | `—` | `0x3f9044` | `0x402bc8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x402bf8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x402c54` | No | No |  |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402c68` | No | Yes | isspace |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x402c80` | No | Yes | strlen |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x402c90` | No | Yes | memmove |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402cdc` | No | Yes | isspace |
| `al_print` | `—` | `0x3f9044` | `0x402d20` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x402d48` | No | Yes | strcasecmp |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402da8` | No | Yes | isspace |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402de4` | No | Yes | isspace |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402e00` | No | Yes | isspace |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x402e20` | No | Yes | strcasecmp |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x402e58` | No | Yes | realloc |
| `strdup` | `—` | `0x31a9a0` | `0x402e78` | No | Yes | strdup |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x402e84` | No | Yes | strlen |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x402e94` | No | Yes | memmove |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x402eec` | No | Yes | isspace |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x402f0c` | No | Yes | free |
| `strdup` | `—` | `0x31a9a0` | `0x402f14` | No | Yes | strdup |
| `al_print` | `—` | `0x3f9044` | `0x402f54` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x402fb4` | No | No |  |
| `fgets` | `<EXTERNAL>` | `0x31bc10` | `0x402fc8` | No | Yes | fgets |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c518` | — | — | INDIRECTION | No | Yes |
| `0x89e130` | — | — | DATA | No | Yes |
| `0x4029f0` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a54` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a90` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | LoadConfigFromFile | — | WRITE | Yes | Yes |
