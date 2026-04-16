# Function: `inflate_codes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b2a84` |
| **Signature** | `int inflate_codes(inflate_blocks_statef * s, z_streamp.conflict z, int r)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 435 |
| **Body Range** | `0x3b2a84` .. `0x3b314f` |

## Function Metadata

**Comment:**

infcodes.c:81
DWARF DIE: 1976de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b2a84
 * Signature: int inflate_codes(inflate_blocks_statef * s, z_streamp.conflict z, int r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_fast @ 0x325790 | (global)
 * CALLEE: inflate_flush @ 0x327b10 | (global)
 * TYPE: uint * | uint
 * TYPE: Bytef * * | Bytef
 * TYPE: ulong | ulong
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x003b2fc0) */
/* WARNING: Removing unreachable block (ram,0x003b2f00) */
/* WARNING: Removing unreachable block (ram,0x003b2d74) */
/* WARNING: Removing unreachable block (ram,0x003b2f84) */
/* WARNING: Removing unreachable block (ram,0x003b3034) */
/* infcodes.c:81
   DWARF DIE: 1976de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_codes(inflate_blocks_statef *s,z_streamp_conflict z,int r)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  Bytef *pBVar5;
  int iVar6;
  uint uVar7;
  Bytef *pBVar8;
  char *pcVar9;
  Bytef *pBVar10;
  long lVar11;
  Bytef *pBVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uInt uVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  Bytef **ppBVar20;
  Bytef *pBVar21;
  
                    /* Unresolved local var: Bytef * q@[???]
                       Unresolved local var: inflate_codes_statef.conflict * c@[???]
                       Unresolved local var: Bytef * p@[???]
                       Unresolved local var: uInt n@[???]
                       Unresolved local var: uLong b@[???]
                       Unresolved local var: uInt k@[???]
                       Unresolved local var: uInt m@[???]
                       Unresolved local var: uInt j@[???]
                       Unresolved local var: inflate_huft * t@[???]
                       Unresolved local var: uInt e@[???]
                       Unresolved local var: Bytef * f@[???] */
  pBVar5 = s->write;
  puVar19 = *(uint **)&s->sub;
  pbVar13 = z->next_in;
  uVar16 = z->avail_in;
  uVar18 = s->bitb;
  uVar15 = s->bitk;
  if (pBVar5 < s->read) {
    pBVar8 = s->read + ~(ulong)pBVar5;
  }
  else {
    pBVar8 = s->end + -(long)pBVar5;
  }
  ppBVar20 = &s->end;
  uVar3 = *puVar19;
joined_r0x003b2afc:
  do {
    if (9 < uVar3) {
      iVar2 = -2;
switchD_003b3074_caseD_3b30c4:
      s->bitb = uVar18;
      s->bitk = uVar15;
      pBVar8 = z->next_in;
      z->avail_in = uVar16;
      z->next_in = pbVar13;
      z->total_in = (uLong)(pbVar13 + (z->total_in - (long)pBVar8));
      s->write = pBVar5;
      iVar2 = inflate_flush(s,z,iVar2);
      return iVar2;
    }
LAB_003b3064:
    uVar7 = (uint)pBVar8;
    iVar2 = 1;
    switch((long)&switchD_003b3074::switchdataD_00819330 +
           (long)(int)(&switchD_003b3074::switchdataD_00819330)[uVar3]) {
    case 0x3b2b04:
      if ((9 < uVar16) && (0x101 < uVar7)) {
        s->bitb = uVar18;
        s->bitk = uVar15;
        pBVar8 = z->next_in;
        z->avail_in = uVar16;
        z->next_in = pbVar13;
        z->total_in = (uLong)(pbVar13 + (z->total_in - (long)pBVar8));
        s->write = pBVar5;
        r = inflate_fast((uint)(byte)puVar19[6],(uint)*(byte *)((long)puVar19 + 0x19),
                         *(inflate_huft **)(puVar19 + 8),*(inflate_huft **)(puVar19 + 10),s,z);
        pBVar5 = s->write;
        pbVar13 = z->next_in;
        uVar16 = z->avail_in;
        uVar18 = s->bitb;
        uVar15 = s->bitk;
        if (pBVar5 < s->read) {
          pBVar8 = s->read + ~(ulong)pBVar5;
        }
        else {
          pBVar8 = *ppBVar20 + -(long)pBVar5;
        }
        if (r != 0) {
          uVar3 = 7;
          if (r != 1) {
            uVar3 = 9;
          }
          *puVar19 = uVar3;
          goto joined_r0x003b2afc;
        }
      }
      uVar3 = (uint)(byte)puVar19[6];
      *(undefined8 *)(puVar19 + 2) = *(undefined8 *)(puVar19 + 8);
      puVar19[4] = uVar3;
      *puVar19 = 1;
      iVar2 = r;
      if (uVar15 < uVar3) {
LAB_003b2bac:
        do {
          if (uVar16 == 0) goto LAB_003b30c0;
          pbVar14 = pbVar13 + 1;
          uVar4 = (ulong)uVar15;
          uVar15 = uVar15 + 8;
          r = 0;
          uVar16 = uVar16 - 1;
          uVar18 = (ulong)*pbVar13 << (uVar4 & 0x3f) | uVar18;
          pbVar13 = pbVar14;
          iVar2 = 0;
        } while (uVar15 < uVar3);
      }
      break;
    case 0x3b2ba0:
      uVar3 = puVar19[4];
      iVar2 = r;
      if (uVar15 < uVar3) goto LAB_003b2bac;
      break;
    case 0x3b2bdc:
      uVar7 = puVar19[2];
      for (; uVar15 < uVar7; uVar15 = uVar15 + 8) {
        if (uVar16 == 0) goto LAB_003b30c0;
        r = 0;
        uVar16 = uVar16 - 1;
        uVar18 = (ulong)*pbVar13 << ((ulong)uVar15 & 0x3f) | uVar18;
        pbVar13 = pbVar13 + 1;
      }
      uVar3 = (uint)*(byte *)((long)puVar19 + 0x19);
      uVar17 = (uint)uVar18;
      uVar15 = uVar15 - uVar7;
      uVar18 = uVar18 >> ((ulong)uVar7 & 0x3f);
      puVar19[1] = puVar19[1] + (inflate_mask[uVar7] & uVar17);
      puVar19[4] = uVar3;
      *(undefined8 *)(puVar19 + 2) = *(undefined8 *)(puVar19 + 10);
      *puVar19 = 3;
      iVar2 = r;
      if (uVar15 < uVar3) {
LAB_003b2c24:
        do {
          if (uVar16 == 0) goto LAB_003b30c0;
          pbVar14 = pbVar13 + 1;
          uVar4 = (ulong)uVar15;
          uVar15 = uVar15 + 8;
          r = 0;
          uVar16 = uVar16 - 1;
          uVar18 = (ulong)*pbVar13 << (uVar4 & 0x3f) | uVar18;
          pbVar13 = pbVar14;
          iVar2 = 0;
        } while (uVar15 < uVar3);
      }
      goto LAB_003b2d28;
    case 0x3b2c18:
      uVar3 = puVar19[4];
      iVar2 = r;
      if (uVar15 < uVar3) goto LAB_003b2c24;
LAB_003b2d28:
      r = iVar2;
      lVar11 = *(long *)(puVar19 + 2);
      uVar4 = (ulong)(inflate_mask[uVar3] & (uint)uVar18);
      pbVar14 = (byte *)(lVar11 + uVar4 * 8);
      bVar1 = *pbVar14;
      uVar18 = uVar18 >> ((ulong)pbVar14[1] & 0x3f);
      uVar15 = uVar15 - pbVar14[1];
      if ((bVar1 >> 4 & 1) != 0) {
        puVar19[2] = bVar1 & 0xf;
        uVar3 = 4;
        puVar19[3] = *(uint *)(lVar11 + uVar4 * 8 + 4);
        goto LAB_003b2fcc;
      }
      if ((bVar1 >> 6 & 1) != 0) {
        pcVar9 = "invalid distance code";
        goto LAB_003b3140;
      }
      puVar19[4] = (uint)bVar1;
      *(byte **)(puVar19 + 2) = pbVar14 + (ulong)*(uint *)(lVar11 + uVar4 * 8 + 4) * 8;
      uVar3 = 3;
      goto LAB_003b3064;
    case 0x3b2c54:
      uVar3 = puVar19[2];
      for (; uVar15 < uVar3; uVar15 = uVar15 + 8) {
        if (uVar16 == 0) goto LAB_003b30c0;
        r = 0;
        uVar16 = uVar16 - 1;
        uVar18 = (ulong)*pbVar13 << ((ulong)uVar15 & 0x3f) | uVar18;
        pbVar13 = pbVar13 + 1;
      }
      uVar15 = uVar15 - uVar3;
      uVar7 = (uint)uVar18;
      uVar18 = uVar18 >> ((ulong)uVar3 & 0x3f);
      uVar3 = puVar19[3] + (inflate_mask[uVar3] & uVar7);
      puVar19[3] = uVar3;
      *puVar19 = 5;
      goto LAB_003b2dc0;
    case 0x3b2c90:
      uVar3 = puVar19[3];
LAB_003b2dc0:
      lVar11 = (long)pBVar5 - (long)s->window;
      if ((uint)lVar11 < uVar3) {
        uVar4 = (ulong)uVar3 - lVar11;
        pBVar10 = *ppBVar20;
      }
      else {
        uVar4 = (ulong)uVar3;
        pBVar10 = pBVar5;
      }
      pBVar12 = pBVar5;
      iVar2 = r;
      if (puVar19[1] != 0) {
        pBVar10 = pBVar10 + -uVar4;
        do {
          iVar6 = (int)pBVar8;
          pBVar5 = pBVar12;
          if (iVar6 == 0) {
            if (pBVar12 == *ppBVar20) {
              pBVar8 = s->read;
              pBVar5 = s->window;
              if (pBVar8 != pBVar5) {
                iVar6 = (int)pBVar8 + -1;
                if (pBVar8 <= pBVar5) {
                  iVar6 = (int)pBVar12;
                }
                iVar6 = iVar6 - (int)pBVar5;
                pBVar12 = pBVar5;
                if (iVar6 != 0) goto LAB_003b2ea4;
              }
            }
            s->write = pBVar12;
            iVar2 = inflate_flush(s,z,r);
            pBVar8 = s->read;
            pBVar5 = s->write;
            uVar3 = (uint)pBVar5;
            if (pBVar5 < pBVar8) {
              pBVar12 = *ppBVar20;
              iVar6 = ~uVar3 + (int)pBVar8;
            }
            else {
              pBVar12 = *ppBVar20;
              iVar6 = (int)pBVar12 - uVar3;
            }
            if ((pBVar5 == pBVar12) && (pBVar12 = s->window, pBVar8 != pBVar12)) {
              uVar7 = (int)pBVar8 - 1;
              if (pBVar8 <= pBVar12) {
                uVar7 = uVar3;
              }
              iVar6 = uVar7 - (int)pBVar12;
              pBVar5 = pBVar12;
            }
            if (iVar6 == 0) goto switchD_003b3074_caseD_3b30c4;
          }
LAB_003b2ea4:
          pBVar21 = pBVar10 + 1;
          pBVar8 = (Bytef *)(ulong)(iVar6 - 1);
          pBVar12 = pBVar5 + 1;
          *pBVar5 = *pBVar10;
          if (pBVar21 == *ppBVar20) {
            pBVar21 = s->window;
          }
          uVar3 = puVar19[1];
          r = 0;
          puVar19[1] = uVar3 - 1;
          pBVar10 = pBVar21;
          iVar2 = 0;
        } while (uVar3 - 1 != 0);
      }
      r = iVar2;
      uVar3 = 0;
      *puVar19 = 0;
      pBVar5 = pBVar12;
      goto LAB_003b3064;
    case 0x3b2c98:
      pBVar10 = pBVar5;
      if (uVar7 != 0) goto LAB_003b3014;
      if (pBVar5 == *ppBVar20) {
        pBVar8 = s->read;
        pBVar10 = s->window;
        if (pBVar8 != pBVar10) {
          iVar2 = (int)pBVar8 + -1;
          if (pBVar8 <= pBVar10) {
            iVar2 = (int)pBVar5;
          }
          uVar7 = iVar2 - (int)pBVar10;
          pBVar5 = pBVar10;
          if (uVar7 != 0) goto LAB_003b3014;
        }
      }
      s->write = pBVar5;
      iVar2 = inflate_flush(s,z,r);
      pBVar8 = s->read;
      pBVar5 = s->write;
      uVar3 = (uint)pBVar5;
      if (pBVar5 < pBVar8) {
        pBVar10 = *ppBVar20;
        uVar7 = ~uVar3 + (int)pBVar8;
      }
      else {
        pBVar10 = *ppBVar20;
        uVar7 = (int)pBVar10 - uVar3;
      }
      if ((pBVar5 == pBVar10) && (pBVar10 = s->window, pBVar8 != pBVar10)) {
        uVar7 = (int)pBVar8 - 1;
        if (pBVar8 <= pBVar10) {
          uVar7 = uVar3;
        }
        uVar7 = uVar7 - (int)pBVar10;
        pBVar5 = pBVar10;
      }
      pBVar10 = pBVar5;
      if (uVar7 == 0) goto switchD_003b3074_caseD_3b30c4;
LAB_003b3014:
      uVar3 = 0;
      r = 0;
      pBVar8 = (Bytef *)(ulong)(uVar7 - 1);
      *pBVar10 = (Bytef)puVar19[2];
      *puVar19 = 0;
      pBVar5 = pBVar10 + 1;
      goto LAB_003b3064;
    case 0x3b3078:
      if (7 < uVar15) {
        uVar16 = uVar16 + 1;
        pbVar13 = pbVar13 + -1;
        uVar15 = uVar15 - 8;
      }
      s->write = pBVar5;
      iVar2 = inflate_flush(s,z,r);
      pBVar5 = s->write;
      if (s->read == pBVar5) {
        *puVar19 = 8;
        iVar2 = 1;
      }
    case 0x3b30c4:
      goto switchD_003b3074_caseD_3b30c4;
    case 0x3b311c:
      iVar2 = -3;
      goto switchD_003b3074_caseD_3b30c4;
    }
    r = iVar2;
    lVar11 = *(long *)(puVar19 + 2);
    uVar4 = (ulong)(inflate_mask[uVar3] & (uint)uVar18);
    pbVar14 = (byte *)(lVar11 + uVar4 * 8);
    bVar1 = *pbVar14;
    uVar18 = uVar18 >> ((ulong)pbVar14[1] & 0x3f);
    uVar15 = uVar15 - pbVar14[1];
    if (bVar1 == 0) {
      uVar3 = 6;
      puVar19[2] = *(uint *)(lVar11 + uVar4 * 8 + 4);
      goto LAB_003b2fcc;
    }
    if ((bVar1 >> 4 & 1) != 0) {
      puVar19[2] = bVar1 & 0xf;
      uVar7 = *(uint *)(lVar11 + uVar4 * 8 + 4);
      uVar3 = 2;
      *puVar19 = 2;
      puVar19[1] = uVar7;
      goto LAB_003b3064;
    }
    if ((bVar1 >> 6 & 1) == 0) {
      puVar19[4] = (uint)bVar1;
      *(byte **)(puVar19 + 2) = pbVar14 + (ulong)*(uint *)(lVar11 + uVar4 * 8 + 4) * 8;
      uVar3 = 1;
      goto LAB_003b3064;
    }
    if ((bVar1 >> 5 & 1) == 0) {
      pcVar9 = "invalid literal/length code";
LAB_003b3140:
      *puVar19 = 9;
      z->msg = pcVar9;
      iVar2 = -3;
      goto switchD_003b3074_caseD_3b30c4;
    }
    uVar3 = 7;
LAB_003b2fcc:
    *puVar19 = uVar3;
  } while( true );
LAB_003b30c0:
  uVar16 = 0;
  iVar2 = r;
  goto switchD_003b3074_caseD_3b30c4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b2aa8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3b2aa8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3b2aa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b2aa8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b2aac` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000736, 8)` | Load value from memory address |
| 5 | `0x3b2aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b2aac` | **CAST** | `(unique, 0x10000736, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x3b2ab0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 8 | `0x3b2ab0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b2ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b2ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b2ab8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3b2ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b2abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3b2abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b2ac0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 16 | `0x3b2ac4` | **CBRANCH** | `` | `(ram, 0x3b2ad8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b2ac8` | **INT_NEGATE** | `(register, 0x4050, 8)` | `(unique, 0x10000746, 8)` | Bitwise NOT (one's complement) |
| 18 | `0x3b2ac8` | **CAST** | `(unique, 0x10000746, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 19 | `0x3b2acc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3b2ad4` | **BRANCH** | `` | `(ram, 0x3b2ae4, 1)` | Unconditional jump to target address |
| 21 | `0x3b2adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 22 | `0x3b2adc` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b2ae0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x1000002d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3b2ae0` | **INT_2COMP** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000073e, 8)` | Two's complement negation (unary minus) |
| 25 | `0x3b2ae0` | **CAST** | `(unique, 0x1000073e, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 26 | `0x3b2ae4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3b2ae4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b2ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 29 | `0x3b2afc` | **INT_LESS** | `(unique, 0x100005a5, 1)` | `(const, 0x9, 4), (unique, 0x100005a1, 4)` | Unsigned integer less-than (<) |
| 30 | `0x3b2afc` | **CBRANCH** | `` | `(ram, 0x3b3064, 1), (unique, 0x100005a5, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x10000581, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x10000589, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x10000595, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x100005a6, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3b2afc` | **MULTIEQUAL** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000575, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b2afc` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x10000581, 8)` | Direct copy/assignment of a value |
| 40 | `0x3b2b04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 41 | `0x3b2b08` | **CBRANCH** | `` | `(ram, 0x3b2f10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3b2b0c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x101, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3b2b10` | **CBRANCH** | `` | `(ram, 0x3b2f10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3b2b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 45 | `0x3b2b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b2b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 47 | `0x3b2b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b2b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 49 | `0x3b2b1c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b2b20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3b2b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b2b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 53 | `0x3b2b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b2b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 55 | `0x3b2b28` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b2b30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x10000286, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3b2b30` | **INT_SUB** | `(unique, 0x10000286, 8)` | `(register, 0x4050, 8), (unique, 0x100007c2, 8)` | Integer subtraction |
| 58 | `0x3b2b30` | **CAST** | `(unique, 0x100007c2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x3b2b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100007ca, 8)` | Store value to memory address |
| 60 | `0x3b2b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b2b34` | **CAST** | `(unique, 0x100007ca, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 62 | `0x3b2b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 63 | `0x3b2b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b2b3c` | **LOAD** | `(unique, 0x100005b6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x3b2b3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3b2b3c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x3b2b40` | **INT_ADD** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x19, 8)` | Integer addition |
| 68 | `0x3b2b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3b2b40` | **CAST** | `(unique, 0x100007d2, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 70 | `0x3b2b40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 71 | `0x3b2b44` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8)` | Load value from memory address |
| 72 | `0x3b2b44` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 73 | `0x3b2b44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3b2b44` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3b2b44` | **CAST** | `(unique, 0x100007e2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 76 | `0x3b2b44` | **CAST** | `(unique, 0x100007ea, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 77 | `0x3b2b50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325790, 8), (register, 0x4000, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 78 | `0x3b2b50` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3b2b50` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3b2b54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x3b2b54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 82 | `0x3b2b54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b2b54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b2b58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 85 | `0x3b2b58` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b2b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x3b2b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b2b60` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3b2b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b2b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x3b2b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b2b68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 93 | `0x3b2b70` | **CBRANCH** | `` | `(ram, 0x3b2f04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3b2b74` | **INT_NEGATE** | `(register, 0x4050, 8)` | `(unique, 0x100007fa, 8)` | Bitwise NOT (one's complement) |
| 95 | `0x3b2b74` | **CAST** | `(unique, 0x100007fa, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 96 | `0x3b2b78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3b2b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 98 | `0x3b2b88` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 99 | `0x3b2b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3b2b8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3b2b8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 102 | `0x3b2b90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 103 | `0x3b2ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x3b2ba0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3b2ba4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 106 | `0x3b2ba8` | **CBRANCH** | `` | `(ram, 0x3b2f30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3b2ba8` | **COPY** | `(unique, 0x1000067e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 108 | `0x3b2ba8` | **COPY** | `(unique, 0x100006c2, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 109 | `0x3b2bac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x3b2bac` | **CBRANCH** | `` | `(ram, 0x3b30c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000067e, 8), (unique, 0x10000686, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x0, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3b2bac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3b2bb0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3b2bb0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 121 | `0x3b2bb0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3b2bb4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x3b2bb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x3b2bbc` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x3b2bc0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 126 | `0x3b2bc0` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 127 | `0x3b2bc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x3b2bc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 129 | `0x3b2bcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 130 | `0x3b2bd0` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8)` | Bitwise OR |
| 131 | `0x3b2bd4` | **CBRANCH** | `` | `(ram, 0x3b2bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3b2bd4` | **COPY** | `(unique, 0x10000686, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 133 | `0x3b2bd4` | **COPY** | `(unique, 0x100006be, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 134 | `0x3b2bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x3b2bdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3b2bdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3b2be0` | **INT_LESS** | `(unique, 0x10000515, 1)` | `(unique, 0x10000532, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 138 | `0x3b2be4` | **CBRANCH** | `` | `(ram, 0x3b2ce0, 1), (unique, 0x10000515, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3b2be4` | **MULTIEQUAL** | `(unique, 0x10000516, 8)` | `(unique, 0x10000726, 8), (unique, 0x1000072e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3b2be4` | **MULTIEQUAL** | `(unique, 0x1000051e, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3b2be4` | **MULTIEQUAL** | `(unique, 0x10000526, 4)` | `(register, 0x4010, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3b2be4` | **MULTIEQUAL** | `(unique, 0x1000052e, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3b2be4` | **MULTIEQUAL** | `(unique, 0x10000532, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3b2be4` | **COPY** | `(unique, 0x10000726, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 145 | `0x3b2be8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000052e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x3b2be8` | **CBRANCH** | `` | `(ram, 0x3b30c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3b2bec` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000516, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3b2bec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000516, 8)` | Load value from memory address |
| 149 | `0x3b2bec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3b2bf0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000532, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x3b2bf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000532, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x3b2bf8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x3b2bfc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 154 | `0x3b2bfc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 155 | `0x3b2c04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000052e, 4), (const, 0x1, 4)` | Integer subtraction |
| 156 | `0x3b2c0c` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (unique, 0x1000051e, 8)` | Bitwise OR |
| 157 | `0x3b2c10` | **COPY** | `(unique, 0x1000072e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 158 | `0x3b2c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x3b2c18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3b2c1c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 161 | `0x3b2c20` | **CBRANCH** | `` | `(ram, 0x3b2d24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3b2c20` | **COPY** | `(unique, 0x1000068e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 163 | `0x3b2c20` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 164 | `0x3b2c24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x3b2c24` | **CBRANCH** | `` | `(ram, 0x3b30c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x10000516...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x0, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3b2c24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3b2c28` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3b2c28` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 174 | `0x3b2c28` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3b2c2c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x3b2c30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x3b2c34` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x3b2c38` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 179 | `0x3b2c38` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 180 | `0x3b2c3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x3b2c40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 182 | `0x3b2c44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 183 | `0x3b2c48` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8)` | Bitwise OR |
| 184 | `0x3b2c4c` | **CBRANCH** | `` | `(ram, 0x3b2c24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3b2c4c` | **COPY** | `(unique, 0x10000696, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 186 | `0x3b2c4c` | **COPY** | `(unique, 0x100006ce, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 187 | `0x3b2c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x3b2c54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x3b2c54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3b2c58` | **INT_LESS** | `(unique, 0x100004f4, 1)` | `(unique, 0x10000511, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 191 | `0x3b2c5c` | **CBRANCH** | `` | `(ram, 0x3b2d94, 1), (unique, 0x100004f4, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3b2c5c` | **MULTIEQUAL** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000716, 8), (unique, 0x1000071e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3b2c5c` | **MULTIEQUAL** | `(unique, 0x100004fd, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3b2c5c` | **MULTIEQUAL** | `(unique, 0x10000505, 4)` | `(register, 0x4010, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3b2c5c` | **MULTIEQUAL** | `(unique, 0x1000050d, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3b2c5c` | **MULTIEQUAL** | `(unique, 0x10000511, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3b2c5c` | **COPY** | `(unique, 0x10000716, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 198 | `0x3b2c60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000050d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x3b2c60` | **CBRANCH** | `` | `(ram, 0x3b30c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3b2c64` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100004f5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3b2c64` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8)` | Load value from memory address |
| 202 | `0x3b2c64` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3b2c68` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000511, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3b2c6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000511, 4), (const, 0x8, 4)` | Integer addition |
| 205 | `0x3b2c70` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x3b2c74` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 207 | `0x3b2c74` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 208 | `0x3b2c7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000050d, 4), (const, 0x1, 4)` | Integer subtraction |
| 209 | `0x3b2c84` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (unique, 0x100004fd, 8)` | Bitwise OR |
| 210 | `0x3b2c88` | **COPY** | `(unique, 0x1000071e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 211 | `0x3b2c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x3b2c90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3b2c94` | **BRANCH** | `` | `(ram, 0x3b2dc0, 1)` | Unconditional jump to target address |
| 214 | `0x3b2c98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x3b2c98` | **CBRANCH** | `` | `(ram, 0x3b3014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3b2c98` | **COPY** | `(unique, 0x1000061e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 217 | `0x3b2c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 218 | `0x3b2ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 219 | `0x3b2ca4` | **CBRANCH** | `` | `(ram, 0x3b3038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3b2ca4` | **COPY** | `(unique, 0x1000062e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 221 | `0x3b2ca8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000062e, 8), (unique, 0x10000636, 8), (unique, 0x1000063e...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3b2cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 223 | `0x3b2cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b2cb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 225 | `0x3b2cb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 226 | `0x3b2cb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 227 | `0x3b2cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3b2cb8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b2cc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 230 | `0x3b2cc4` | **CBRANCH** | `` | `(ram, 0x3b2fe0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3b2cc4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x3b2cc4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3b2cc8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 234 | `0x3b2ccc` | **INT_NEGATE** | `(unique, 0x10000163, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 235 | `0x3b2cd0` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x10000163, 4), (register, 0x4058, 4)` | Integer addition |
| 236 | `0x3b2ce4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 237 | `0x3b2ce4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b2ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ee, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3b2ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x3b2ce8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3b2cec` | **INT_ADD** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x19, 8)` | Integer addition |
| 242 | `0x3b2cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x3b2cec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3b2cec` | **CAST** | `(unique, 0x1000077a, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 245 | `0x3b2cec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 246 | `0x3b2cf0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 247 | `0x3b2cf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3b2cf0` | **CAST** | `(unique, 0x1000078a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 249 | `0x3b2cf4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | Bitwise AND |
| 250 | `0x3b2cf4` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x1000051e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3b2cf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000532, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 252 | `0x3b2cfc` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 253 | `0x3b2cfc` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(unique, 0x1000051e, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 254 | `0x3b2d00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24900, 4)` | Integer addition |
| 255 | `0x3b2d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 256 | `0x3b2d04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3b2d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 258 | `0x3b2d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3b2d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (register, 0x4070, 8)` | Store value to memory address |
| 260 | `0x3b2d14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3b2d14` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 262 | `0x3b2d18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x3, 4)` | Store value to memory address |
| 263 | `0x3b2d1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 264 | `0x3b2d20` | **CBRANCH** | `` | `(ram, 0x3b2c24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3b2d20` | **COPY** | `(unique, 0x100006d6, 4)` | `(unique, 0x10000526, 4)` | Direct copy/assignment of a value |
| 266 | `0x3b2d28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3b2d28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x3b2d28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000696, 8), (register, 0x40a8, 8), (unique, 0x10000516, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3b2d28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3b2d28` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3b2d28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3b2d28` | **MULTIEQUAL** | `(unique, 0x100006da, 4)` | `(unique, 0x100006ce, 4), (unique, 0x100006d2, 4), (unique, 0x100006d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3b2d28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3b2d28` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b2d28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f6, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3b2d28` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100006da, 4)` | Direct copy/assignment of a value |
| 277 | `0x3b2d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8)` | Load value from memory address |
| 278 | `0x3b2d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3b2d2c` | **CAST** | `(unique, 0x1000079a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 280 | `0x3b2d30` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | Bitwise AND |
| 281 | `0x3b2d30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x3b2d30` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x3b2d34` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 284 | `0x3b2d34` | **INT_ADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 285 | `0x3b2d34` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 286 | `0x3b2d38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3b2d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x3b2d38` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3b2d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 290 | `0x3b2d40` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 291 | `0x3b2d40` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 292 | `0x3b2d44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (register, 0x4070, 4)` | Integer subtraction |
| 293 | `0x3b2d44` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x3b2d48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000160, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x3b2d48` | **CBRANCH** | `` | `(ram, 0x3b2d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3b2d48` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x3b2d48` | **INT_RIGHT** | `(unique, 0x1000015f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x3b2d48` | **INT_AND** | `(unique, 0x10000160, 1)` | `(unique, 0x1000015f, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x3b2d4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000162, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 300 | `0x3b2d4c` | **CBRANCH** | `` | `(ram, 0x3b3124, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3b2d4c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x3b2d4c` | **INT_RIGHT** | `(unique, 0x10000161, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x3b2d4c` | **INT_AND** | `(unique, 0x10000162, 1)` | `(unique, 0x10000161, 1), (const, 0x1, 1)` | Bitwise AND |
| 304 | `0x3b2d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 305 | `0x3b2d50` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3b2d54` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 307 | `0x3b2d54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 308 | `0x3b2d58` | **INT_ADD** | `(unique, 0x100007b2, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 309 | `0x3b2d58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x3b2d58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x3b2d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007b2, 8)` | Type cast without changing bit representation |
| 312 | `0x3b2d60` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 313 | `0x3b2d60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3b2d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 315 | `0x3b2d64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3b2d64` | **CAST** | `(unique, 0x100007ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 317 | `0x3b2d68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 318 | `0x3b2d78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xf, 4)` | Bitwise AND |
| 319 | `0x3b2d7c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 320 | `0x3b2d7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 321 | `0x3b2d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 322 | `0x3b2d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x3b2d84` | **INT_ADD** | `(unique, 0x100007aa, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 324 | `0x3b2d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x3b2d84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 326 | `0x3b2d88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 327 | `0x3b2d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 328 | `0x3b2d8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3b2d90` | **BRANCH** | `` | `(ram, 0x3b2fcc, 1)` | Unconditional jump to target address |
| 330 | `0x3b2d98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 331 | `0x3b2d98` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3b2d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x3b2d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x3b2d9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3b2da0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000511, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 336 | `0x3b2da8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | Bitwise AND |
| 337 | `0x3b2da8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x100004fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x3b2dac` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 339 | `0x3b2dac` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(unique, 0x100004fd, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 340 | `0x3b2db0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24900, 4)` | Integer addition |
| 341 | `0x3b2db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 342 | `0x3b2db8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3b2dbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x5, 4)` | Store value to memory address |
| 344 | `0x3b2dc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100004f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x10000505, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x1000050d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3b2dc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3b2dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b2dc4` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x10000762, 8), (unique, 0x1000076a, 8)` | Integer subtraction |
| 353 | `0x3b2dc4` | **CAST** | `(unique, 0x10000762, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 354 | `0x3b2dc4` | **CAST** | `(unique, 0x1000076a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 355 | `0x3b2dc8` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x3b2dcc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 357 | `0x3b2dcc` | **CBRANCH** | `` | `(ram, 0x3b2de0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3b2dd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 359 | `0x3b2dd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3b2dd8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer subtraction |
| 361 | `0x3b2ddc` | **BRANCH** | `` | `(ram, 0x3b2de8, 1)` | Unconditional jump to target address |
| 362 | `0x3b2ddc` | **COPY** | `(unique, 0x1000066e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 363 | `0x3b2de0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3b2de4` | **COPY** | `(unique, 0x10000676, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 365 | `0x3b2de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x3b2de8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3b2de8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000066e, 8), (unique, 0x10000676, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b2de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3b2df0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x3b2df0` | **CBRANCH** | `` | `(ram, 0x3b2edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3b2df0` | **COPY** | `(unique, 0x10000646, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 372 | `0x3b2df0` | **COPY** | `(unique, 0x100006de, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 373 | `0x3b2df4` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x4058, 8), (unique, 0x1000008d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3b2df4` | **INT_2COMP** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 375 | `0x3b2df8` | **BRANCH** | `` | `(ram, 0x3b2e28, 1)` | Unconditional jump to target address |
| 376 | `0x3b2df8` | **COPY** | `(unique, 0x100006ae, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 377 | `0x3b2dfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x3b2dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3b2e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x3b2e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3b2e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 382 | `0x3b2e08` | **CBRANCH** | `` | `(ram, 0x3b2e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3b2e08` | **COPY** | `(unique, 0x100005f6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 384 | `0x3b2e0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 385 | `0x3b2e0c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x3b2e10` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 387 | `0x3b2e14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3b2e14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3b2e14` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x3b2e18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer subtraction |
| 391 | `0x3b2e18` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x3b2e20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x3b2e20` | **CBRANCH** | `` | `(ram, 0x3b2ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 394 | `0x3b2e20` | **COPY** | `(unique, 0x100005fe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 395 | `0x3b2e28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 396 | `0x3b2e28` | **CBRANCH** | `` | `(ram, 0x3b2ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 397 | `0x3b2e28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000646, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3b2e28` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x3b2e28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3b2e28` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100006ae, 8), (unique, 0x100006b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3b2e28` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3b2e28` | **COPY** | `(unique, 0x100005e6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 403 | `0x3b2e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 404 | `0x3b2e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 405 | `0x3b2e34` | **CBRANCH** | `` | `(ram, 0x3b2dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x3b2e34` | **COPY** | `(unique, 0x100005ee, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 407 | `0x3b2e38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005ee, 8), (unique, 0x100005f6, 8), (unique, 0x100005fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3b2e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 409 | `0x3b2e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3b2e44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 411 | `0x3b2e48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 412 | `0x3b2e48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 413 | `0x3b2e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3b2e48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3b2e50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 416 | `0x3b2e54` | **CBRANCH** | `` | `(ram, 0x3b2e70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3b2e54` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x3b2e54` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x3b2e58` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 420 | `0x3b2e5c` | **INT_NEGATE** | `(unique, 0x1000016f, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 421 | `0x3b2e60` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x1000016f, 4), (register, 0x4058, 4)` | Integer addition |
| 422 | `0x3b2e70` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 423 | `0x3b2e74` | **INT_SUB** | `(register, 0x4050, 4)` | `(unique, 0x1000017b, 4), (register, 0x4048, 4)` | Integer subtraction |
| 424 | `0x3b2e74` | **SUBPIECE** | `(unique, 0x1000017b, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x3b2e78` | **INT_EQUAL** | `(unique, 0x100004e3, 1)` | `(unique, 0x48700, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 426 | `0x3b2e7c` | **CBRANCH** | `` | `(ram, 0x3b2ea0, 1), (unique, 0x100004e3, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3b2e7c` | **MULTIEQUAL** | `(unique, 0x100004e4, 4)` | `(register, 0x4050, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3b2e7c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3b2e7c` | **COPY** | `(unique, 0x100005ce, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 430 | `0x3b2e80` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x3b2e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3b2e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 433 | `0x3b2e88` | **CBRANCH** | `` | `(ram, 0x3b2ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x3b2e88` | **COPY** | `(unique, 0x100005d6, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 435 | `0x3b2e8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 436 | `0x3b2e90` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48400, 8), (register, 0x4060, 8)` | Unsigned integer less-than-or-equal (<=) |
| 437 | `0x3b2e94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3b2e94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3b2e94` | **COPY** | `(unique, 0x100005be, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 440 | `0x3b2e94` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 441 | `0x3b2e98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Integer subtraction |
| 442 | `0x3b2e98` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x3b2e9c` | **COPY** | `(unique, 0x100005de, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 444 | `0x3b2ea0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 445 | `0x3b2ea0` | **CBRANCH** | `` | `(ram, 0x3b30c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3b2ea0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005ce, 8), (unique, 0x100005d6, 8), (unique, 0x100005de...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3b2ea0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e4, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3b2ea0` | **COPY** | `(unique, 0x10000702, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 449 | `0x3b2ea4` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x3b2ea4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 451 | `0x3b2ea4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005e6, 8), (register, 0x4048, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3b2ea4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3b2ea8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 454 | `0x3b2ea8` | **INT_ZEXT** | `(unique, 0x10000772, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 455 | `0x3b2ea8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000772, 8)` | Type cast without changing bit representation |
| 456 | `0x3b2eac` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3b2eac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 458 | `0x3b2eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 459 | `0x3b2eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 460 | `0x3b2eb8` | **CBRANCH** | `` | `(ram, 0x3b2ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x3b2ebc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x3b2ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x3b2ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x3b2ec0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3b2ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x3b2ec4` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 467 | `0x3b2ec8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x3b2ecc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 469 | `0x3b2ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 470 | `0x3b2ed0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x3b2ed4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 472 | `0x3b2ed4` | **CBRANCH** | `` | `(ram, 0x3b2e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3b2ed4` | **COPY** | `(unique, 0x100006b6, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 474 | `0x3b2ed4` | **COPY** | `(unique, 0x100006e2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 475 | `0x3b2ee0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000646, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3b2ee0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3b2ee0` | **MULTIEQUAL** | `(unique, 0x100006e6, 4)` | `(unique, 0x100006de, 4), (unique, 0x100006e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3b2ee0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100006e6, 4)` | Direct copy/assignment of a value |
| 479 | `0x3b2ee8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 480 | `0x3b2eec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x3b2efc` | **COPY** | `(unique, 0x10000666, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 482 | `0x3b2f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 483 | `0x3b2f08` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3b2f08` | **INT_2COMP** | `(unique, 0x100000e9, 8)` | `(unique, 0x100007f2, 8)` | Two's complement negation (unary minus) |
| 485 | `0x3b2f08` | **CAST** | `(unique, 0x100007f2, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 486 | `0x3b2f0c` | **INT_NOTEQUAL** | `(unique, 0x1000057d, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x3b2f0c` | **CBRANCH** | `` | `(ram, 0x3b2b80, 1), (unique, 0x1000057d, 1)` | Conditional branch based on boolean condition |
| 488 | `0x3b2f0c` | **MULTIEQUAL** | `(unique, 0x10000575, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3b2f10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 490 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x10000575, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3b2f10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3b2f10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x3b2f10` | **CAST** | `(unique, 0x10000802, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 499 | `0x3b2f14` | **LOAD** | `(unique, 0x100005ba, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 500 | `0x3b2f14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 501 | `0x3b2f14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3b2f14` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x3b2f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 504 | `0x3b2f18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x3b2f18` | **CAST** | `(unique, 0x1000080a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 506 | `0x3b2f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 507 | `0x3b2f20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x3b2f24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 4)` | Store value to memory address |
| 509 | `0x3b2f28` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 510 | `0x3b2f2c` | **CBRANCH** | `` | `(ram, 0x3b2bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 511 | `0x3b2f2c` | **COPY** | `(unique, 0x100006c6, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 512 | `0x3b2f34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 513 | `0x3b2f34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 514 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000686, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3b2f34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3b2f34` | **MULTIEQUAL** | `(unique, 0x100006ca, 4)` | `(unique, 0x100006be, 4), (unique, 0x100006c2, 4), (unique, 0x100006c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3b2f34` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3b2f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000206, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3b2f34` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100006ca, 4)` | Direct copy/assignment of a value |
| 525 | `0x3b2f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 526 | `0x3b2f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3b2f38` | **CAST** | `(unique, 0x10000812, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 528 | `0x3b2f3c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | Bitwise AND |
| 529 | `0x3b2f3c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 530 | `0x3b2f3c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x3b2f40` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 532 | `0x3b2f40` | **INT_ADD** | `(unique, 0x1000081a, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 533 | `0x3b2f40` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000081a, 8)` | Type cast without changing bit representation |
| 534 | `0x3b2f44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3b2f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 536 | `0x3b2f44` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3b2f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 538 | `0x3b2f4c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 539 | `0x3b2f4c` | **INT_RIGHT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 540 | `0x3b2f50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (register, 0x4070, 4)` | Integer subtraction |
| 541 | `0x3b2f50` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x3b2f54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 543 | `0x3b2f54` | **CBRANCH** | `` | `(ram, 0x3b2f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3b2f58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 545 | `0x3b2f58` | **CBRANCH** | `` | `(ram, 0x3b2f9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 546 | `0x3b2f58` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 547 | `0x3b2f58` | **INT_RIGHT** | `(unique, 0x100000f5, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x3b2f58` | **INT_AND** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f5, 1), (const, 0x1, 1)` | Bitwise AND |
| 549 | `0x3b2f5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 550 | `0x3b2f5c` | **CBRANCH** | `` | `(ram, 0x3b2fc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 551 | `0x3b2f5c` | **INT_RIGHT** | `(unique, 0x100000f7, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 552 | `0x3b2f5c` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 553 | `0x3b2f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 554 | `0x3b2f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3b2f64` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 556 | `0x3b2f64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 557 | `0x3b2f68` | **INT_ADD** | `(unique, 0x10000832, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 558 | `0x3b2f68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x3b2f68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 560 | `0x3b2f68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000832, 8)` | Type cast without changing bit representation |
| 561 | `0x3b2f70` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 562 | `0x3b2f70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3b2f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 564 | `0x3b2f74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x3b2f74` | **CAST** | `(unique, 0x1000083a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 566 | `0x3b2f78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 567 | `0x3b2f88` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 568 | `0x3b2f88` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 569 | `0x3b2f8c` | **INT_ADD** | `(unique, 0x10000822, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 570 | `0x3b2f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x3b2f8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000822, 8)` | Type cast without changing bit representation |
| 572 | `0x3b2f90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 573 | `0x3b2f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 574 | `0x3b2f94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3b2f98` | **BRANCH** | `` | `(ram, 0x3b2fcc, 1)` | Unconditional jump to target address |
| 576 | `0x3b2f9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xf, 4)` | Bitwise AND |
| 577 | `0x3b2fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 578 | `0x3b2fa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3b2fa4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 580 | `0x3b2fa4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 581 | `0x3b2fa8` | **INT_ADD** | `(unique, 0x1000082a, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 582 | `0x3b2fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x3b2fa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 584 | `0x3b2fac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 585 | `0x3b2fb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x2, 4)` | Store value to memory address |
| 586 | `0x3b2fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 587 | `0x3b2fb4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3b2fc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000102, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 589 | `0x3b2fc4` | **CBRANCH** | `` | `(ram, 0x3b3134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3b2fc4` | **INT_RIGHT** | `(unique, 0x10000101, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 591 | `0x3b2fc4` | **INT_AND** | `(unique, 0x10000102, 1)` | `(unique, 0x10000101, 1), (const, 0x1, 1)` | Bitwise AND |
| 592 | `0x3b2fc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 593 | `0x3b2fcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4040, 4)` | Store value to memory address |
| 594 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3b2fcc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3b2fe0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 603 | `0x3b2fe4` | **INT_SUB** | `(register, 0x4050, 4)` | `(unique, 0x1000018b, 4), (register, 0x4048, 4)` | Integer subtraction |
| 604 | `0x3b2fe4` | **SUBPIECE** | `(unique, 0x1000018b, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x3b2fe8` | **INT_EQUAL** | `(unique, 0x100004de, 1)` | `(unique, 0x48700, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 606 | `0x3b2fec` | **CBRANCH** | `` | `(ram, 0x3b3010, 1), (unique, 0x100004de, 1)` | Conditional branch based on boolean condition |
| 607 | `0x3b2fec` | **MULTIEQUAL** | `(unique, 0x100004df, 4)` | `(register, 0x4050, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3b2fec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3b2fec` | **COPY** | `(unique, 0x10000606, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 610 | `0x3b2ff0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x3b2ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x3b2ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 613 | `0x3b2ff8` | **CBRANCH** | `` | `(ram, 0x3b3010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 614 | `0x3b2ff8` | **COPY** | `(unique, 0x1000060e, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 615 | `0x3b2ffc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 616 | `0x3b3000` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48400, 8), (register, 0x4060, 8)` | Unsigned integer less-than-or-equal (<=) |
| 617 | `0x3b3004` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 618 | `0x3b3004` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3b3004` | **COPY** | `(unique, 0x100005c6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 620 | `0x3b3004` | **COPY** | `(unique, 0x100005ca, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 621 | `0x3b3008` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Integer subtraction |
| 622 | `0x3b3008` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x3b300c` | **COPY** | `(unique, 0x10000616, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 624 | `0x3b3010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 625 | `0x3b3010` | **CBRANCH** | `` | `(ram, 0x3b30c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3b3010` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000606, 8), (unique, 0x1000060e, 8), (unique, 0x10000616...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x3b3010` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100004df, 4), (unique, 0x100004df, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3b3010` | **COPY** | `(unique, 0x10000626, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 629 | `0x3b3010` | **COPY** | `(unique, 0x100006fe, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 630 | `0x3b3014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x3b3014` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000061e, 8), (unique, 0x10000626, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3b3014` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3b3014` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x3b3018` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 635 | `0x3b301c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 636 | `0x3b3020` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 637 | `0x3b3020` | **INT_ZEXT** | `(unique, 0x1000075a, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 638 | `0x3b3020` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 639 | `0x3b3024` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x3b3024` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 641 | `0x3b3024` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x3b3028` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 643 | `0x3b3030` | **COPY** | `(unique, 0x1000065e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 644 | `0x3b3038` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x3b3038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x3b303c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x3b303c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x3b3040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 649 | `0x3b3044` | **CBRANCH** | `` | `(ram, 0x3b2ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 650 | `0x3b3044` | **COPY** | `(unique, 0x10000636, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 651 | `0x3b3048` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 652 | `0x3b3048` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x3b304c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 654 | `0x3b3050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 655 | `0x3b3050` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b3050` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x3b3054` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer subtraction |
| 658 | `0x3b3054` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x3b305c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 660 | `0x3b305c` | **CBRANCH** | `` | `(ram, 0x3b3014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 661 | `0x3b305c` | **COPY** | `(unique, 0x1000063e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 662 | `0x3b3064` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 663 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000656, 8), (unique, 0x1000065e, 8), (unique, 0x10000666...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100005aa, 8), (register, 0x4050, 8), (register, 0x4050, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000589, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000595, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100005a6, 4), (register, 0x4010, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000591, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000059d, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3b3064` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100005a1, 4), (register, 0x4040, 4), (register, 0x4040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3b3068` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 672 | `0x3b3068` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000074e, 4)` | Sign-extend integer to a larger bit-width |
| 673 | `0x3b3068` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0x819330, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3b3068` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x3b3068` | **CAST** | `(unique, 0x1000074e, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 676 | `0x3b306c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000752, 8), (register, 0x4040, 8)` | Integer addition |
| 677 | `0x3b306c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0x819330, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x3b306c` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 679 | `0x3b3070` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 680 | `0x3b3074` | **BRANCHIND** | `` | `(unique, 0x24100, 8)` | Indirect (computed) branch; target from register/memory |
| 681 | `0x3b3074` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x3b3074` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 683 | `0x3b3078` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer subtraction |
| 684 | `0x3b307c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3b308c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(const, 0x7, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 686 | `0x3b308c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x3b3094` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 688 | `0x3b3094` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x3b3094` | **MULTIEQUAL** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000070a, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3b3094` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000712, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3b3094` | **COPY** | `(unique, 0x1000070a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 692 | `0x3b3094` | **COPY** | `(unique, 0x10000712, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 693 | `0x3b3098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 694 | `0x3b3098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x3b309c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 696 | `0x3b30a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 697 | `0x3b30a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 698 | `0x3b30a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3b30a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x3b30a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 701 | `0x3b30ac` | **CBRANCH** | `` | `(ram, 0x3b30c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 702 | `0x3b30ac` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 703 | `0x3b30b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x8, 4)` | Store value to memory address |
| 704 | `0x3b30b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 705 | `0x3b30bc` | **BRANCH** | `` | `(ram, 0x3b30c4, 1)` | Unconditional jump to target address |
| 706 | `0x3b30bc` | **COPY** | `(unique, 0x100006fa, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 707 | `0x3b30c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3b30c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100004f5, 8), (register, 0x40a8, 8), (unique, 0x10000516, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3b30c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100004fd, 8), (register, 0x40c0, 8), (unique, 0x1000051e, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3b30c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000505, 4), (register, 0x4010, 4), (unique, 0x10000526, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x3b30c0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 712 | `0x3b30c0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000511, 4), (register, 0x40b0, 4), (unique, 0x10000532, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x3b30c0` | **COPY** | `(unique, 0x10000706, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 714 | `0x3b30c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 715 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000581, 8), (register, 0x4048, 8), (register, 0x4048, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000589, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000595, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000591, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000059d, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x3b30c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100006ea, 4), (unique, 0x100006ee, 4), (unique, 0x100006f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3b30c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x3b30c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 723 | `0x3b30c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x3b30cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 725 | `0x3b30cc` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3b30d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x3b30d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3b30d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 729 | `0x3b30d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x3b30d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 731 | `0x3b30d8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x3b30e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100004be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3b30e0` | **INT_SUB** | `(unique, 0x100004be, 8)` | `(register, 0x4058, 8), (unique, 0x10000842, 8)` | Integer subtraction |
| 734 | `0x3b30e0` | **CAST** | `(unique, 0x10000842, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 735 | `0x3b30e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000084a, 8)` | Store value to memory address |
| 736 | `0x3b30e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x3b30e4` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 738 | `0x3b30e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 739 | `0x3b30e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3b3110` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 741 | `0x3b3110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 742 | `0x3b3110` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 743 | `0x3b3114` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 744 | `0x3b3118` | **BRANCH** | `` | `(ram, 0x3b30c4, 1)` | Unconditional jump to target address |
| 745 | `0x3b3118` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 746 | `0x3b311c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 747 | `0x3b3120` | **BRANCH** | `` | `(ram, 0x3b30c4, 1)` | Unconditional jump to target address |
| 748 | `0x3b3120` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 749 | `0x3b312c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x819374, 8)` | Direct copy/assignment of a value |
| 750 | `0x3b3130` | **BRANCH** | `` | `(ram, 0x3b3140, 1)` | Unconditional jump to target address |
| 751 | `0x3b313c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x819358, 8)` | Direct copy/assignment of a value |
| 752 | `0x3b3140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x9, 4)` | Store value to memory address |
| 753 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3b3140` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3b3144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 760 | `0x3b3144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x3b3148` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 762 | `0x3b314c` | **BRANCH** | `` | `(ram, 0x3b30c4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar19 | (register, 0x40c8, 8) | ? | — | 52 | 3911 | 3859 |
| ppBVar20 | (register, 0x40d0, 8) | ? | — | 276 | 3675 | 3399 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 1014 | 3072 | 2058 |
| uVar18 | (unique, 0x100004fd, 8) | ? | — | 734 | 3777 | 3043 |
| uVar18 | (unique, 0x1000051e, 8) | ? | — | 996 | 3784 | 2788 |
| uVar18 | (unique, 0x10000595, 8) | ? | — | 3079 | 3820 | 741 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 3090 | 3820 | 730 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 122 | 3089 | 2967 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1126 | 3088 | 1962 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 843 | 3087 | 2244 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 3083 | 3089 | 6 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 812 | 3085 | 2273 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1095 | 3083 | 1988 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 3078 | 3088 | 10 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1277 | 3784 | 2507 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1328 | 3820 | 2492 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 3079 | 3089 | 10 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 843 | 3091 | 2248 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1126 | 3091 | 1965 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1095 | 3088 | 1993 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 753 | 3084 | 2331 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 812 | 3087 | 2275 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 1019 | 3087 | 2068 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 3089 | 3091 | 2 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 734 | 3777 | 3043 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 996 | 3784 | 2788 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 59 | 3820 | 3761 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 1074 | 3176 | 2102 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 791 | 3184 | 2393 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 713 | 3781 | 3068 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 975 | 3788 | 2813 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 1330 | 3821 | 2491 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 61 | 3821 | 3760 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 844 | 3192 | 2348 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 1127 | 3192 | 2065 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 1016 | 3184 | 2168 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 747 | 3194 | 2447 |
| uVar15 | (unique, 0x100001a7, 4) | ? | — | 3170 | 3389 | 219 |
| uVar15 | (unique, 0x10000511, 4) | ? | — | 693 | 3781 | 3088 |
| uVar15 | (unique, 0x10000532, 4) | ? | — | 955 | 3788 | 2833 |
| uVar15 | (unique, 0x1000059d, 4) | ? | — | 3168 | 3821 | 653 |
| uVar15 | (unique, 0x10000712, 4) | ? | — | 3389 | 3886 | 497 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 3192 | 3821 | 629 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 844 | 3184 | 2340 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 1127 | 3176 | 2049 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 124 | 3170 | 3046 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 212 | 3788 | 3576 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 3168 | 3194 | 26 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 3170 | 3172 | 2 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 3170 | 3171 | 1 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 787 | 3181 | 2394 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 1070 | 3173 | 2103 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 1399 | 3176 | 1777 |
| uVar16 | (unique, 0x34700, 4) | ? | — | 1865 | 3145 | 1280 |
| uVar16 | (unique, 0x34700, 4) | ? | — | 244 | 1865 | 1621 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 1325 | 3819 | 2494 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 56 | 3819 | 3763 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 1084 | 3163 | 2079 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 801 | 3165 | 2364 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 723 | 3780 | 3057 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 985 | 3787 | 2802 |
| uVar16 | (unique, 0x1000050d, 4) | ? | — | 703 | 3780 | 3077 |
| uVar16 | (unique, 0x1000052e, 4) | ? | — | 965 | 3787 | 2822 |
| uVar16 | (unique, 0x10000591, 4) | ? | — | 3143 | 3819 | 676 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3164 | 3819 | 655 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 781 | 3156 | 2375 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 1064 | 3148 | 2084 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 130 | 3145 | 3015 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 244 | 3787 | 3543 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3143 | 3166 | 23 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3143 | 3165 | 22 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3143 | 3164 | 21 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3145 | 3147 | 2 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3145 | 3146 | 1 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 3148 | 3163 | 15 |
| pbVar13 | (unique, 0x1000019f, 8) | ? | — | 2944 | 3388 | 444 |
| pbVar13 | (unique, 0x100004f5, 8) | ? | — | 706 | 3776 | 3070 |
| pbVar13 | (unique, 0x10000516, 8) | ? | — | 968 | 3783 | 2815 |
| pbVar13 | (unique, 0x10000589, 8) | ? | — | 2944 | 3818 | 874 |
| pbVar13 | (unique, 0x1000067e, 8) | ? | — | 2952 | 3858 | 906 |
| pbVar13 | (unique, 0x10000686, 8) | ? | — | 2952 | 3859 | 907 |
| pbVar13 | (unique, 0x1000068e, 8) | ? | — | 2954 | 3860 | 906 |
| pbVar13 | (unique, 0x10000696, 8) | ? | — | 2954 | 3861 | 907 |
| pbVar13 | (unique, 0x1000070a, 8) | ? | — | 3388 | 3885 | 497 |
| pbVar13 | (unique, 0x10000716, 8) | ? | — | 3776 | 3887 | 111 |
| pbVar13 | (unique, 0x1000071e, 8) | ? | — | 3776 | 3888 | 112 |
| pbVar13 | (unique, 0x10000726, 8) | ? | — | 3783 | 3889 | 106 |
| pbVar13 | (unique, 0x1000072e, 8) | ? | — | 3783 | 3890 | 107 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2960 | 3818 | 858 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 1067 | 2956 | 1889 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2949 | 2959 | 10 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 132 | 2944 | 2812 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 214 | 3889 | 3675 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2944 | 2957 | 13 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2944 | 2956 | 12 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2944 | 2961 | 17 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 1323 | 3818 | 2495 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2950 | 2961 | 11 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 2950 | 2961 | 11 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 784 | 2956 | 2172 |
| pbVar13 | (register, 0x40a8, 8) | ? | — | 54 | 3818 | 3764 |
| pbVar14 | (unique, 0x22800, 8) | ? | — | 836 | 3905 | 3069 |
| pbVar14 | (unique, 0x22800, 8) | ? | — | 1119 | 3920 | 2801 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 784 | 3861 | 3077 |
| pbVar14 | (register, 0x40a8, 8) | ? | — | 1067 | 3859 | 2792 |
| lVar11 | (register, 0x4040, 8) | ? | — | 823 | 921 | 98 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1106 | 1238 | 132 |
| lVar11 | (register, 0x4060, 8) | ? | — | 451 | 2842 | 2391 |
| s | (register, 0x4000, 8) | ? | — | 185 | 3755 | 3570 |
| pBVar12 | (unique, 0x100005ee, 8) | ? | — | 2729 | 3840 | 1111 |
| pBVar12 | (unique, 0x100005f6, 8) | ? | — | 2729 | 3841 | 1112 |
| pBVar12 | (unique, 0x100005fe, 8) | ? | — | 2729 | 3842 | 1113 |
| pBVar12 | (unique, 0x10000646, 8) | ? | — | 2734 | 3851 | 1117 |
| pBVar12 | (register, 0x4048, 8) | ? | — | 494 | 2729 | 2235 |
| pBVar12 | (register, 0x4048, 8) | ? | — | 485 | 3841 | 3356 |
| pBVar12 | (register, 0x4048, 8) | ? | — | 2734 | 3855 | 1121 |
| pBVar12 | (register, 0x4048, 8) | ? | — | 577 | 2735 | 2158 |
| pBVar12 | (register, 0x4060, 8) | ? | — | 644 | 3768 | 3124 |
| pBVar12 | (register, 0x4060, 8) | ? | — | 638 | 3768 | 3130 |
| pBVar12 | (register, 0x4060, 8) | ? | — | 515 | 3768 | 3253 |
| pBVar12 | (register, 0x4060, 8) | ? | — | 537 | 3838 | 3301 |
| z | (register, 0x4008, 8) | ? | — | 185 | 3756 | 3571 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 902 | 2771 | 1869 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 1193 | 2771 | 1578 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 910 | 2771 | 1861 |
| r | (unique, 0x0, 4) | ? | — | 795 | 3120 | 2325 |
| r | (unique, 0x0, 4) | ? | — | 1078 | 3123 | 2045 |
| r | (unique, 0x0, 4) | ? | — | 597 | 3132 | 2535 |
| r | (unique, 0x0, 4) | ? | — | 717 | 3778 | 3061 |
| r | (unique, 0x0, 4) | ? | — | 979 | 3785 | 2806 |
| r | (unique, 0x10000505, 4) | ? | — | 3118 | 3778 | 660 |
| r | (unique, 0x10000526, 4) | ? | — | 3120 | 3872 | 752 |
| r | (unique, 0x100005a6, 4) | ? | — | 3117 | 3824 | 707 |
| r | (register, 0x4000, 4) | ? | — | 3224 | 3824 | 600 |
| r | (register, 0x4000, 4) | ? | — | 3117 | 3876 | 759 |
| r | (register, 0x4000, 4) | ? | — | 3117 | 3873 | 756 |
| r | (register, 0x4000, 4) | ? | — | 3117 | 3869 | 752 |
| r | (register, 0x4000, 4) | ? | — | 1315 | 3824 | 2509 |
| r | (register, 0x4010, 4) | ? | — | 496 | 3132 | 2636 |
| r | (register, 0x4010, 4) | ? | — | 3126 | 3884 | 758 |
| r | (register, 0x4010, 4) | ? | — | 3123 | 3126 | 3 |
| r | (register, 0x4010, 4) | ? | — | 3120 | 3126 | 6 |
| r | (register, 0x4010, 4) | ? | — | 3118 | 3874 | 756 |
| r | (register, 0x4010, 4) | ? | — | 249 | 3871 | 3622 |
| r | (register, 0x4010, 4) | ? | — | 3117 | 3141 | 24 |
| r | (register, 0x4010, 4) | ? | — | 3123 | 3868 | 745 |
| r | (register, 0x4010, 4) | ? | — | 3824 | 3824 | 0 |
| pBVar10 | (unique, 0x1000061e, 8) | ? | — | 2732 | 3846 | 1114 |
| pBVar10 | (unique, 0x10000626, 8) | ? | — | 2732 | 3847 | 1115 |
| pBVar10 | (unique, 0x1000066e, 8) | ? | — | 2834 | 3856 | 1022 |
| pBVar10 | (unique, 0x10000676, 8) | ? | — | 2834 | 3857 | 1023 |
| pBVar10 | (unique, 0x100006ae, 8) | ? | — | 3097 | 3864 | 767 |
| pBVar10 | (unique, 0x100006b6, 8) | ? | — | 3097 | 3865 | 768 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 412 | 3850 | 3438 |
| pBVar10 | (register, 0x4048, 8) | ? | — | 376 | 2732 | 2356 |
| pBVar10 | (register, 0x4058, 8) | ? | — | 475 | 2834 | 2359 |
| pBVar10 | (register, 0x4060, 8) | ? | — | 402 | 3773 | 3371 |
| pBVar10 | (register, 0x4060, 8) | ? | — | 396 | 3773 | 3377 |
| pBVar10 | (register, 0x4060, 8) | ? | — | 311 | 3773 | 3462 |
| pBVar10 | (register, 0x4060, 8) | ? | — | 333 | 3845 | 3512 |
| pBVar10 | (register, 0x40e0, 8) | ? | — | 570 | 3097 | 2527 |
| uVar7 | (unique, 0x24100, 4) | ? | — | 316 | 3758 | 3442 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 360 | 1931 | 1571 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 564 | 1925 | 1361 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 953 | 1016 | 63 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1210 | 1219 | 9 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 439 | 3327 | 2888 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 360 | 3368 | 3008 |
| uVar7 | (unique, 0x100004df, 4) | ? | — | 3368 | 3758 | 390 |
| uVar7 | (unique, 0x100005be, 4) | ? | — | 1925 | 3832 | 1907 |
| uVar7 | (unique, 0x100005c2, 4) | ? | — | 1925 | 3833 | 1908 |
| uVar7 | (unique, 0x100005c6, 4) | ? | — | 1931 | 3834 | 1903 |
| uVar7 | (unique, 0x100005ca, 4) | ? | — | 1931 | 3835 | 1904 |
| uVar7 | (register, 0x4050, 4) | ? | — | 372 | 3327 | 2955 |
| uVar7 | (register, 0x4050, 4) | ? | — | 273 | 3327 | 3054 |
| uVar7 | (register, 0x4050, 4) | ? | — | 363 | 3368 | 3005 |
| uVar7 | (register, 0x4050, 4) | ? | — | 397 | 3758 | 3361 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 750 | 3070 | 2320 |
| pBVar8 | (unique, 0x24100, 8) | ? | — | 1347 | 3812 | 2465 |
| pBVar8 | (unique, 0x24100, 8) | ? | — | 77 | 2786 | 2709 |
| pBVar8 | (unique, 0x48400, 8) | ? | — | 294 | 3624 | 3330 |
| pBVar8 | (unique, 0x48400, 8) | ? | — | 498 | 3631 | 3133 |
| pBVar8 | (unique, 0x10000575, 8) | ? | — | 2777 | 3825 | 1048 |
| pBVar8 | (unique, 0x100005aa, 8) | ? | — | 2779 | 3825 | 1046 |
| pBVar8 | (register, 0x4040, 8) | ? | — | 1281 | 3909 | 2628 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2784 | 3825 | 1041 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2781 | 2783 | 2 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2777 | 2783 | 6 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2751 | 2775 | 24 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2774 | 2779 | 5 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2774 | 3210 | 436 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2774 | 3899 | 1125 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2779 | 3896 | 1117 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2779 | 2784 | 5 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 1412 | 3812 | 2400 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 2786 | 3825 | 1039 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 207 | 2786 | 2579 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 410 | 2749 | 2339 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 652 | 2755 | 2103 |
| pBVar8 | (register, 0x4050, 8) | ? | — | 126 | 3925 | 3799 |
| pBVar5 | (unique, 0x48700, 8) | ? | — | 253 | 2730 | 2477 |
| pBVar5 | (unique, 0x48700, 8) | ? | — | 1319 | 3916 | 2597 |
| pBVar5 | (unique, 0x48700, 8) | ? | — | 48 | 3893 | 3845 |
| pBVar5 | (unique, 0x48700, 8) | ? | — | 296 | 3844 | 3548 |
| pBVar5 | (unique, 0x48700, 8) | ? | — | 500 | 3837 | 3337 |
| pBVar5 | (unique, 0x10000581, 8) | ? | — | 2730 | 3853 | 1123 |
| pBVar5 | (unique, 0x100005ce, 8) | ? | — | 2727 | 3836 | 1109 |
| pBVar5 | (unique, 0x100005d6, 8) | ? | — | 2727 | 3837 | 1110 |
| pBVar5 | (unique, 0x100005de, 8) | ? | — | 2727 | 3838 | 1111 |
| pBVar5 | (unique, 0x100005e6, 8) | ? | — | 2728 | 3839 | 1111 |
| pBVar5 | (unique, 0x10000606, 8) | ? | — | 2731 | 3843 | 1112 |
| pBVar5 | (unique, 0x1000060e, 8) | ? | — | 2731 | 3844 | 1113 |
| pBVar5 | (unique, 0x10000616, 8) | ? | — | 2731 | 3845 | 1114 |
| pBVar5 | (unique, 0x1000062e, 8) | ? | — | 2733 | 3848 | 1115 |
| pBVar5 | (unique, 0x10000636, 8) | ? | — | 2733 | 3849 | 1116 |
| pBVar5 | (unique, 0x1000063e, 8) | ? | — | 2733 | 3850 | 1117 |
| pBVar5 | (unique, 0x10000656, 8) | ? | — | 2736 | 3853 | 1117 |
| pBVar5 | (unique, 0x1000065e, 8) | ? | — | 2736 | 3854 | 1118 |
| pBVar5 | (unique, 0x10000666, 8) | ? | — | 2736 | 3855 | 1119 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 654 | 3842 | 3188 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 290 | 2733 | 2443 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2742 | 3817 | 1075 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2739 | 2744 | 5 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2738 | 2741 | 3 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 144 | 2730 | 2586 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 247 | 3897 | 3650 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2730 | 3847 | 1117 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 577 | 2728 | 2151 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2727 | 2730 | 3 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2730 | 2744 | 14 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2730 | 2743 | 13 |
| pBVar5 | (register, 0x4048, 8) | ? | — | 2736 | 2743 | 7 |
| iVar6 | (unique, 0x24100, 4) | ? | — | 520 | 3760 | 3240 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 681 | 1927 | 1246 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 665 | 1927 | 1262 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 681 | 3292 | 2611 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 564 | 3363 | 2799 |
| iVar6 | (unique, 0x100004e4, 4) | ? | — | 3363 | 3760 | 397 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1927 | 2720 | 793 |
| iVar6 | (register, 0x4050, 4) | ? | — | 573 | 3292 | 2719 |
| iVar6 | (register, 0x4050, 4) | ? | — | 477 | 3292 | 2815 |
| iVar6 | (register, 0x4050, 4) | ? | — | 567 | 3363 | 2796 |
| iVar6 | (register, 0x4050, 4) | ? | — | 639 | 3760 | 3121 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 757 | 3245 | 2488 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1372 | 3822 | 2450 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 91 | 3822 | 3731 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 446 | 3245 | 2799 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 691 | 747 | 56 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 595 | 601 | 6 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 769 | 3238 | 2469 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1052 | 3221 | 2169 |
| uVar3 | (unique, 0x100005a1, 4) | ? | — | 114 | 3822 | 3708 |
| uVar3 | (register, 0x4040, 4) | ? | — | 187 | 3198 | 3011 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3198 | 3208 | 10 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3198 | 3207 | 9 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3198 | 3206 | 8 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3198 | 3201 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3198 | 3200 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1938 | 2675 | 737 |
| uVar3 | (register, 0x4040, 4) | ? | — | 935 | 3822 | 2887 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3202 | 3205 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3202 | 3204 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3202 | 3203 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 462 | 3245 | 2783 |
| uVar3 | (register, 0x4040, 4) | ? | — | 816 | 3238 | 2422 |
| uVar3 | (register, 0x4040, 4) | ? | — | 803 | 3238 | 2435 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1011 | 3238 | 2227 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1099 | 3221 | 2122 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1086 | 3221 | 2135 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1391 | 3221 | 1830 |
| uVar3 | (register, 0x4048, 4) | ? | — | 312 | 3835 | 3523 |
| uVar3 | (register, 0x4048, 4) | ? | — | 516 | 3833 | 3317 |
| uVar3 | (register, 0x4058, 4) | ? | — | 1938 | 3215 | 1277 |
| uVar4 | (register, 0x4040, 8) | ? | — | 2707 | 3270 | 563 |
| uVar4 | (register, 0x4040, 8) | ? | — | 467 | 2707 | 2240 |
| uVar4 | (register, 0x4040, 8) | ? | — | 688 | 2707 | 2019 |
| uVar4 | (register, 0x4058, 8) | ? | — | 825 | 917 | 92 |
| uVar4 | (register, 0x4058, 8) | ? | — | 1108 | 1234 | 126 |
| uVar4 | (register, 0x4060, 8) | ? | — | 787 | 797 | 10 |
| uVar4 | (register, 0x4060, 8) | ? | — | 1070 | 1080 | 10 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 840 | 3347 | 2507 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1123 | 3315 | 2192 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 439 | 1935 | 1496 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 423 | 1935 | 1512 |
| iVar2 | (unique, 0x100006be, 4) | ? | — | 3223 | 3866 | 643 |
| iVar2 | (unique, 0x100006c2, 4) | ? | — | 3223 | 3867 | 644 |
| iVar2 | (unique, 0x100006c6, 4) | ? | — | 3223 | 3868 | 645 |
| iVar2 | (unique, 0x100006ca, 4) | ? | — | 3223 | 3869 | 646 |
| iVar2 | (unique, 0x100006ce, 4) | ? | — | 3225 | 3870 | 645 |
| iVar2 | (unique, 0x100006d2, 4) | ? | — | 3225 | 3871 | 646 |
| iVar2 | (unique, 0x100006d6, 4) | ? | — | 3225 | 3872 | 647 |
| iVar2 | (unique, 0x100006da, 4) | ? | — | 3225 | 3873 | 648 |
| iVar2 | (unique, 0x100006de, 4) | ? | — | 3296 | 3874 | 578 |
| iVar2 | (unique, 0x100006e2, 4) | ? | — | 3296 | 3875 | 579 |
| iVar2 | (unique, 0x100006e6, 4) | ? | — | 3296 | 3876 | 580 |
| iVar2 | (unique, 0x100006ea, 4) | ? | — | 3358 | 3877 | 519 |
| iVar2 | (unique, 0x100006ee, 4) | ? | — | 3358 | 3878 | 520 |
| iVar2 | (unique, 0x100006f2, 4) | ? | — | 3358 | 3879 | 521 |
| iVar2 | (unique, 0x100006f6, 4) | ? | — | 3358 | 3880 | 522 |
| iVar2 | (unique, 0x100006fa, 4) | ? | — | 3358 | 3881 | 523 |
| iVar2 | (unique, 0x100006fe, 4) | ? | — | 3358 | 3882 | 524 |
| iVar2 | (unique, 0x10000702, 4) | ? | — | 3358 | 3883 | 525 |
| iVar2 | (unique, 0x10000706, 4) | ? | — | 3358 | 3884 | 526 |
| iVar2 | (register, 0x4000, 4) | ? | — | 249 | 3880 | 3631 |
| iVar2 | (register, 0x4000, 4) | ? | — | 292 | 3882 | 3590 |
| iVar2 | (register, 0x4000, 4) | ? | — | 496 | 3883 | 3387 |
| iVar2 | (register, 0x4000, 4) | ? | — | 185 | 2446 | 2261 |
| iVar2 | (register, 0x4040, 4) | ? | — | 185 | 3358 | 3173 |
| iVar2 | (register, 0x4040, 4) | ? | — | 3357 | 3358 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1935 | 2716 | 781 |
| pBVar21 | (register, 0x40e0, 8) | ? | — | 3096 | 3865 | 769 |
| pBVar21 | (register, 0x40e0, 8) | ? | — | 570 | 3096 | 2526 |
| pBVar21 | (register, 0x40e0, 8) | ? | — | 593 | 3096 | 2503 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| r | int | 22 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| r | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar18 | (unique, 0x100004fd, 8) | 0x3b2c5c | INT_OR@0x3b2c84, SUBPIECE@0x3b2da8, INT_RIGHT@0x3b2dac, MULTIEQUAL@0x3b30c0 |
| uVar18 | (unique, 0x1000051e, 8) | 0x3b2be4 | INT_OR@0x3b2c0c, SUBPIECE@0x3b2cf4, INT_RIGHT@0x3b2cfc, MULTIEQUAL@0x3b30c0 |
| uVar18 | (unique, 0x10000595, 8) | 0x3b2afc | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar18 | (register, 0x40c0, 8) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| uVar18 | (register, 0x40c0, 8) | 0x3b30c4 | STORE@0x3b30c4 |
| uVar18 | (register, 0x40c0, 8) | 0x3b2f34 | SUBPIECE@0x3b2f3c, INT_RIGHT@0x3b2f4c |
| uVar18 | (register, 0x40c0, 8) | 0x3b2d28 | SUBPIECE@0x3b2d30, INT_RIGHT@0x3b2d40 |
| uVar18 | (register, 0x40c0, 8) | 0x3b30c0 | MULTIEQUAL@0x3b30c4 |
| uVar18 | (register, 0x40c0, 8) | 0x3b2c24 | INT_OR@0x3b2c48, MULTIEQUAL@0x3b30c0 |
| uVar18 | (register, 0x40c0, 8) | 0x3b2bac | MULTIEQUAL@0x3b30c0, INT_OR@0x3b2bd0 |
| uVar18 | (register, 0x40c0, 8) | 0x3b2f10 | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| uVar18 | (register, 0x40c0, 8) | 0x3b3064 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b2c5c, MULTIEQUAL@0x3b2dc0, MULTIEQUAL@0x3b2be4, MUL... |
| uVar18 | (register, 0x40c0, 8) | 0x3b2dc0 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar18 | (register, 0x40c0, 8) | 0x3b3140 | MULTIEQUAL@0x3b30c4 |
| uVar15 | (unique, 0x100001a7, 4) | 0x3b3094 | MULTIEQUAL@0x3b30c4, MULTIEQUAL@0x3b30c4 |
| uVar15 | (unique, 0x10000511, 4) | 0x3b2c5c | INT_LESS@0x3b2c58, INT_ZEXT@0x3b2c68, INT_ADD@0x3b2c6c, INT_SUB@0x3b2da0, MULTIEQUAL@0x... |
| uVar15 | (unique, 0x10000532, 4) | 0x3b2be4 | INT_LESS@0x3b2be0, INT_ZEXT@0x3b2bf0, INT_ADD@0x3b2bf4, INT_SUB@0x3b2cf8, MULTIEQUAL@0x... |
| uVar15 | (unique, 0x1000059d, 4) | 0x3b2afc | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar15 | (register, 0x40b0, 4) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| uVar15 | (register, 0x40b0, 4) | 0x3b2d28 | INT_SUB@0x3b2d44 |
| uVar15 | (register, 0x40b0, 4) | 0x3b2f34 | INT_SUB@0x3b2f50 |
| uVar15 | (register, 0x40b0, 4) | 0x3b30c4 | STORE@0x3b30c8 |
| uVar15 | (register, 0x40b0, 4) | 0x3b3064 | MULTIEQUAL@0x3b3064, INT_SUB@0x3b3078, INT_LESS@0x3b308c, MULTIEQUAL@0x3b3094, MULTIEQU... |
| uVar15 | (register, 0x40b0, 4) | 0x3b2dc0 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar15 | (register, 0x40b0, 4) | 0x3b30c0 | MULTIEQUAL@0x3b30c4 |
| uVar15 | (register, 0x40b0, 4) | 0x3b3140 | MULTIEQUAL@0x3b30c4 |
| uVar15 | (register, 0x40b0, 4) | 0x3b2c24 | INT_ZEXT@0x3b2c2c, INT_ADD@0x3b2c30, MULTIEQUAL@0x3b30c0 |
| uVar15 | (register, 0x40b0, 4) | 0x3b2bac | MULTIEQUAL@0x3b30c0, INT_ZEXT@0x3b2bb4, INT_ADD@0x3b2bb8 |
| uVar15 | (register, 0x40b0, 4) | 0x3b2f10 | INT_LESS@0x3b2f28, MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| uVar16 | (unique, 0x34700, 4) | 0x3b3094 | MULTIEQUAL@0x3b30c4, MULTIEQUAL@0x3b30c4 |
| uVar16 | (unique, 0x1000050d, 4) | 0x3b2c5c | INT_EQUAL@0x3b2c60, INT_SUB@0x3b2c7c, MULTIEQUAL@0x3b2dc0 |
| uVar16 | (unique, 0x1000052e, 4) | 0x3b2be4 | INT_EQUAL@0x3b2be8, INT_SUB@0x3b2c04, MULTIEQUAL@0x3b2c24, MULTIEQUAL@0x3b2d28 |
| uVar16 | (unique, 0x10000591, 4) | 0x3b2afc | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar16 | (register, 0x40b8, 4) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| uVar16 | (register, 0x40b8, 4) | 0x3b2c24 | INT_EQUAL@0x3b2c24, INT_SUB@0x3b2c40 |
| uVar16 | (register, 0x40b8, 4) | 0x3b2bac | INT_EQUAL@0x3b2bac, INT_SUB@0x3b2bc8 |
| uVar16 | (register, 0x40b8, 4) | 0x3b30c4 | STORE@0x3b30d4 |
| uVar16 | (register, 0x40b8, 4) | 0x3b3064 | MULTIEQUAL@0x3b3064, INT_ADD@0x3b3094, MULTIEQUAL@0x3b3094, MULTIEQUAL@0x3b2c5c, MULTIE... |
| uVar16 | (register, 0x40b8, 4) | 0x3b2dc0 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| uVar16 | (register, 0x40b8, 4) | 0x3b2d28 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3140, MULTIEQUAL@0x3b2fcc |
| uVar16 | (register, 0x40b8, 4) | 0x3b2f34 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3140, MULTIEQUAL@0x3b2fcc, MUL... |
| uVar16 | (register, 0x40b8, 4) | 0x3b3140 | MULTIEQUAL@0x3b30c4 |
| uVar16 | (register, 0x40b8, 4) | 0x3b2f10 | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| pbVar13 | (unique, 0x1000019f, 8) | 0x3b3094 | MULTIEQUAL@0x3b30c4, MULTIEQUAL@0x3b30c4 |
| pbVar13 | (unique, 0x100004f5, 8) | 0x3b2c5c | PTRADD@0x3b2c64, LOAD@0x3b2c64, MULTIEQUAL@0x3b2dc0, MULTIEQUAL@0x3b30c0 |
| pbVar13 | (unique, 0x10000516, 8) | 0x3b2be4 | PTRADD@0x3b2bec, LOAD@0x3b2bec, MULTIEQUAL@0x3b2c24, MULTIEQUAL@0x3b2d28, MULTIEQUAL@0x... |
| pbVar13 | (unique, 0x10000589, 8) | 0x3b2afc | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2bac | MULTIEQUAL@0x3b30c0, PTRADD@0x3b2bb0, LOAD@0x3b2bb0 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2f10 | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b30c4 | STORE@0x3b30d8, PTRADD@0x3b30e0 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b3064 | MULTIEQUAL@0x3b3064, PTRADD@0x3b307c, MULTIEQUAL@0x3b3094, COPY@0x3b2c5c, MULTIEQUAL@0x... |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2dc0 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b30c4 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b30c0 | MULTIEQUAL@0x3b30c4 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b3140 | MULTIEQUAL@0x3b30c4 |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2d28 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3140, MULTIEQUAL@0x3b2fcc |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2f34 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3140, MULTIEQUAL@0x3b2fcc, MUL... |
| pbVar13 | (register, 0x40a8, 8) | 0x3b2c24 | PTRADD@0x3b2c28, LOAD@0x3b2c28, MULTIEQUAL@0x3b30c0 |
| pBVar12 | (register, 0x4048, 8) | 0x3b2e38 | STORE@0x3b2e40 |
| pBVar12 | (register, 0x4048, 8) | 0x3b2e28 | COPY@0x3b2e28, INT_EQUAL@0x3b2e30, COPY@0x3b2e34, COPY@0x3b2e08, SUBPIECE@0x3b2e14 |
| pBVar12 | (register, 0x4048, 8) | 0x3b2ee0 | COPY@0x3b2efc |
| pBVar12 | (register, 0x4060, 8) | 0x3b2e7c | INT_EQUAL@0x3b2e78 |
| pcVar9 | (register, 0x4050, 8) | 0x3b3140 | STORE@0x3b3144 |
| r | (unique, 0x10000505, 4) | 0x3b2c5c | MULTIEQUAL@0x3b2dc0, MULTIEQUAL@0x3b30c0 |
| r | (unique, 0x10000526, 4) | 0x3b2be4 | COPY@0x3b2d20, MULTIEQUAL@0x3b2c24, MULTIEQUAL@0x3b30c0 |
| r | (unique, 0x100005a6, 4) | 0x3b2afc | MULTIEQUAL@0x3b3064 |
| r | (register, 0x4000, 4) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| r | (register, 0x4010, 4) | 0x3b2e28 | CALL@0x3b2e44 |
| r | (register, 0x4010, 4) | 0x3b30c0 | COPY@0x3b30c0 |
| r | (register, 0x4010, 4) | 0x3b2bac | MULTIEQUAL@0x3b30c0 |
| r | (register, 0x4010, 4) | 0x3b2c24 | MULTIEQUAL@0x3b30c0 |
| r | (register, 0x4010, 4) | 0x3b2dc0 | COPY@0x3b2df0, MULTIEQUAL@0x3b2e28 |
| r | (register, 0x4010, 4) | 0x3b3064 | CALL@0x3b309c, CALL@0x3b2cb4, MULTIEQUAL@0x3b2c5c, MULTIEQUAL@0x3b2dc0, COPY@0x3b2c20, ... |
| r | (register, 0x4010, 4) | 0x3b2f10 | COPY@0x3b2f2c, MULTIEQUAL@0x3b2bac |
| pBVar10 | (register, 0x4048, 8) | 0x3b3014 | PTRADD@0x3b3024, STORE@0x3b3024 |
| pBVar10 | (register, 0x4058, 8) | 0x3b2de8 | PTRADD@0x3b2df4 |
| pBVar10 | (register, 0x4060, 8) | 0x3b2fec | INT_EQUAL@0x3b2fe8 |
| pBVar10 | (register, 0x40e0, 8) | 0x3b2e28 | PTRADD@0x3b2ea4, LOAD@0x3b2ea4 |
| uVar7 | (unique, 0x3b200, 4) | 0x3b3004 | INT_SUB@0x3b3008 |
| uVar7 | (unique, 0x3b200, 4) | 0x3b2e94 | INT_SUB@0x3b2e98 |
| uVar7 | (unique, 0x100004df, 4) | 0x3b2fec | MULTIEQUAL@0x3b3010, MULTIEQUAL@0x3b3010 |
| uVar7 | (register, 0x4050, 4) | 0x3b3014 | INT_SUB@0x3b3020 |
| uVar7 | (register, 0x4050, 4) | 0x3b3010 | INT_EQUAL@0x3b3010, MULTIEQUAL@0x3b3014 |
| pBVar8 | (unique, 0x10000575, 8) | 0x3b2f0c | MULTIEQUAL@0x3b2afc, MULTIEQUAL@0x3b2f10 |
| pBVar8 | (unique, 0x100005aa, 8) | 0x3b2afc | MULTIEQUAL@0x3b3064 |
| pBVar8 | (register, 0x4050, 8) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| pBVar8 | (register, 0x4050, 8) | 0x3b2bac | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| pBVar8 | (register, 0x4050, 8) | 0x3b2f10 | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| pBVar8 | (register, 0x4050, 8) | 0x3b2e28 | SUBPIECE@0x3b2e28 |
| pBVar8 | (register, 0x4050, 8) | 0x3b2ee0 | MULTIEQUAL@0x3b3064 |
| pBVar8 | (register, 0x4050, 8) | 0x3b3064 | MULTIEQUAL@0x3b3064, SUBPIECE@0x3b3074, MULTIEQUAL@0x3b2e28, MULTIEQUAL@0x3b2ee0, MULTI... |
| pBVar8 | (register, 0x4050, 8) | 0x3b2f34 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b2fcc, MULTIEQUAL@0x3b2fcc |
| pBVar8 | (register, 0x4050, 8) | 0x3b2ae4 | MULTIEQUAL@0x3b2afc |
| pBVar5 | (unique, 0x10000581, 8) | 0x3b2afc | COPY@0x3b2afc, MULTIEQUAL@0x3b30c4 |
| pBVar5 | (register, 0x4048, 8) | 0x3b2ca8 | STORE@0x3b2cb0 |
| pBVar5 | (register, 0x4048, 8) | 0x3b2fcc | MULTIEQUAL@0x3b2afc |
| pBVar5 | (register, 0x4048, 8) | 0x3b2bac | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b30c0, MULTIEQUAL@0x3b2f34 |
| pBVar5 | (register, 0x4048, 8) | 0x3b2f10 | MULTIEQUAL@0x3b2bac, MULTIEQUAL@0x3b2f34 |
| pBVar5 | (register, 0x4048, 8) | 0x3b30c4 | STORE@0x3b30e8 |
| pBVar5 | (register, 0x4048, 8) | 0x3b3064 | MULTIEQUAL@0x3b3064, STORE@0x3b3098, COPY@0x3b2c98, INT_EQUAL@0x3b2ca0, COPY@0x3b2ca4, ... |
| pBVar5 | (register, 0x4048, 8) | 0x3b3010 | COPY@0x3b3010, MULTIEQUAL@0x3b30c4 |
| pBVar5 | (register, 0x4048, 8) | 0x3b2ea4 | PTRADD@0x3b2eac, STORE@0x3b2eac |
| pBVar5 | (register, 0x4048, 8) | 0x3b2ea0 | MULTIEQUAL@0x3b2ea4, MULTIEQUAL@0x3b30c4 |
| pBVar5 | (register, 0x4048, 8) | 0x3b30c0 | MULTIEQUAL@0x3b30c4 |
| pBVar5 | (register, 0x4048, 8) | 0x3b3140 | MULTIEQUAL@0x3b30c4 |
| pBVar5 | (register, 0x4048, 8) | 0x3b2f34 | MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3064, MULTIEQUAL@0x3b3140, MULTIEQUAL@0x3b2fcc, MUL... |
| iVar6 | (unique, 0x3b200, 4) | 0x3b2e14 | INT_SUB@0x3b2e18 |
| iVar6 | (unique, 0x100004e4, 4) | 0x3b2e7c | MULTIEQUAL@0x3b2ea0, MULTIEQUAL@0x3b2ea0 |
| iVar6 | (register, 0x4050, 4) | 0x3b2ea4 | INT_SUB@0x3b2ea8 |
| iVar6 | (register, 0x4050, 4) | 0x3b2ea0 | INT_EQUAL@0x3b2ea0, MULTIEQUAL@0x3b2ea4 |
| uVar3 | (unique, 0x3b200, 4) | 0x3b2b8c | MULTIEQUAL@0x3b2afc, STORE@0x3b2b90 |
| uVar3 | (unique, 0x100005a1, 4) | 0x3b2afc | INT_LESS@0x3b2afc, MULTIEQUAL@0x3b3064 |
| uVar3 | (register, 0x4040, 4) | 0x3b3064 | INT_ZEXT@0x3b3064 |
| uVar3 | (register, 0x4040, 4) | 0x3b2fcc | MULTIEQUAL@0x3b2afc, STORE@0x3b2fcc |
| uVar3 | (register, 0x4040, 4) | 0x3b2dc0 | INT_LESS@0x3b2dcc, INT_ZEXT@0x3b2de0, INT_ZEXT@0x3b2dd4 |
| uVar3 | (register, 0x4040, 4) | 0x3b2d28 | INT_ZEXT@0x3b2d28 |
| uVar3 | (register, 0x4040, 4) | 0x3b2c24 | MULTIEQUAL@0x3b2c24, INT_LESS@0x3b2c44, MULTIEQUAL@0x3b2d28 |
| uVar3 | (register, 0x4040, 4) | 0x3b2f34 | INT_ZEXT@0x3b2f34 |
| uVar3 | (register, 0x4040, 4) | 0x3b2bac | MULTIEQUAL@0x3b2bac, INT_LESS@0x3b2bcc, MULTIEQUAL@0x3b2f34 |
| uVar4 | (register, 0x4040, 8) | 0x3b2de8 | INT_2COMP@0x3b2df4 |
| iVar2 | (unique, 0x3b200, 4) | 0x3b3050 | INT_SUB@0x3b3054 |
| iVar2 | (unique, 0x100006ca, 4) | 0x3b2f34 | COPY@0x3b2f34 |
| iVar2 | (unique, 0x100006da, 4) | 0x3b2d28 | COPY@0x3b2d28 |
| iVar2 | (unique, 0x100006e6, 4) | 0x3b2ee0 | COPY@0x3b2ee0 |
| iVar2 | (register, 0x4040, 4) | 0x3b30c4 | CALL@0x3b3110 |
| pBVar21 | (register, 0x40e0, 8) | 0x3b2ec0 | COPY@0x3b2ed4 |

### SSA Def-Use Graph

Nodes: 313 | Edges: 1077

## Decompiler AST

Nodes: 1624 | Edges: 1623

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b2a84 | — |
| block_1 | BlockNode | B1 | 0x3b2ad8 | — |
| block_2 | BlockNode | B2 | 0x3b2ac8 | — |
| block_3 | BlockNode | B3 | 0x3b2ae4 | — |
| block_4 | BlockNode | B4 | 0x3b2afc | — |
| block_5 | BlockNode | B5 | 0x3b3114 | — |
| block_6 | BlockNode | B6 | 0x3b3064 | — |
| block_7 | BlockNode | B7 | 0x3b311c | — |
| block_8 | BlockNode | B8 | 0x3b3078 | — |
| block_9 | BlockNode | B9 | 0x3b3094 | — |
| block_10 | BlockNode | B10 | 0x3b3094 | — |
| block_11 | BlockNode | B11 | 0x3b30b0 | — |
| block_12 | BlockNode | B12 | 0x3b2c98 | — |
| block_13 | BlockNode | B13 | 0x3b2c9c | — |
| block_14 | BlockNode | B14 | 0x3b3038 | — |
| block_15 | BlockNode | B15 | 0x3b3048 | — |
| block_16 | BlockNode | B16 | 0x3b3050 | — |
| block_17 | BlockNode | B17 | 0x3b3050 | — |
| block_18 | BlockNode | B18 | 0x3b2ca8 | — |
| block_19 | BlockNode | B19 | 0x3b2fe0 | — |
| block_20 | BlockNode | B20 | 0x3b2cc8 | — |
| block_21 | BlockNode | B21 | 0x3b2fec | — |
| block_22 | BlockNode | B22 | 0x3b2ff0 | — |
| block_23 | BlockNode | B23 | 0x3b2ffc | — |
| block_24 | BlockNode | B24 | 0x3b3004 | — |
| block_25 | BlockNode | B25 | 0x3b3004 | — |
| block_26 | BlockNode | B26 | 0x3b3010 | — |
| block_27 | BlockNode | B27 | 0x3b3014 | — |
| block_28 | BlockNode | B28 | 0x3b2c90 | — |
| block_29 | BlockNode | B29 | 0x3b2c54 | — |
| block_30 | BlockNode | B30 | 0x3b2c5c | — |
| block_31 | BlockNode | B31 | 0x3b2c60 | — |
| block_32 | BlockNode | B32 | 0x3b2c64 | — |
| block_33 | BlockNode | B33 | 0x3b2d98 | — |
| block_34 | BlockNode | B34 | 0x3b2dc0 | — |
| block_35 | BlockNode | B35 | 0x3b2de0 | — |
| block_36 | BlockNode | B36 | 0x3b2dd0 | — |
| block_37 | BlockNode | B37 | 0x3b2de8 | — |
| block_38 | BlockNode | B38 | 0x3b2df4 | — |
| block_39 | BlockNode | B39 | 0x3b2e28 | — |
| block_40 | BlockNode | B40 | 0x3b2e2c | — |
| block_41 | BlockNode | B41 | 0x3b2dfc | — |
| block_42 | BlockNode | B42 | 0x3b2e0c | — |
| block_43 | BlockNode | B43 | 0x3b2e14 | — |
| block_44 | BlockNode | B44 | 0x3b2e14 | — |
| block_45 | BlockNode | B45 | 0x3b2e38 | — |
| block_46 | BlockNode | B46 | 0x3b2e70 | — |
| block_47 | BlockNode | B47 | 0x3b2e58 | — |
| block_48 | BlockNode | B48 | 0x3b2e7c | — |
| block_49 | BlockNode | B49 | 0x3b2e80 | — |
| block_50 | BlockNode | B50 | 0x3b2e8c | — |
| block_51 | BlockNode | B51 | 0x3b2e94 | — |
| block_52 | BlockNode | B52 | 0x3b2e94 | — |
| block_53 | BlockNode | B53 | 0x3b2ea0 | — |
| block_54 | BlockNode | B54 | 0x3b2ea4 | — |
| block_55 | BlockNode | B55 | 0x3b2ebc | — |
| block_56 | BlockNode | B56 | 0x3b2ec0 | — |
| block_57 | BlockNode | B57 | 0x3b2ee0 | — |
| block_58 | BlockNode | B58 | 0x3b2c18 | — |
| block_59 | BlockNode | B59 | 0x3b2bdc | — |
| block_60 | BlockNode | B60 | 0x3b2be4 | — |
| block_61 | BlockNode | B61 | 0x3b2be8 | — |
| block_62 | BlockNode | B62 | 0x3b2bec | — |
| block_63 | BlockNode | B63 | 0x3b2ce4 | — |
| block_64 | BlockNode | B64 | 0x3b2c24 | — |
| block_65 | BlockNode | B65 | 0x3b2c28 | — |
| block_66 | BlockNode | B66 | 0x3b2d28 | — |
| block_67 | BlockNode | B67 | 0x3b2d78 | — |
| block_68 | BlockNode | B68 | 0x3b2d4c | — |
| block_69 | BlockNode | B69 | 0x3b3124 | — |
| block_70 | BlockNode | B70 | 0x3b2d50 | — |
| block_71 | BlockNode | B71 | 0x3b2ba0 | — |
| block_72 | BlockNode | B72 | 0x3b2b04 | — |
| block_73 | BlockNode | B73 | 0x3b2b0c | — |
| block_74 | BlockNode | B74 | 0x3b2b14 | — |
| block_75 | BlockNode | B75 | 0x3b2f04 | — |
| block_76 | BlockNode | B76 | 0x3b2b74 | — |
| block_77 | BlockNode | B77 | 0x3b2f0c | — |
| block_78 | BlockNode | B78 | 0x3b2b80 | — |
| block_79 | BlockNode | B79 | 0x3b2b8c | — |
| block_80 | BlockNode | B80 | 0x3b2b8c | — |
| block_81 | BlockNode | B81 | 0x3b2f10 | — |
| block_82 | BlockNode | B82 | 0x3b2bac | — |
| block_83 | BlockNode | B83 | 0x3b30c0 | — |
| block_84 | BlockNode | B84 | 0x3b2bb0 | — |
| block_85 | BlockNode | B85 | 0x3b2f34 | — |
| block_86 | BlockNode | B86 | 0x3b2f88 | — |
| block_87 | BlockNode | B87 | 0x3b2f58 | — |
| block_88 | BlockNode | B88 | 0x3b2f9c | — |
| block_89 | BlockNode | B89 | 0x3b2f5c | — |
| block_90 | BlockNode | B90 | 0x3b2f60 | — |
| block_91 | BlockNode | B91 | 0x3b2fc4 | — |
| block_92 | BlockNode | B92 | 0x3b3134 | — |
| block_93 | BlockNode | B93 | 0x3b3140 | — |
| block_94 | BlockNode | B94 | 0x3b30c4 | — |
| block_95 | BlockNode | B95 | 0x3b2fc8 | — |
| block_96 | BlockNode | B96 | 0x3b2fcc | — |
| stmt_0 | StmtNode | load | 0x3b2aa8 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b2aa8 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b2aa8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b2aa8 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b2aac | 4 |
| expr_9 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000736, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b2aac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b2aac | 6 |
| expr_13 | ExprNode | (unique, 0x10000736, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b2ab0 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b2ab0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000226, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b2ab4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b2ab4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3b2ab8 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b2ab8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3b2abc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b2abc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b2ac0 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3b2ac4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3b2ad8, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b2ac8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x10000746, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b2ac8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000746, 8) (unique, 0x48700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b2acc | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | branch | 0x3b2ad4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b2ae4, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3b2adc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b2adc | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b2ae0 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (unique, 0x1000002d, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x3b2ae0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000073e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b2ae0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x48700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b2ae4 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b2ae4 | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3b2ae8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b2afc | 29 |
| expr_59 | ExprNode | (unique, 0x100005a5, 1) (const, 0x9, 4), (unique, 0x100005a1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b2afc | 30 |
| expr_61 | ExprNode | None (ram, 0x3b3064, 1), (unique, 0x100005a5, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b2afc | 31 |
| expr_63 | ExprNode | (unique, 0x10000581, 8) (unique, 0x48700, 8), (unique, 0x48700, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x3b2afc | 32 |
| expr_65 | ExprNode | (unique, 0x10000589, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_66 | StmtNode | assignment | 0x3b2afc | 33 |
| expr_67 | ExprNode | (unique, 0x10000591, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x3b2afc | 34 |
| expr_69 | ExprNode | (unique, 0x10000595, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (regist... | — | — |
| stmt_70 | StmtNode | assignment | 0x3b2afc | 35 |
| expr_71 | ExprNode | (unique, 0x1000059d, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x3b2afc | 36 |
| expr_73 | ExprNode | (unique, 0x100005a1, 4) (unique, 0x3b200, 4), (unique, 0x48f00, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x3b2afc | 37 |
| expr_75 | ExprNode | (unique, 0x100005a6, 4) (register, 0x4000, 4), (register, 0x4010, 4), (regist... | — | — |
| stmt_76 | StmtNode | assignment | 0x3b2afc | 38 |
| expr_77 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000575, 8), (register, 0x4050, 8), (regi... | — | — |
| stmt_78 | StmtNode | assignment | 0x3b2afc | 39 |
| expr_79 | ExprNode | (unique, 0x10000656, 8) (unique, 0x10000581, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b2b04 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (register, 0x40b8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3b2b08 | 41 |
| expr_83 | ExprNode | None (ram, 0x3b2f10, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b2b0c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x101, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3b2b10 | 43 |
| expr_87 | ExprNode | None (ram, 0x3b2f10, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3b2b14 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b2b14 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3b2b18 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b2b18 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3b2b1c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b2b1c | 49 |
| expr_99 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b2b20 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b2b20 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3b2b24 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b2b24 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3b2b28 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b2b28 | 55 |
| expr_111 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b2b30 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x10000286, 8), (const, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x3b2b30 | 57 |
| expr_115 | ExprNode | (unique, 0x10000286, 8) (register, 0x4050, 8), (unique, 0x100007c2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b2b30 | 58 |
| expr_117 | ExprNode | (unique, 0x100007c2, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3b2b34 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100007ca, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b2b34 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b2b34 | 61 |
| expr_123 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3b2b38 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b2b38 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3b2b3c | 64 |
| expr_129 | ExprNode | (unique, 0x100005b6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b2b3c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b2b3c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100005b6, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b2b40 | 67 |
| expr_135 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0x19, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3b2b40 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b2b40 | 69 |
| expr_139 | ExprNode | (unique, 0x100007d2, 8) (register, 0x40c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b2b40 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007da, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b2b44 | 71 |
| expr_143 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100007e2, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b2b44 | 72 |
| expr_145 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100007ea, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b2b44 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b2b44 | 74 |
| expr_149 | ExprNode | (unique, 0x48500, 8) (register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b2b44 | 75 |
| expr_151 | ExprNode | (unique, 0x100007e2, 8) (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b2b44 | 76 |
| expr_153 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3b2b50 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x325790, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x3b2b50 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b2b50 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3b2b54 | 80 |
| expr_161 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3b2b54 | 81 |
| expr_163 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b2b54 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b2b54 | 83 |
| expr_167 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3b2b58 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b2b58 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3b2b5c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b2b5c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3b2b60 | 88 |
| expr_177 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b2b60 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3b2b64 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b2b64 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b2b68 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3b2b70 | 93 |
| expr_187 | ExprNode | None (ram, 0x3b2f04, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b2b74 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x100007fa, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b2b74 | 95 |
| expr_191 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x48700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b2b78 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x3b2b80 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b2b88 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (const, 0x7, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3b2b8c | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b2b8c | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b2b8c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_204 | StmtNode | store | 0x3b2b90 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | load | 0x3b2ba0 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b2ba0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b2ba4 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3b2ba8 | 106 |
| expr_213 | ExprNode | None (ram, 0x3b2f30, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b2ba8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000067e, 8) (register, 0x40a8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b2ba8 | 108 |
| expr_217 | ExprNode | (unique, 0x100006c2, 4) (register, 0x4010, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b2bac | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3b2bac | 110 |
| expr_221 | ExprNode | None (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b2bac | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x3b2bac | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x3b2bac | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000067e, 8), (unique, 0x10000686, 8), (regi... | — | — |
| stmt_228 | StmtNode | assignment | 0x3b2bac | 114 |
| expr_229 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x3b2bac | 115 |
| expr_231 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x0, 4), (register, 0x4... | — | — |
| stmt_232 | StmtNode | assignment | 0x3b2bac | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4), (register,... | — | — |
| stmt_234 | StmtNode | assignment | 0x3b2bac | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_236 | StmtNode | assignment | 0x3b2bac | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_238 | StmtNode | assignment | 0x3b2bb0 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3b2bb0 | 120 |
| expr_241 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b2bb0 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (unique, 0x49f00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b2bb4 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 8) (register, 0x40b0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b2bb8 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b2bbc | 124 |
| expr_249 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b2bc0 | 125 |
| expr_251 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b2bc0 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x4f500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b2bc4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b2bc8 | 128 |
| expr_257 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b2bcc | 129 |
| expr_259 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b2bd0 | 130 |
| expr_261 | ExprNode | (register, 0x40c0, 8) (register, 0x4058, 8), (register, 0x40c0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x3b2bd4 | 131 |
| expr_263 | ExprNode | None (ram, 0x3b2bac, 1), (register, 0x105, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b2bd4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000686, 8) (register, 0x40a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b2bd4 | 133 |
| expr_267 | ExprNode | (unique, 0x100006be, 4) (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | load | 0x3b2bdc | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b2bdc | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b2bdc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b2be0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000515, 1) (unique, 0x10000532, 4), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3b2be4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3b2ce0, 1), (unique, 0x10000515, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b2be4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000726, 8), (unique, 0x1000072e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b2be4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000051e, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b2be4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000526, 4) (register, 0x4010, 4), (unique, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b2be4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000052e, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b2be4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000532, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b2be4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000726, 8) (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b2be8 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000052e, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x3b2be8 | 146 |
| expr_293 | ExprNode | None (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b2bec | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000516, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3b2bec | 148 |
| expr_297 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x10000516, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b2bec | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x49f00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b2bf0 | 150 |
| expr_301 | ExprNode | (register, 0x4060, 8) (unique, 0x10000532, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b2bf4 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000532, 4), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b2bf8 | 152 |
| expr_305 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b2bfc | 153 |
| expr_307 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b2bfc | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x4f500, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b2c04 | 155 |
| expr_311 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000052e, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b2c0c | 156 |
| expr_313 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (unique, 0x1000051e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b2c10 | 157 |
| expr_315 | ExprNode | (unique, 0x1000072e, 8) (register, 0x40a8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3b2c18 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b2c18 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b2c1c | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x3b2c20 | 161 |
| expr_323 | ExprNode | None (ram, 0x3b2d24, 1), (register, 0x105, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b2c20 | 162 |
| expr_325 | ExprNode | (unique, 0x1000068e, 8) (register, 0x40a8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b2c20 | 163 |
| expr_327 | ExprNode | (unique, 0x100006d2, 4) (register, 0x4010, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b2c24 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3b2c24 | 165 |
| expr_331 | ExprNode | None (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b2c24 | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000068e, 8), (unique, 0x10000696, 8), (uniq... | — | — |
| stmt_334 | StmtNode | assignment | 0x3b2c24 | 167 |
| expr_335 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x3b2c24 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x0, 4), (unique, 0x100... | — | — |
| stmt_338 | StmtNode | assignment | 0x3b2c24 | 169 |
| expr_339 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4), (unique, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x3b2c24 | 170 |
| expr_341 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x3b2c24 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_344 | StmtNode | assignment | 0x3b2c28 | 172 |
| expr_345 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3b2c28 | 173 |
| expr_347 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b2c28 | 174 |
| expr_349 | ExprNode | (register, 0x4058, 8) (unique, 0x49f00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b2c2c | 175 |
| expr_351 | ExprNode | (register, 0x4060, 8) (register, 0x40b0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b2c30 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b2c34 | 177 |
| expr_355 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b2c38 | 178 |
| expr_357 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b2c38 | 179 |
| expr_359 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x4f500, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b2c3c | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b2c40 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b2c44 | 182 |
| expr_365 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b2c48 | 183 |
| expr_367 | ExprNode | (register, 0x40c0, 8) (register, 0x4058, 8), (register, 0x40c0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x3b2c4c | 184 |
| expr_369 | ExprNode | None (ram, 0x3b2c24, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b2c4c | 185 |
| expr_371 | ExprNode | (unique, 0x10000696, 8) (register, 0x40a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b2c4c | 186 |
| expr_373 | ExprNode | (unique, 0x100006ce, 4) (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3b2c54 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b2c54 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b2c54 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b2c58 | 190 |
| expr_381 | ExprNode | (unique, 0x100004f4, 1) (unique, 0x10000511, 4), (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3b2c5c | 191 |
| expr_383 | ExprNode | None (ram, 0x3b2d94, 1), (unique, 0x100004f4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b2c5c | 192 |
| expr_385 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x10000716, 8), (unique, 0x1000071e, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b2c5c | 193 |
| expr_387 | ExprNode | (unique, 0x100004fd, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b2c5c | 194 |
| expr_389 | ExprNode | (unique, 0x10000505, 4) (register, 0x4010, 4), (unique, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b2c5c | 195 |
| expr_391 | ExprNode | (unique, 0x1000050d, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b2c5c | 196 |
| expr_393 | ExprNode | (unique, 0x10000511, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b2c5c | 197 |
| expr_395 | ExprNode | (unique, 0x10000716, 8) (register, 0x40a8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b2c60 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000050d, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3b2c60 | 199 |
| expr_399 | ExprNode | None (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b2c64 | 200 |
| expr_401 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004f5, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b2aa8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3b2aa8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3b2aa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x3b2aa8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x3b2aac | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000736, 8) | exact |
| 5 | 0x3b2aac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3b2aac | (unique, 0x10000736, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000736, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x3b2ab0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 8 | 0x3b2ab0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b2ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b2ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3b2ab8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3b2ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x3b2abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3b2abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x3b2ac0 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 16 | 0x3b2ac4 | if ((register, 0x105, 1)) goto (ram, 0x3b2ad8, 1) |  | (ram, 0x3b2ad8, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3b2ac8 | (register, 0x4050, 8) = int_negate((unique, 0x10000746, 8)) | (register, 0x4050, 8) | (unique, 0x10000746, 8) | inferred |
| 18 | 0x3b2ac8 | (unique, 0x10000746, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000746, 8) | (unique, 0x48700, 8) | inferred |
| 19 | 0x3b2acc | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3b2ad4 | branch((ram, 0x3b2ae4, 1)) |  | (ram, 0x3b2ae4, 1) | inferred |
| 21 | 0x3b2adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 22 | 0x3b2adc | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 23 | 0x3b2ae0 | (register, 0x4050, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000002d, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x1000002d, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3b2ae0 | (unique, 0x1000002d, 8) = int_2comp((unique, 0x1000073e, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000073e, 8) | inferred |
| 25 | 0x3b2ae0 | (unique, 0x1000073e, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000073e, 8) | (unique, 0x48700, 8) | inferred |
| 26 | 0x3b2ae4 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 27 | 0x3b2ae4 | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 28 | 0x3b2ae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 29 | 0x3b2afc | (unique, 0x100005a5, 1) = int_less((const, 0x9, 4), (unique, 0x100005a1, 4)) | (unique, 0x100005a5, 1) | (const, 0x9, 4), (unique, 0x100005a1, 4) | inferred |
| 30 | 0x3b2afc | if ((unique, 0x100005a5, 1)) goto (ram, 0x3b3064, 1) |  | (ram, 0x3b3064, 1), (unique, 0x100005a5, 1) | inferred |
| 31 | 0x3b2afc | (unique, 0x10000581, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8)) | (unique, 0x10000581, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8) | inferred |
| 32 | 0x3b2afc | (unique, 0x10000589, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000589, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 33 | 0x3b2afc | (unique, 0x10000591, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b8, 4)) | (unique, 0x10000591, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 34 | 0x3b2afc | (unique, 0x10000595, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000595, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 35 | 0x3b2afc | (unique, 0x1000059d, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4)) | (unique, 0x1000059d, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 36 | 0x3b2afc | (unique, 0x100005a1, 4) = phi((unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x100005a1, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x3b2afc | (unique, 0x100005a6, 4) = phi((register, 0x4000, 4), (register, 0x4010, 4), (register, 0x4000, 4)) | (unique, 0x100005a6, 4) | (register, 0x4000, 4), (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x3b2afc | (unique, 0x100005aa, 8) = phi((unique, 0x10000575, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000575, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 39 | 0x3b2afc | (unique, 0x10000656, 8) = copy((unique, 0x10000581, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000581, 8) | inferred |
| 40 | 0x3b2b04 | (register, 0x105, 1) = int_less((const, 0x9, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (register, 0x40b8, 4) | inferred |
| 41 | 0x3b2b08 | if ((register, 0x105, 1)) goto (ram, 0x3b2f10, 1) |  | (ram, 0x3b2f10, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3b2b0c | (register, 0x105, 1) = int_less((const, 0x101, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (const, 0x101, 4), (register, 0x4050, 4) | inferred |
| 43 | 0x3b2b10 | if ((register, 0x105, 1)) goto (ram, 0x3b2f10, 1) |  | (ram, 0x3b2f10, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3b2b14 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 45 | 0x3b2b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x3b2b18 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 47 | 0x3b2b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x3b2b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 49 | 0x3b2b1c | (unique, 0x10000266, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b2b20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3b2b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3b2b24 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 53 | 0x3b2b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3b2b28 | *((unique, 0x1000027e, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x40a8, 8) | exact |
| 55 | 0x3b2b28 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3b2b30 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000286, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x10000286, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3b2b30 | (unique, 0x10000286, 8) = (register, 0x4050, 8) - (unique, 0x100007c2, 8) | (unique, 0x10000286, 8) | (register, 0x4050, 8), (unique, 0x100007c2, 8) | exact |
| 58 | 0x3b2b30 | (unique, 0x100007c2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007c2, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x3b2b34 | *((unique, 0xc200, 8)) = (unique, 0x100007ca, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100007ca, 8) | exact |
| 60 | 0x3b2b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x3b2b34 | (unique, 0x100007ca, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100007ca, 8) | (unique, 0x24100, 8) | inferred |
| 62 | 0x3b2b38 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 63 | 0x3b2b38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 64 | 0x3b2b3c | (unique, 0x100005b6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x3b2b3c | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3b2b3c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005b6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005b6, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3b2b40 | (unique, 0x100007da, 8) = (unique, 0x100007d2, 8) + (const, 0x19, 8) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x19, 8) | exact |
| 68 | 0x3b2b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3b2b40 | (unique, 0x100007d2, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100007d2, 8) | (register, 0x40c8, 8) | inferred |
| 70 | 0x3b2b40 | (unique, 0xbc00, 8) = cast((unique, 0x100007da, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007da, 8) | inferred |
| 71 | 0x3b2b44 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100007e2, 8) | exact |
| 72 | 0x3b2b44 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100007ea, 8) | exact |
| 73 | 0x3b2b44 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3b2b44 | (unique, 0x48500, 8) = ptradd((register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3b2b44 | (unique, 0x100007e2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100007e2, 8) | (unique, 0xef00, 8) | inferred |
| 76 | 0x3b2b44 | (unique, 0x100007ea, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100007ea, 8) | (unique, 0x48500, 8) | inferred |
| 77 | 0x3b2b50 | (register, 0x4000, 4) = (ram, 0x325790, 8)((register, 0x4000, 4), (register, 0x4008, 4), (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x325790, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 78 | 0x3b2b50 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x3b2b50 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x3b2b54 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x3b2b54 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 82 | 0x3b2b54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 83 | 0x3b2b54 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 84 | 0x3b2b58 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 85 | 0x3b2b58 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3b2b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x3b2b5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3b2b60 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3b2b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x3b2b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x3b2b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x3b2b68 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 93 | 0x3b2b70 | if ((register, 0x105, 1)) goto (ram, 0x3b2f04, 1) |  | (ram, 0x3b2f04, 1), (register, 0x105, 1) | inferred |
| 94 | 0x3b2b74 | (register, 0x4050, 8) = int_negate((unique, 0x100007fa, 8)) | (register, 0x4050, 8) | (unique, 0x100007fa, 8) | inferred |
| 95 | 0x3b2b74 | (unique, 0x100007fa, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100007fa, 8) | (unique, 0x48700, 8) | inferred |
| 96 | 0x3b2b78 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3b2b80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 98 | 0x3b2b88 | (register, 0x4058, 4) = copy((const, 0x7, 4)) | (register, 0x4058, 4) | (const, 0x7, 4) | inferred |
| 99 | 0x3b2b8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x3b2b8c | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 101 | 0x3b2b8c | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 102 | 0x3b2b90 | *((register, 0x40c8, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x3b200, 4) | exact |
| 103 | 0x3b2ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x3b2ba0 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3b2ba4 | (register, 0x105, 1) = int_less((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x3b2ba8 | if ((register, 0x105, 1)) goto (ram, 0x3b2f30, 1) |  | (ram, 0x3b2f30, 1), (register, 0x105, 1) | inferred |
| 107 | 0x3b2ba8 | (unique, 0x1000067e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000067e, 8) | (register, 0x40a8, 8) | inferred |
| 108 | 0x3b2ba8 | (unique, 0x100006c2, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006c2, 4) | (register, 0x4010, 4) | inferred |
| 109 | 0x3b2bac | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3b2bac | if ((unique, 0x31500, 1)) goto (ram, 0x3b30c0, 1) |  | (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x3b2bac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x3b2bac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 113 | 0x3b2bac | (register, 0x40a8, 8) = phi((unique, 0x1000067e, 8), (unique, 0x10000686, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000067e, 8), (unique, 0x10000686, 8), (register, 0x40a8... | inferred |
| 114 | 0x3b2bac | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 115 | 0x3b2bac | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x0, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x0, 4), (register, 0x4010, 4) | inferred |
| 116 | 0x3b2bac | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4) | inferred |
| 117 | 0x3b2bac | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 118 | 0x3b2bac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x3b2bb0 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3b2bb0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 121 | 0x3b2bb0 | (register, 0x4058, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 8) | (unique, 0x49f00, 1) | inferred |
| 122 | 0x3b2bb4 | (register, 0x4060, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4060, 8) | (register, 0x40b0, 4) | inferred |
| 123 | 0x3b2bb8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | exact |
| 124 | 0x3b2bbc | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x3b2bc0 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 126 | 0x3b2bc0 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 127 | 0x3b2bc4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x3b2bc8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 129 | 0x3b2bcc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 130 | 0x3b2bd0 | (register, 0x40c0, 8) = int_or((register, 0x4058, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4058, 8), (register, 0x40c0, 8) | inferred |
| 131 | 0x3b2bd4 | if ((register, 0x105, 1)) goto (ram, 0x3b2bac, 1) |  | (ram, 0x3b2bac, 1), (register, 0x105, 1) | inferred |
| 132 | 0x3b2bd4 | (unique, 0x10000686, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000686, 8) | (register, 0x40a8, 8) | inferred |
| 133 | 0x3b2bd4 | (unique, 0x100006be, 4) = copy((register, 0x4000, 4)) | (unique, 0x100006be, 4) | (register, 0x4000, 4) | inferred |
| 134 | 0x3b2bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x3b2bdc | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x3b2bdc | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3b2be0 | (unique, 0x10000515, 1) = int_less((unique, 0x10000532, 4), (unique, 0x48f00, 4)) | (unique, 0x10000515, 1) | (unique, 0x10000532, 4), (unique, 0x48f00, 4) | inferred |
| 138 | 0x3b2be4 | if ((unique, 0x10000515, 1)) goto (ram, 0x3b2ce0, 1) |  | (ram, 0x3b2ce0, 1), (unique, 0x10000515, 1) | inferred |
| 139 | 0x3b2be4 | (unique, 0x10000516, 8) = phi((unique, 0x10000726, 8), (unique, 0x1000072e, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000726, 8), (unique, 0x1000072e, 8) | inferred |
| 140 | 0x3b2be4 | (unique, 0x1000051e, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x1000051e, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 141 | 0x3b2be4 | (unique, 0x10000526, 4) = phi((register, 0x4010, 4), (unique, 0x0, 4)) | (unique, 0x10000526, 4) | (register, 0x4010, 4), (unique, 0x0, 4) | inferred |
| 142 | 0x3b2be4 | (unique, 0x1000052e, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (unique, 0x1000052e, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 143 | 0x3b2be4 | (unique, 0x10000532, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000532, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 144 | 0x3b2be4 | (unique, 0x10000726, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000726, 8) | (register, 0x40a8, 8) | inferred |
| 145 | 0x3b2be8 | (unique, 0x31500, 1) = int_equal((unique, 0x1000052e, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000052e, 4), (const, 0x0, 4) | inferred |
| 146 | 0x3b2be8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b30c0, 1) |  | (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x3b2bec | (register, 0x40a8, 8) = ptradd((unique, 0x10000516, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x10000516, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3b2bec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000516, 8) | exact |
| 149 | 0x3b2bec | (register, 0x4040, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 8) | (unique, 0x49f00, 1) | inferred |
| 150 | 0x3b2bf0 | (register, 0x4060, 8) = int_zext((unique, 0x10000532, 4)) | (register, 0x4060, 8) | (unique, 0x10000532, 4) | inferred |
| 151 | 0x3b2bf4 | (unique, 0x22f00, 4) = (unique, 0x10000532, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000532, 4), (const, 0x8, 4) | exact |
| 152 | 0x3b2bf8 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x3b2bfc | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 154 | 0x3b2bfc | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x4f500, 8) | inferred |
| 155 | 0x3b2c04 | (unique, 0x78c00, 4) = (unique, 0x1000052e, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000052e, 4), (const, 0x1, 4) | exact |
| 156 | 0x3b2c0c | (register, 0x40c0, 8) = int_or((register, 0x4040, 8), (unique, 0x1000051e, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (unique, 0x1000051e, 8) | inferred |
| 157 | 0x3b2c10 | (unique, 0x1000072e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000072e, 8) | (register, 0x40a8, 8) | inferred |
| 158 | 0x3b2c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x3b2c18 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 160 | 0x3b2c1c | (register, 0x105, 1) = int_less((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 161 | 0x3b2c20 | if ((register, 0x105, 1)) goto (ram, 0x3b2d24, 1) |  | (ram, 0x3b2d24, 1), (register, 0x105, 1) | inferred |
| 162 | 0x3b2c20 | (unique, 0x1000068e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000068e, 8) | (register, 0x40a8, 8) | inferred |
| 163 | 0x3b2c20 | (unique, 0x100006d2, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006d2, 4) | (register, 0x4010, 4) | inferred |
| 164 | 0x3b2c24 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3b2c24 | if ((unique, 0x31500, 1)) goto (ram, 0x3b30c0, 1) |  | (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x3b2c24 | (register, 0x40a8, 8) = phi((unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x10000516, 8)) | (register, 0x40a8, 8) | (unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x100005... | inferred |
| 167 | 0x3b2c24 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 168 | 0x3b2c24 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x0, 4), (unique, 0x10000526, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x0, 4), (unique, 0x10000526, 4) | inferred |
| 169 | 0x3b2c24 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4), (unique, 0x1000052e, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4), (unique, 0x1000052e, 4) | inferred |
| 170 | 0x3b2c24 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 171 | 0x3b2c24 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 172 | 0x3b2c28 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3b2c28 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 174 | 0x3b2c28 | (register, 0x4058, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 8) | (unique, 0x49f00, 1) | inferred |
| 175 | 0x3b2c2c | (register, 0x4060, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4060, 8) | (register, 0x40b0, 4) | inferred |
| 176 | 0x3b2c30 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | exact |
| 177 | 0x3b2c34 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x3b2c38 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 179 | 0x3b2c38 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 180 | 0x3b2c3c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x3b2c40 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 182 | 0x3b2c44 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 183 | 0x3b2c48 | (register, 0x40c0, 8) = int_or((register, 0x4058, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x4058, 8), (register, 0x40c0, 8) | inferred |
| 184 | 0x3b2c4c | if ((register, 0x105, 1)) goto (ram, 0x3b2c24, 1) |  | (ram, 0x3b2c24, 1), (register, 0x105, 1) | inferred |
| 185 | 0x3b2c4c | (unique, 0x10000696, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000696, 8) | (register, 0x40a8, 8) | inferred |
| 186 | 0x3b2c4c | (unique, 0x100006ce, 4) = copy((register, 0x4000, 4)) | (unique, 0x100006ce, 4) | (register, 0x4000, 4) | inferred |
| 187 | 0x3b2c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x3b2c54 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 189 | 0x3b2c54 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 190 | 0x3b2c58 | (unique, 0x100004f4, 1) = int_less((unique, 0x10000511, 4), (unique, 0x48f00, 4)) | (unique, 0x100004f4, 1) | (unique, 0x10000511, 4), (unique, 0x48f00, 4) | inferred |
| 191 | 0x3b2c5c | if ((unique, 0x100004f4, 1)) goto (ram, 0x3b2d94, 1) |  | (ram, 0x3b2d94, 1), (unique, 0x100004f4, 1) | inferred |
| 192 | 0x3b2c5c | (unique, 0x100004f5, 8) = phi((unique, 0x10000716, 8), (unique, 0x1000071e, 8)) | (unique, 0x100004f5, 8) | (unique, 0x10000716, 8), (unique, 0x1000071e, 8) | inferred |
| 193 | 0x3b2c5c | (unique, 0x100004fd, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100004fd, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 194 | 0x3b2c5c | (unique, 0x10000505, 4) = phi((register, 0x4010, 4), (unique, 0x0, 4)) | (unique, 0x10000505, 4) | (register, 0x4010, 4), (unique, 0x0, 4) | inferred |
| 195 | 0x3b2c5c | (unique, 0x1000050d, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (unique, 0x1000050d, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 196 | 0x3b2c5c | (unique, 0x10000511, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000511, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 197 | 0x3b2c5c | (unique, 0x10000716, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000716, 8) | (register, 0x40a8, 8) | inferred |
| 198 | 0x3b2c60 | (unique, 0x31500, 1) = int_equal((unique, 0x1000050d, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000050d, 4), (const, 0x0, 4) | inferred |
| 199 | 0x3b2c60 | if ((unique, 0x31500, 1)) goto (ram, 0x3b30c0, 1) |  | (ram, 0x3b30c0, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x3b2c64 | (register, 0x40a8, 8) = ptradd((unique, 0x100004f5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x100004f5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3b2c64 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x100004f5, 8) | exact |
| 202 | 0x3b2c64 | (register, 0x4058, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 8) | (unique, 0x49f00, 1) | inferred |
| 203 | 0x3b2c68 | (register, 0x4060, 8) = int_zext((unique, 0x10000511, 4)) | (register, 0x4060, 8) | (unique, 0x10000511, 4) | inferred |
| 204 | 0x3b2c6c | (unique, 0x22f00, 4) = (unique, 0x10000511, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000511, 4), (const, 0x8, 4) | exact |
| 205 | 0x3b2c70 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x3b2c74 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 207 | 0x3b2c74 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 208 | 0x3b2c7c | (unique, 0x78c00, 4) = (unique, 0x1000050d, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000050d, 4), (const, 0x1, 4) | exact |
| 209 | 0x3b2c84 | (register, 0x40c0, 8) = int_or((register, 0x4058, 8), (unique, 0x100004fd, 8)) | (register, 0x40c0, 8) | (register, 0x4058, 8), (unique, 0x100004fd, 8) | inferred |
| 210 | 0x3b2c88 | (unique, 0x1000071e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000071e, 8) | (register, 0x40a8, 8) | inferred |
| 211 | 0x3b2c90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x3b2c90 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 213 | 0x3b2c94 | branch((ram, 0x3b2dc0, 1)) |  | (ram, 0x3b2dc0, 1) | inferred |
| 214 | 0x3b2c98 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 215 | 0x3b2c98 | if ((unique, 0x31300, 1)) goto (ram, 0x3b3014, 1) |  | (ram, 0x3b3014, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x3b2c98 | (unique, 0x1000061e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000061e, 8) | (register, 0x4048, 8) | inferred |
| 217 | 0x3b2c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 218 | 0x3b2ca0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 219 | 0x3b2ca4 | if ((register, 0x108, 1)) goto (ram, 0x3b3038, 1) |  | (ram, 0x3b3038, 1), (register, 0x108, 1) | inferred |
| 220 | 0x3b2ca4 | (unique, 0x1000062e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000062e, 8) | (register, 0x4048, 8) | inferred |
| 221 | 0x3b2ca8 | (register, 0x4048, 8) = phi((unique, 0x1000062e, 8), (unique, 0x10000636, 8), (unique, 0x1000063e, 8)) | (register, 0x4048, 8) | (unique, 0x1000062e, 8), (unique, 0x10000636, 8), (unique, 0x100006... | inferred |
| 222 | 0x3b2cb0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 223 | 0x3b2cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 224 | 0x3b2cb4 | (register, 0x4000, 4) = (ram, 0x327b10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 225 | 0x3b2cb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 226 | 0x3b2cb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 227 | 0x3b2cb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 228 | 0x3b2cb8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 229 | 0x3b2cc0 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 230 | 0x3b2cc4 | if ((register, 0x105, 1)) goto (ram, 0x3b2fe0, 1) |  | (ram, 0x3b2fe0, 1), (register, 0x105, 1) | inferred |
| 231 | 0x3b2cc4 | (register, 0x4058, 4) = subpiece((unique, 0x48400, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 232 | 0x3b2cc4 | (register, 0x4048, 4) = subpiece((unique, 0x48700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x48700, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3b2cc8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 234 | 0x3b2ccc | (unique, 0x10000163, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x10000163, 4) | (register, 0x4048, 4) | inferred |
| 235 | 0x3b2cd0 | (unique, 0x24100, 4) = (unique, 0x10000163, 4) + (register, 0x4058, 4) | (unique, 0x24100, 4) | (unique, 0x10000163, 4), (register, 0x4058, 4) | exact |
| 236 | 0x3b2ce4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 237 | 0x3b2ce4 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 238 | 0x3b2ce4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ee, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 239 | 0x3b2ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x3b2ce8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 241 | 0x3b2cec | (unique, 0x10000782, 8) = (unique, 0x1000077a, 8) + (const, 0x19, 8) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x19, 8) | exact |
| 242 | 0x3b2cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x3b2cec | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x3b2cec | (unique, 0x1000077a, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000077a, 8) | (register, 0x40c8, 8) | inferred |
| 245 | 0x3b2cec | (unique, 0xbc00, 8) = cast((unique, 0x10000782, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000782, 8) | inferred |
| 246 | 0x3b2cf0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000078a, 8) | exact |
| 247 | 0x3b2cf0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 248 | 0x3b2cf0 | (unique, 0x1000078a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000078a, 8) | (unique, 0xc200, 8) | inferred |
| 249 | 0x3b2cf4 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 250 | 0x3b2cf4 | (register, 0x40c0, 4) = subpiece((unique, 0x1000051e, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x1000051e, 8), (const, 0x0, 4) | inferred |
| 251 | 0x3b2cf8 | (unique, 0x79a00, 4) = (unique, 0x10000532, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x10000532, 4), (unique, 0x48f00, 4) | exact |
| 252 | 0x3b2cfc | (unique, 0x50700, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 253 | 0x3b2cfc | (register, 0x40c0, 8) = int_right((unique, 0x1000051e, 8), (unique, 0x50700, 8)) | (register, 0x40c0, 8) | (unique, 0x1000051e, 8), (unique, 0x50700, 8) | inferred |
| 254 | 0x3b2d00 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24900, 4) | exact |
| 255 | 0x3b2d04 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 256 | 0x3b2d04 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 257 | 0x3b2d10 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 258 | 0x3b2d10 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 259 | 0x3b2d14 | *((unique, 0x10000792, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (register, 0x4070, 8) | exact |
| 260 | 0x3b2d14 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3b2d14 | (unique, 0x10000792, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000792, 8) | (unique, 0xc200, 8) | inferred |
| 262 | 0x3b2d18 | *((register, 0x40c8, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x3, 4) | exact |
| 263 | 0x3b2d1c | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 264 | 0x3b2d20 | if ((register, 0x105, 1)) goto (ram, 0x3b2c24, 1) |  | (ram, 0x3b2c24, 1), (register, 0x105, 1) | inferred |
| 265 | 0x3b2d20 | (unique, 0x100006d6, 4) = copy((unique, 0x10000526, 4)) | (unique, 0x100006d6, 4) | (unique, 0x10000526, 4) | inferred |
| 266 | 0x3b2d28 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 267 | 0x3b2d28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x3b2d28 | (register, 0x40a8, 8) = phi((unique, 0x10000696, 8), (register, 0x40a8, 8), (unique, 0x10000516, 8)) | (register, 0x40a8, 8) | (unique, 0x10000696, 8), (register, 0x40a8, 8), (unique, 0x10000516... | inferred |
| 269 | 0x3b2d28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 270 | 0x3b2d28 | (register, 0x40b8, 4) = phi((unique, 0x78c00, 4), (register, 0x40b8, 4), (unique, 0x1000052e, 4)) | (register, 0x40b8, 4) | (unique, 0x78c00, 4), (register, 0x40b8, 4), (unique, 0x1000052e, 4) | inferred |
| 271 | 0x3b2d28 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4), (unique, 0x79a00, 4) | inferred |
| 272 | 0x3b2d28 | (unique, 0x100006da, 4) = phi((unique, 0x100006ce, 4), (unique, 0x100006d2, 4), (unique, 0x100006d6, 4)) | (unique, 0x100006da, 4) | (unique, 0x100006ce, 4), (unique, 0x100006d2, 4), (unique, 0x100006... | inferred |
| 273 | 0x3b2d28 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 274 | 0x3b2d28 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 275 | 0x3b2d28 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f6, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f6, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 276 | 0x3b2d28 | (register, 0x4000, 4) = copy((unique, 0x100006da, 4)) | (register, 0x4000, 4) | (unique, 0x100006da, 4) | inferred |
| 277 | 0x3b2d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000079a, 8) | exact |
| 278 | 0x3b2d2c | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 279 | 0x3b2d2c | (unique, 0x1000079a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000079a, 8) | (unique, 0xc200, 8) | inferred |
| 280 | 0x3b2d30 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 281 | 0x3b2d30 | (register, 0x4058, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4058, 8) | (unique, 0x24900, 4) | inferred |
| 282 | 0x3b2d30 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 283 | 0x3b2d34 | (unique, 0xb900, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3b2d34 | (unique, 0x100007a2, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x100007a2, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 285 | 0x3b2d34 | (unique, 0x22800, 8) = cast((unique, 0x100007a2, 8)) | (unique, 0x22800, 8) | (unique, 0x100007a2, 8) | inferred |
| 286 | 0x3b2d38 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 287 | 0x3b2d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x3b2d38 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x3b2d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 290 | 0x3b2d40 | (unique, 0x50700, 8) = int_and((register, 0x4070, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4070, 8), (const, 0x3f, 8) | inferred |
| 291 | 0x3b2d40 | (register, 0x40c0, 8) = int_right((register, 0x40c0, 8), (unique, 0x50700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x50700, 8) | inferred |
| 292 | 0x3b2d44 | (unique, 0x79a00, 4) = (register, 0x40b0, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x40b0, 4), (register, 0x4070, 4) | exact |
| 293 | 0x3b2d44 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 294 | 0x3b2d48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000160, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000160, 1), (const, 0x0, 1) | inferred |
| 295 | 0x3b2d48 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b2d78, 1) |  | (ram, 0x3b2d78, 1), (unique, 0x30c00, 1) | inferred |
| 296 | 0x3b2d48 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 297 | 0x3b2d48 | (unique, 0x1000015f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000015f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 298 | 0x3b2d48 | (unique, 0x10000160, 1) = int_and((unique, 0x1000015f, 1), (const, 0x1, 1)) | (unique, 0x10000160, 1) | (unique, 0x1000015f, 1), (const, 0x1, 1) | inferred |
| 299 | 0x3b2d4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000162, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000162, 1), (const, 0x0, 1) | inferred |
| 300 | 0x3b2d4c | if ((unique, 0x30c00, 1)) goto (ram, 0x3b3124, 1) |  | (ram, 0x3b3124, 1), (unique, 0x30c00, 1) | inferred |
| 301 | 0x3b2d4c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 302 | 0x3b2d4c | (unique, 0x10000161, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000161, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 303 | 0x3b2d4c | (unique, 0x10000162, 1) = int_and((unique, 0x10000161, 1), (const, 0x1, 1)) | (unique, 0x10000162, 1) | (unique, 0x10000161, 1), (const, 0x1, 1) | inferred |
| 304 | 0x3b2d50 | *((unique, 0xc000, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4) | exact |
| 305 | 0x3b2d50 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 306 | 0x3b2d54 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 307 | 0x3b2d54 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 308 | 0x3b2d58 | (unique, 0x100007b2, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x100007b2, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 309 | 0x3b2d58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x3b2d58 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 311 | 0x3b2d58 | (unique, 0xc000, 8) = cast((unique, 0x100007b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b2, 8) | inferred |
| 312 | 0x3b2d60 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3b2d60 | (unique, 0x24100, 8) = ptradd((unique, 0x22800, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x22800, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 314 | 0x3b2d64 | *((unique, 0x100007ba, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x24100, 8) | exact |
| 315 | 0x3b2d64 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 316 | 0x3b2d64 | (unique, 0x100007ba, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100007ba, 8) | (unique, 0xc200, 8) | inferred |
| 317 | 0x3b2d68 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 318 | 0x3b2d78 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xf, 4) | inferred |
| 319 | 0x3b2d7c | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3b2d7c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 321 | 0x3b2d80 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 322 | 0x3b2d80 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 323 | 0x3b2d84 | (unique, 0x100007aa, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x100007aa, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 324 | 0x3b2d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x3b2d84 | (unique, 0xc000, 8) = cast((unique, 0x100007aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100007aa, 8) | inferred |
| 326 | 0x3b2d88 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 327 | 0x3b2d8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 328 | 0x3b2d8c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 329 | 0x3b2d90 | branch((ram, 0x3b2fcc, 1)) |  | (ram, 0x3b2fcc, 1) | inferred |
| 330 | 0x3b2d98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 331 | 0x3b2d98 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 332 | 0x3b2d98 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 333 | 0x3b2d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x3b2d9c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 335 | 0x3b2da0 | (unique, 0x79a00, 4) = (unique, 0x10000511, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x10000511, 4), (unique, 0x48f00, 4) | exact |
| 336 | 0x3b2da8 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 337 | 0x3b2da8 | (register, 0x40c0, 4) = subpiece((unique, 0x100004fd, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x100004fd, 8), (const, 0x0, 4) | inferred |
| 338 | 0x3b2dac | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 339 | 0x3b2dac | (register, 0x40c0, 8) = int_right((unique, 0x100004fd, 8), (unique, 0x50700, 8)) | (register, 0x40c0, 8) | (unique, 0x100004fd, 8), (unique, 0x50700, 8) | inferred |
| 340 | 0x3b2db0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24900, 4) | exact |
| 341 | 0x3b2db8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 342 | 0x3b2db8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 343 | 0x3b2dbc | *((register, 0x40c8, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x5, 4) | exact |
| 344 | 0x3b2dc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x3b2dc0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100004f5, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100004f5, 8) | inferred |
| 346 | 0x3b2dc0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 347 | 0x3b2dc0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x10000505, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x10000505, 4) | inferred |
| 348 | 0x3b2dc0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x1000050d, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x1000050d, 4) | inferred |
| 349 | 0x3b2dc0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x79a00, 4) | inferred |
| 350 | 0x3b2dc0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 351 | 0x3b2dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 352 | 0x3b2dc4 | (register, 0x4060, 8) = (unique, 0x10000762, 8) - (unique, 0x1000076a, 8) | (register, 0x4060, 8) | (unique, 0x10000762, 8), (unique, 0x1000076a, 8) | exact |
| 353 | 0x3b2dc4 | (unique, 0x10000762, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000762, 8) | (register, 0x4048, 8) | inferred |
| 354 | 0x3b2dc4 | (unique, 0x1000076a, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000076a, 8) | (register, 0x4058, 8) | inferred |
| 355 | 0x3b2dc8 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 356 | 0x3b2dcc | (unique, 0x2000, 1) = int_less((register, 0x4060, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (register, 0x4060, 4), (register, 0x4040, 4) | inferred |
| 357 | 0x3b2dcc | if ((unique, 0x2000, 1)) goto (ram, 0x3b2de0, 1) |  | (ram, 0x3b2de0, 1), (unique, 0x2000, 1) | inferred |
| 358 | 0x3b2dd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 359 | 0x3b2dd4 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 360 | 0x3b2dd8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4060, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4060, 8) | exact |
| 361 | 0x3b2ddc | branch((ram, 0x3b2de8, 1)) |  | (ram, 0x3b2de8, 1) | inferred |
| 362 | 0x3b2ddc | (unique, 0x1000066e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000066e, 8) | (register, 0x4058, 8) | inferred |
| 363 | 0x3b2de0 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 364 | 0x3b2de4 | (unique, 0x10000676, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000676, 8) | (register, 0x4048, 8) | inferred |
| 365 | 0x3b2de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x3b2de8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 367 | 0x3b2de8 | (register, 0x4058, 8) = phi((unique, 0x1000066e, 8), (unique, 0x10000676, 8)) | (register, 0x4058, 8) | (unique, 0x1000066e, 8), (unique, 0x10000676, 8) | inferred |
| 368 | 0x3b2de8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 369 | 0x3b2df0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 370 | 0x3b2df0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b2edc, 1) |  | (ram, 0x3b2edc, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x3b2df0 | (unique, 0x10000646, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000646, 8) | (register, 0x4048, 8) | inferred |
| 372 | 0x3b2df0 | (unique, 0x100006de, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006de, 4) | (register, 0x4010, 4) | inferred |
| 373 | 0x3b2df4 | (register, 0x40e0, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000008d, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (register, 0x4058, 8), (unique, 0x1000008d, 8), (const, 0x1, 8) | inferred |
| 374 | 0x3b2df4 | (unique, 0x1000008d, 8) = int_2comp((register, 0x4040, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8) | inferred |
| 375 | 0x3b2df8 | branch((ram, 0x3b2e28, 1)) |  | (ram, 0x3b2e28, 1) | inferred |
| 376 | 0x3b2df8 | (unique, 0x100006ae, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100006ae, 8) | (register, 0x40e0, 8) | inferred |
| 377 | 0x3b2dfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x3b2dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 379 | 0x3b2e00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x3b2e00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 381 | 0x3b2e04 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 382 | 0x3b2e08 | if ((register, 0x108, 1)) goto (ram, 0x3b2e38, 1) |  | (ram, 0x3b2e38, 1), (register, 0x108, 1) | inferred |
| 383 | 0x3b2e08 | (unique, 0x100005f6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005f6, 8) | (register, 0x4048, 8) | inferred |
| 384 | 0x3b2e0c | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 385 | 0x3b2e0c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 386 | 0x3b2e10 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 387 | 0x3b2e14 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 388 | 0x3b2e14 | (unique, 0x3b200, 4) = phi((unique, 0x78c00, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | inferred |
| 389 | 0x3b2e14 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 390 | 0x3b2e18 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | exact |
| 391 | 0x3b2e18 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 392 | 0x3b2e20 | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 393 | 0x3b2e20 | if ((unique, 0x31300, 1)) goto (ram, 0x3b2ea4, 1) |  | (ram, 0x3b2ea4, 1), (unique, 0x31300, 1) | inferred |
| 394 | 0x3b2e20 | (unique, 0x100005fe, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005fe, 8) | (register, 0x4040, 8) | inferred |
| 395 | 0x3b2e28 | (unique, 0x31300, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 396 | 0x3b2e28 | if ((unique, 0x31300, 1)) goto (ram, 0x3b2ea4, 1) |  | (ram, 0x3b2ea4, 1), (unique, 0x31300, 1) | inferred |
| 397 | 0x3b2e28 | (register, 0x4048, 8) = phi((unique, 0x10000646, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000646, 8), (register, 0x4048, 8) | inferred |
| 398 | 0x3b2e28 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 399 | 0x3b2e28 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 400 | 0x3b2e28 | (register, 0x40e0, 8) = phi((unique, 0x100006ae, 8), (unique, 0x100006b6, 8)) | (register, 0x40e0, 8) | (unique, 0x100006ae, 8), (unique, 0x100006b6, 8) | inferred |
| 401 | 0x3b2e28 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x0, 4) | inferred |
| 402 | 0x3b2e28 | (unique, 0x100005e6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005e6, 8) | (register, 0x4048, 8) | inferred |
| 403 | 0x3b2e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 404 | 0x3b2e30 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 405 | 0x3b2e34 | if ((register, 0x108, 1)) goto (ram, 0x3b2dfc, 1) |  | (ram, 0x3b2dfc, 1), (register, 0x108, 1) | inferred |
| 406 | 0x3b2e34 | (unique, 0x100005ee, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005ee, 8) | (register, 0x4048, 8) | inferred |
| 407 | 0x3b2e38 | (register, 0x4048, 8) = phi((unique, 0x100005ee, 8), (unique, 0x100005f6, 8), (unique, 0x100005fe, 8)) | (register, 0x4048, 8) | (unique, 0x100005ee, 8), (unique, 0x100005f6, 8), (unique, 0x100005... | inferred |
| 408 | 0x3b2e40 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 409 | 0x3b2e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 410 | 0x3b2e44 | (register, 0x4000, 4) = (ram, 0x327b10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x327b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 411 | 0x3b2e48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 412 | 0x3b2e48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 413 | 0x3b2e48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 414 | 0x3b2e48 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 415 | 0x3b2e50 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 416 | 0x3b2e54 | if ((register, 0x105, 1)) goto (ram, 0x3b2e70, 1) |  | (ram, 0x3b2e70, 1), (register, 0x105, 1) | inferred |
| 417 | 0x3b2e54 | (register, 0x4058, 4) = subpiece((unique, 0x48400, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 418 | 0x3b2e54 | (register, 0x4048, 4) = subpiece((unique, 0x48700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x48700, 8), (const, 0x0, 4) | inferred |
| 419 | 0x3b2e58 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 420 | 0x3b2e5c | (unique, 0x1000016f, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x1000016f, 4) | (register, 0x4048, 4) | inferred |
| 421 | 0x3b2e60 | (unique, 0x24100, 4) = (unique, 0x1000016f, 4) + (register, 0x4058, 4) | (unique, 0x24100, 4) | (unique, 0x1000016f, 4), (register, 0x4058, 4) | exact |
| 422 | 0x3b2e70 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 423 | 0x3b2e74 | (register, 0x4050, 4) = (unique, 0x1000017b, 4) - (register, 0x4048, 4) | (register, 0x4050, 4) | (unique, 0x1000017b, 4), (register, 0x4048, 4) | exact |
| 424 | 0x3b2e74 | (unique, 0x1000017b, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x1000017b, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 425 | 0x3b2e78 | (unique, 0x100004e3, 1) = int_equal((unique, 0x48700, 8), (register, 0x4060, 8)) | (unique, 0x100004e3, 1) | (unique, 0x48700, 8), (register, 0x4060, 8) | inferred |
| 426 | 0x3b2e7c | if ((unique, 0x100004e3, 1)) goto (ram, 0x3b2ea0, 1) |  | (ram, 0x3b2ea0, 1), (unique, 0x100004e3, 1) | inferred |
| 427 | 0x3b2e7c | (unique, 0x100004e4, 4) = phi((register, 0x4050, 4), (unique, 0x24100, 4)) | (unique, 0x100004e4, 4) | (register, 0x4050, 4), (unique, 0x24100, 4) | inferred |
| 428 | 0x3b2e7c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 429 | 0x3b2e7c | (unique, 0x100005ce, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100005ce, 8) | (unique, 0x48700, 8) | inferred |
| 430 | 0x3b2e80 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x3b2e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 432 | 0x3b2e84 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4060, 8) | inferred |
| 433 | 0x3b2e88 | if ((register, 0x108, 1)) goto (ram, 0x3b2ea0, 1) |  | (ram, 0x3b2ea0, 1), (register, 0x108, 1) | inferred |
| 434 | 0x3b2e88 | (unique, 0x100005d6, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100005d6, 8) | (unique, 0x48700, 8) | inferred |
| 435 | 0x3b2e8c | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 436 | 0x3b2e90 | (register, 0x105, 1) = int_lessequal((unique, 0x48400, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (unique, 0x48400, 8), (register, 0x4060, 8) | inferred |
| 437 | 0x3b2e94 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 438 | 0x3b2e94 | (unique, 0x3b200, 4) = phi((unique, 0x100005be, 4), (unique, 0x100005c2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005be, 4), (unique, 0x100005c2, 4) | inferred |
| 439 | 0x3b2e94 | (unique, 0x100005be, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100005be, 4) | (unique, 0x78c00, 4) | inferred |
| 440 | 0x3b2e94 | (unique, 0x100005c2, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005c2, 4) | (register, 0x4048, 4) | inferred |
| 441 | 0x3b2e98 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x4060, 4) | exact |
| 442 | 0x3b2e98 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 443 | 0x3b2e9c | (unique, 0x100005de, 8) = copy((register, 0x4060, 8)) | (unique, 0x100005de, 8) | (register, 0x4060, 8) | inferred |
| 444 | 0x3b2ea0 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 445 | 0x3b2ea0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b30c4, 1) |  | (ram, 0x3b30c4, 1), (unique, 0x31500, 1) | inferred |
| 446 | 0x3b2ea0 | (register, 0x4048, 8) = phi((unique, 0x100005ce, 8), (unique, 0x100005d6, 8), (unique, 0x100005de, 8)) | (register, 0x4048, 8) | (unique, 0x100005ce, 8), (unique, 0x100005d6, 8), (unique, 0x100005... | inferred |
| 447 | 0x3b2ea0 | (register, 0x4050, 4) = phi((unique, 0x100004e4, 4), (unique, 0x100004e4, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (unique, 0x100004e4, 4), (unique, 0x100004e4, 4), (unique, 0x79a00, 4) | inferred |
| 448 | 0x3b2ea0 | (unique, 0x10000702, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000702, 4) | (register, 0x4000, 4) | inferred |
| 449 | 0x3b2ea4 | (register, 0x40e0, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 450 | 0x3b2ea4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 451 | 0x3b2ea4 | (register, 0x4048, 8) = phi((unique, 0x100005e6, 8), (register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4048, 8) | (unique, 0x100005e6, 8), (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 452 | 0x3b2ea4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x79a00, 4) | inferred |
| 453 | 0x3b2ea8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 454 | 0x3b2ea8 | (unique, 0x10000772, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x10000772, 8) | (unique, 0x78c00, 4) | inferred |
| 455 | 0x3b2ea8 | (register, 0x4050, 8) = cast((unique, 0x10000772, 8)) | (register, 0x4050, 8) | (unique, 0x10000772, 8) | inferred |
| 456 | 0x3b2eac | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 457 | 0x3b2eac | *((register, 0x4048, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49f00, 1) | exact |
| 458 | 0x3b2eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 459 | 0x3b2eb4 | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (register, 0x4040, 8) | inferred |
| 460 | 0x3b2eb8 | if ((register, 0x108, 1)) goto (ram, 0x3b2ec0, 1) |  | (ram, 0x3b2ec0, 1), (register, 0x108, 1) | inferred |
| 461 | 0x3b2ebc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x3b2ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 463 | 0x3b2ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x3b2ec0 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 465 | 0x3b2ec0 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 466 | 0x3b2ec4 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 467 | 0x3b2ec8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x3b2ecc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 469 | 0x3b2ed0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 470 | 0x3b2ed0 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 471 | 0x3b2ed4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 472 | 0x3b2ed4 | if ((unique, 0x31300, 1)) goto (ram, 0x3b2e28, 1) |  | (ram, 0x3b2e28, 1), (unique, 0x31300, 1) | inferred |
| 473 | 0x3b2ed4 | (unique, 0x100006b6, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100006b6, 8) | (register, 0x40e0, 8) | inferred |
| 474 | 0x3b2ed4 | (unique, 0x100006e2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100006e2, 4) | (register, 0x4000, 4) | inferred |
| 475 | 0x3b2ee0 | (register, 0x4048, 8) = phi((unique, 0x10000646, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000646, 8), (register, 0x4048, 8) | inferred |
| 476 | 0x3b2ee0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 477 | 0x3b2ee0 | (unique, 0x100006e6, 4) = phi((unique, 0x100006de, 4), (unique, 0x100006e2, 4)) | (unique, 0x100006e6, 4) | (unique, 0x100006de, 4), (unique, 0x100006e2, 4) | inferred |
| 478 | 0x3b2ee0 | (register, 0x4000, 4) = copy((unique, 0x100006e6, 4)) | (register, 0x4000, 4) | (unique, 0x100006e6, 4) | inferred |
| 479 | 0x3b2ee8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 480 | 0x3b2eec | *((register, 0x40c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 4) | exact |
| 481 | 0x3b2efc | (unique, 0x10000666, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000666, 8) | (register, 0x4048, 8) | inferred |
| 482 | 0x3b2f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 483 | 0x3b2f08 | (register, 0x4050, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 484 | 0x3b2f08 | (unique, 0x100000e9, 8) = int_2comp((unique, 0x100007f2, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100007f2, 8) | inferred |
| 485 | 0x3b2f08 | (unique, 0x100007f2, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100007f2, 8) | (unique, 0x48700, 8) | inferred |
| 486 | 0x3b2f0c | (unique, 0x1000057d, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000057d, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 487 | 0x3b2f0c | if ((unique, 0x1000057d, 1)) goto (ram, 0x3b2b80, 1) |  | (ram, 0x3b2b80, 1), (unique, 0x1000057d, 1) | inferred |
| 488 | 0x3b2f0c | (unique, 0x10000575, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (unique, 0x10000575, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 489 | 0x3b2f10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000802, 8) | exact |
| 490 | 0x3b2f10 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x48700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 491 | 0x3b2f10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x10000575, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x10000575, 8) | inferred |
| 492 | 0x3b2f10 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 493 | 0x3b2f10 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 494 | 0x3b2f10 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4000, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 495 | 0x3b2f10 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 496 | 0x3b2f10 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 497 | 0x3b2f10 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 498 | 0x3b2f10 | (unique, 0x10000802, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000802, 8) | (unique, 0xc200, 8) | inferred |
| 499 | 0x3b2f14 | (unique, 0x100005ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ba, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |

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

**Basic Blocks:** 97 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2a84\n0x3b2ac4"]
    BB1["Block 1\n0x3b2ad8\n0x3b2ae0"]
    BB2["Block 2\n0x3b2ac8\n0x3b2ad4"]
    BB3["Block 3\n0x3b2ae4\n0x3b2afc"]
    BB4["Block 4\n0x3b2afc\n0x3b2afc"]
    BB5["Block 5\n0x3b3114\n0x3b3118"]
    BB6["Block 6\n0x3b3064\n0x3b3074"]
    BB7["Block 7\n0x3b311c\n0x3b3120"]
    BB8["Block 8\n0x3b3078\n0x3b308c"]
    BB9["Block 9\n0x3b3094\n0x3b3094"]
    BB10["Block 10\n0x3b3094\n0x3b30ac"]
    BB11["Block 11\n0x3b30b0\n0x3b30bc"]
    BB12["Block 12\n0x3b2c98\n0x3b2c98"]
    BB13["Block 13\n0x3b2c9c\n0x3b2ca4"]
    BB14["Block 14\n0x3b3038\n0x3b3044"]
    BB15["Block 15\n0x3b3048\n0x3b3050"]
    BB16["Block 16\n0x3b3050\n0x3b3050"]
    BB17["Block 17\n0x3b3050\n0x3b305c"]
    BB18["Block 18\n0x3b2ca8\n0x3b2cc4"]
    BB19["Block 19\n0x3b2fe0\n0x3b2fec"]
    BB20["Block 20\n0x3b2cc8\n0x3b2cd8"]
    BB21["Block 21\n0x3b2fec\n0x3b2fec"]
    BB22["Block 22\n0x3b2ff0\n0x3b2ff8"]
    BB23["Block 23\n0x3b2ffc\n0x3b3004"]
    BB24["Block 24\n0x3b3004\n0x3b3004"]
    BB25["Block 25\n0x3b3004\n0x3b300c"]
    BB26["Block 26\n0x3b3010\n0x3b3010"]
    BB27["Block 27\n0x3b3014\n0x3b3030"]
    BB28["Block 28\n0x3b2c90\n0x3b2c94"]
    BB29["Block 29\n0x3b2c54\n0x3b2c5c"]
    BB30["Block 30\n0x3b2c5c\n0x3b2c5c"]
    BB31["Block 31\n0x3b2c60\n0x3b2c60"]
    BB32["Block 32\n0x3b2c64\n0x3b2c88"]
    BB33["Block 33\n0x3b2d98\n0x3b2dbc"]
    BB34["Block 34\n0x3b2dc0\n0x3b2dcc"]
    BB35["Block 35\n0x3b2de0\n0x3b2de4"]
    BB36["Block 36\n0x3b2dd0\n0x3b2ddc"]
    BB37["Block 37\n0x3b2de8\n0x3b2df0"]
    BB38["Block 38\n0x3b2df4\n0x3b2df8"]
    BB39["Block 39\n0x3b2e28\n0x3b2e28"]
    BB40["Block 40\n0x3b2e2c\n0x3b2e34"]
    BB41["Block 41\n0x3b2dfc\n0x3b2e08"]
    BB42["Block 42\n0x3b2e0c\n0x3b2e14"]
    BB43["Block 43\n0x3b2e14\n0x3b2e14"]
    BB44["Block 44\n0x3b2e14\n0x3b2e20"]
    BB45["Block 45\n0x3b2e38\n0x3b2e54"]
    BB46["Block 46\n0x3b2e70\n0x3b2e7c"]
    BB47["Block 47\n0x3b2e58\n0x3b2e68"]
    BB48["Block 48\n0x3b2e7c\n0x3b2e7c"]
    BB49["Block 49\n0x3b2e80\n0x3b2e88"]
    BB50["Block 50\n0x3b2e8c\n0x3b2e94"]
    BB51["Block 51\n0x3b2e94\n0x3b2e94"]
    BB52["Block 52\n0x3b2e94\n0x3b2e9c"]
    BB53["Block 53\n0x3b2ea0\n0x3b2ea0"]
    BB54["Block 54\n0x3b2ea4\n0x3b2eb8"]
    BB55["Block 55\n0x3b2ebc\n0x3b2ebc"]
    BB56["Block 56\n0x3b2ec0\n0x3b2ed4"]
    BB57["Block 57\n0x3b2ee0\n0x3b2efc"]
    BB58["Block 58\n0x3b2c18\n0x3b2c20"]
    BB59["Block 59\n0x3b2bdc\n0x3b2be4"]
    BB60["Block 60\n0x3b2be4\n0x3b2be4"]
    BB61["Block 61\n0x3b2be8\n0x3b2be8"]
    BB62["Block 62\n0x3b2bec\n0x3b2c10"]
    BB63["Block 63\n0x3b2ce4\n0x3b2d20"]
    BB64["Block 64\n0x3b2c24\n0x3b2c24"]
    BB65["Block 65\n0x3b2c28\n0x3b2c4c"]
    BB66["Block 66\n0x3b2d28\n0x3b2d48"]
    BB67["Block 67\n0x3b2d78\n0x3b2d90"]
    BB68["Block 68\n0x3b2d4c\n0x3b2d4c"]
    BB69["Block 69\n0x3b3124\n0x3b3130"]
    BB70["Block 70\n0x3b2d50\n0x3b2d70"]
    BB71["Block 71\n0x3b2ba0\n0x3b2ba8"]
    BB72["Block 72\n0x3b2b04\n0x3b2b08"]
    BB73["Block 73\n0x3b2b0c\n0x3b2b10"]
    BB74["Block 74\n0x3b2b14\n0x3b2b70"]
    BB75["Block 75\n0x3b2f04\n0x3b2f0c"]
    BB76["Block 76\n0x3b2b74\n0x3b2b7c"]
    BB77["Block 77\n0x3b2f0c\n0x3b2f0c"]
    BB78["Block 78\n0x3b2b80\n0x3b2b8c"]
    BB79["Block 79\n0x3b2b8c\n0x3b2b8c"]
    BB80["Block 80\n0x3b2b8c\n0x3b2b98"]
    BB81["Block 81\n0x3b2f10\n0x3b2f2c"]
    BB82["Block 82\n0x3b2bac\n0x3b2bac"]
    BB83["Block 83\n0x3b30c0\n0x3b30c0"]
    BB84["Block 84\n0x3b2bb0\n0x3b2bd4"]
    BB85["Block 85\n0x3b2f34\n0x3b2f54"]
    BB86["Block 86\n0x3b2f88\n0x3b2f98"]
    BB87["Block 87\n0x3b2f58\n0x3b2f58"]
    BB88["Block 88\n0x3b2f9c\n0x3b2fbc"]
    BB89["Block 89\n0x3b2f5c\n0x3b2f5c"]
    BB90["Block 90\n0x3b2f60\n0x3b2f80"]
    BB91["Block 91\n0x3b2fc4\n0x3b2fc4"]
    BB92["Block 92\n0x3b3134\n0x3b313c"]
    BB93["Block 93\n0x3b3140\n0x3b314c"]
    BB94["Block 94\n0x3b30c4\n0x3b3110"]
    BB95["Block 95\n0x3b2fc8\n0x3b2fc8"]
    BB96["Block 96\n0x3b2fcc\n0x3b2fd8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB94
    BB6 -->|"switch case"| BB72
    BB6 -->|"switch case"| BB71
    BB6 -->|"switch case"| BB59
    BB6 -->|"switch case"| BB58
    BB6 -->|"switch case"| BB29
    BB6 -->|"switch case"| BB28
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB94
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB94
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB94
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB94
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB94
    BB27 -->|"fallthrough"| BB6
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB83
    BB32 -->|"fallthrough"| BB30
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB57
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB54
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB54
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB94
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB39
    BB57 -->|"fallthrough"| BB6
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB64
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB83
    BB62 -->|"fallthrough"| BB60
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB83
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB64
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB96
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB93
    BB70 -->|"fallthrough"| BB6
    BB71 -->|"branch false"| BB85
    BB71 -->|"branch true"| BB82
    BB72 -->|"branch false"| BB81
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB81
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB4
    BB81 -->|"branch false"| BB85
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB94
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB96
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB6
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB6
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b2a84 | 0x3b2ac4 | 0 | 2 |
| 1 | 0x3b2ad8 | 0x3b2ae0 | 1 | 1 |
| 2 | 0x3b2ac8 | 0x3b2ad4 | 1 | 1 |
| 3 | 0x3b2ae4 | 0x3b2afc | 2 | 1 |
| 4 | 0x3b2afc | 0x3b2afc | 3 | 2 |
| 5 | 0x3b3114 | 0x3b3118 | 1 | 1 |
| 6 | 0x3b3064 | 0x3b3074 | 6 | 10 |
| 7 | 0x3b311c | 0x3b3120 | 1 | 1 |
| 8 | 0x3b3078 | 0x3b308c | 1 | 2 |
| 9 | 0x3b3094 | 0x3b3094 | 1 | 1 |
| 10 | 0x3b3094 | 0x3b30ac | 2 | 2 |
| 11 | 0x3b30b0 | 0x3b30bc | 1 | 1 |
| 12 | 0x3b2c98 | 0x3b2c98 | 1 | 2 |
| 13 | 0x3b2c9c | 0x3b2ca4 | 1 | 2 |
| 14 | 0x3b3038 | 0x3b3044 | 1 | 2 |
| 15 | 0x3b3048 | 0x3b3050 | 1 | 2 |
| 16 | 0x3b3050 | 0x3b3050 | 1 | 1 |
| 17 | 0x3b3050 | 0x3b305c | 2 | 2 |
| 18 | 0x3b2ca8 | 0x3b2cc4 | 3 | 2 |
| 19 | 0x3b2fe0 | 0x3b2fec | 1 | 1 |
| 20 | 0x3b2cc8 | 0x3b2cd8 | 1 | 1 |
| 21 | 0x3b2fec | 0x3b2fec | 2 | 2 |
| 22 | 0x3b2ff0 | 0x3b2ff8 | 1 | 2 |
| 23 | 0x3b2ffc | 0x3b3004 | 1 | 2 |
| 24 | 0x3b3004 | 0x3b3004 | 1 | 1 |
| 25 | 0x3b3004 | 0x3b300c | 2 | 1 |
| 26 | 0x3b3010 | 0x3b3010 | 3 | 2 |
| 27 | 0x3b3014 | 0x3b3030 | 3 | 1 |
| 28 | 0x3b2c90 | 0x3b2c94 | 1 | 1 |
| 29 | 0x3b2c54 | 0x3b2c5c | 1 | 1 |
| 30 | 0x3b2c5c | 0x3b2c5c | 2 | 2 |
| 31 | 0x3b2c60 | 0x3b2c60 | 1 | 2 |
| 32 | 0x3b2c64 | 0x3b2c88 | 1 | 1 |
| 33 | 0x3b2d98 | 0x3b2dbc | 1 | 1 |
| 34 | 0x3b2dc0 | 0x3b2dcc | 2 | 2 |
| 35 | 0x3b2de0 | 0x3b2de4 | 1 | 1 |
| 36 | 0x3b2dd0 | 0x3b2ddc | 1 | 1 |
| 37 | 0x3b2de8 | 0x3b2df0 | 2 | 2 |
| 38 | 0x3b2df4 | 0x3b2df8 | 1 | 1 |
| 39 | 0x3b2e28 | 0x3b2e28 | 2 | 2 |
| 40 | 0x3b2e2c | 0x3b2e34 | 1 | 2 |
| 41 | 0x3b2dfc | 0x3b2e08 | 1 | 2 |
| 42 | 0x3b2e0c | 0x3b2e14 | 1 | 2 |
| 43 | 0x3b2e14 | 0x3b2e14 | 1 | 1 |
| 44 | 0x3b2e14 | 0x3b2e20 | 2 | 2 |
| 45 | 0x3b2e38 | 0x3b2e54 | 3 | 2 |
| 46 | 0x3b2e70 | 0x3b2e7c | 1 | 1 |
| 47 | 0x3b2e58 | 0x3b2e68 | 1 | 1 |
| 48 | 0x3b2e7c | 0x3b2e7c | 2 | 2 |
| 49 | 0x3b2e80 | 0x3b2e88 | 1 | 2 |
| 50 | 0x3b2e8c | 0x3b2e94 | 1 | 2 |
| 51 | 0x3b2e94 | 0x3b2e94 | 1 | 1 |
| 52 | 0x3b2e94 | 0x3b2e9c | 2 | 1 |
| 53 | 0x3b2ea0 | 0x3b2ea0 | 3 | 2 |
| 54 | 0x3b2ea4 | 0x3b2eb8 | 3 | 2 |
| 55 | 0x3b2ebc | 0x3b2ebc | 1 | 1 |
| 56 | 0x3b2ec0 | 0x3b2ed4 | 2 | 2 |
| 57 | 0x3b2ee0 | 0x3b2efc | 2 | 1 |
| 58 | 0x3b2c18 | 0x3b2c20 | 1 | 2 |
| 59 | 0x3b2bdc | 0x3b2be4 | 1 | 1 |
| 60 | 0x3b2be4 | 0x3b2be4 | 2 | 2 |
| 61 | 0x3b2be8 | 0x3b2be8 | 1 | 2 |
| 62 | 0x3b2bec | 0x3b2c10 | 1 | 1 |
| 63 | 0x3b2ce4 | 0x3b2d20 | 1 | 2 |
| 64 | 0x3b2c24 | 0x3b2c24 | 3 | 2 |
| 65 | 0x3b2c28 | 0x3b2c4c | 1 | 2 |
| 66 | 0x3b2d28 | 0x3b2d48 | 3 | 2 |
| 67 | 0x3b2d78 | 0x3b2d90 | 1 | 1 |
| 68 | 0x3b2d4c | 0x3b2d4c | 1 | 2 |
| 69 | 0x3b3124 | 0x3b3130 | 1 | 1 |
| 70 | 0x3b2d50 | 0x3b2d70 | 1 | 1 |
| 71 | 0x3b2ba0 | 0x3b2ba8 | 1 | 2 |
| 72 | 0x3b2b04 | 0x3b2b08 | 1 | 2 |
| 73 | 0x3b2b0c | 0x3b2b10 | 1 | 2 |
| 74 | 0x3b2b14 | 0x3b2b70 | 1 | 2 |
| 75 | 0x3b2f04 | 0x3b2f0c | 1 | 1 |
| 76 | 0x3b2b74 | 0x3b2b7c | 1 | 1 |
| 77 | 0x3b2f0c | 0x3b2f0c | 2 | 2 |
| 78 | 0x3b2b80 | 0x3b2b8c | 1 | 2 |
| 79 | 0x3b2b8c | 0x3b2b8c | 1 | 1 |
| 80 | 0x3b2b8c | 0x3b2b98 | 2 | 1 |
| 81 | 0x3b2f10 | 0x3b2f2c | 3 | 2 |
| 82 | 0x3b2bac | 0x3b2bac | 3 | 2 |
| 83 | 0x3b30c0 | 0x3b30c0 | 4 | 1 |
| 84 | 0x3b2bb0 | 0x3b2bd4 | 1 | 2 |
| 85 | 0x3b2f34 | 0x3b2f54 | 3 | 2 |
| 86 | 0x3b2f88 | 0x3b2f98 | 1 | 1 |
| 87 | 0x3b2f58 | 0x3b2f58 | 1 | 2 |
| 88 | 0x3b2f9c | 0x3b2fbc | 1 | 1 |
| 89 | 0x3b2f5c | 0x3b2f5c | 1 | 2 |
| 90 | 0x3b2f60 | 0x3b2f80 | 1 | 1 |
| 91 | 0x3b2fc4 | 0x3b2fc4 | 1 | 2 |
| 92 | 0x3b3134 | 0x3b313c | 1 | 1 |
| 93 | 0x3b3140 | 0x3b314c | 2 | 1 |
| 94 | 0x3b30c4 | 0x3b3110 | 9 | 0 |
| 95 | 0x3b2fc8 | 0x3b2fc8 | 1 | 1 |
| 96 | 0x3b2fcc | 0x3b2fd8 | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 102 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2a84\n0x3b2ac7"]
    BB1["Block 1\n0x3b2ac8\n0x3b2ad7"]
    BB2["Block 2\n0x3b2ad8\n0x3b2ae3"]
    BB3["Block 3\n0x3b2ae4\n0x3b2aff"]
    BB4["Block 4\n0x3b2b00\n0x3b2b03"]
    BB5["Block 5\n0x3b2b04\n0x3b2b0b"]
    BB6["Block 6\n0x3b2b0c\n0x3b2b13"]
    BB7["Block 7\n0x3b2b14\n0x3b2b73"]
    BB8["Block 8\n0x3b2b74\n0x3b2b7f"]
    BB9["Block 9\n0x3b2b80\n0x3b2b9b"]
    BB10["Block 10\n0x3b2b9c\n0x3b2b9f"]
    BB11["Block 11\n0x3b2ba0\n0x3b2bab"]
    BB12["Block 12\n0x3b2bac\n0x3b2baf"]
    BB13["Block 13\n0x3b2bb0\n0x3b2bd7"]
    BB14["Block 14\n0x3b2bd8\n0x3b2bdb"]
    BB15["Block 15\n0x3b2bdc\n0x3b2be7"]
    BB16["Block 16\n0x3b2be8\n0x3b2beb"]
    BB17["Block 17\n0x3b2bec\n0x3b2c13"]
    BB18["Block 18\n0x3b2c14\n0x3b2c17"]
    BB19["Block 19\n0x3b2c18\n0x3b2c23"]
    BB20["Block 20\n0x3b2c24\n0x3b2c27"]
    BB21["Block 21\n0x3b2c28\n0x3b2c4f"]
    BB22["Block 22\n0x3b2c50\n0x3b2c53"]
    BB23["Block 23\n0x3b2c54\n0x3b2c5f"]
    BB24["Block 24\n0x3b2c60\n0x3b2c63"]
    BB25["Block 25\n0x3b2c64\n0x3b2c8b"]
    BB26["Block 26\n0x3b2c8c\n0x3b2c8f"]
    BB27["Block 27\n0x3b2c90\n0x3b2c97"]
    BB28["Block 28\n0x3b2c98\n0x3b2c9b"]
    BB29["Block 29\n0x3b2c9c\n0x3b2ca7"]
    BB30["Block 30\n0x3b2ca8\n0x3b2cc7"]
    BB31["Block 31\n0x3b2cc8\n0x3b2cdb"]
    BB32["Block 32\n0x3b2cdc\n0x3b2cdf"]
    BB33["Block 33\n0x3b2ce0\n0x3b2ce3"]
    BB34["Block 34\n0x3b2ce4\n0x3b2d23"]
    BB35["Block 35\n0x3b2d24\n0x3b2d27"]
    BB36["Block 36\n0x3b2d28\n0x3b2d4b"]
    BB37["Block 37\n0x3b2d4c\n0x3b2d4f"]
    BB38["Block 38\n0x3b2d50\n0x3b2d73"]
    BB39["Block 39\n0x3b2d74\n0x3b2d77"]
    BB40["Block 40\n0x3b2d78\n0x3b2d93"]
    BB41["Block 41\n0x3b2d94\n0x3b2d97"]
    BB42["Block 42\n0x3b2d98\n0x3b2dbf"]
    BB43["Block 43\n0x3b2dc0\n0x3b2dcf"]
    BB44["Block 44\n0x3b2dd0\n0x3b2ddf"]
    BB45["Block 45\n0x3b2de0\n0x3b2de7"]
    BB46["Block 46\n0x3b2de8\n0x3b2df3"]
    BB47["Block 47\n0x3b2df4\n0x3b2dfb"]
    BB48["Block 48\n0x3b2dfc\n0x3b2e0b"]
    BB49["Block 49\n0x3b2e0c\n0x3b2e23"]
    BB50["Block 50\n0x3b2e24\n0x3b2e27"]
    BB51["Block 51\n0x3b2e28\n0x3b2e2b"]
    BB52["Block 52\n0x3b2e2c\n0x3b2e37"]
    BB53["Block 53\n0x3b2e38\n0x3b2e57"]
    BB54["Block 54\n0x3b2e58\n0x3b2e6b"]
    BB55["Block 55\n0x3b2e6c\n0x3b2e6f"]
    BB56["Block 56\n0x3b2e70\n0x3b2e7f"]
    BB57["Block 57\n0x3b2e80\n0x3b2e8b"]
    BB58["Block 58\n0x3b2e8c\n0x3b2e9f"]
    BB59["Block 59\n0x3b2ea0\n0x3b2ea3"]
    BB60["Block 60\n0x3b2ea4\n0x3b2ebb"]
    BB61["Block 61\n0x3b2ebc\n0x3b2ebf"]
    BB62["Block 62\n0x3b2ec0\n0x3b2ed7"]
    BB63["Block 63\n0x3b2ed8\n0x3b2edb"]
    BB64["Block 64\n0x3b2edc\n0x3b2edf"]
    BB65["Block 65\n0x3b2ee0\n0x3b2eff"]
    BB66["Block 66\n0x3b2f00\n0x3b2f03"]
    BB67["Block 67\n0x3b2f04\n0x3b2f0f"]
    BB68["Block 68\n0x3b2f10\n0x3b2f2f"]
    BB69["Block 69\n0x3b2f30\n0x3b2f33"]
    BB70["Block 70\n0x3b2f34\n0x3b2f57"]
    BB71["Block 71\n0x3b2f58\n0x3b2f5b"]
    BB72["Block 72\n0x3b2f5c\n0x3b2f5f"]
    BB73["Block 73\n0x3b2f60\n0x3b2f83"]
    BB74["Block 74\n0x3b2f84\n0x3b2f87"]
    BB75["Block 75\n0x3b2f88\n0x3b2f9b"]
    BB76["Block 76\n0x3b2f9c\n0x3b2fbf"]
    BB77["Block 77\n0x3b2fc0\n0x3b2fc3"]
    BB78["Block 78\n0x3b2fc4\n0x3b2fc7"]
    BB79["Block 79\n0x3b2fc8\n0x3b2fcb"]
    BB80["Block 80\n0x3b2fcc\n0x3b2fdb"]
    BB81["Block 81\n0x3b2fdc\n0x3b2fdf"]
    BB82["Block 82\n0x3b2fe0\n0x3b2fef"]
    BB83["Block 83\n0x3b2ff0\n0x3b2ffb"]
    BB84["Block 84\n0x3b2ffc\n0x3b300f"]
    BB85["Block 85\n0x3b3010\n0x3b3013"]
    BB86["Block 86\n0x3b3014\n0x3b3033"]
    BB87["Block 87\n0x3b3034\n0x3b3037"]
    BB88["Block 88\n0x3b3038\n0x3b3047"]
    BB89["Block 89\n0x3b3048\n0x3b305f"]
    BB90["Block 90\n0x3b3060\n0x3b3063"]
    BB91["Block 91\n0x3b3064\n0x3b3073"]
    BB92["Block 92\n0x3b3074\n0x3b3077"]
    BB93["Block 93\n0x3b3078\n0x3b30af"]
    BB94["Block 94\n0x3b30b0\n0x3b30bf"]
    BB95["Block 95\n0x3b30c0\n0x3b30c3"]
    BB96["Block 96\n0x3b30c4\n0x3b3113"]
    BB97["Block 97\n0x3b3114\n0x3b311b"]
    BB98["Block 98\n0x3b311c\n0x3b3123"]
    BB99["Block 99\n0x3b3124\n0x3b3133"]
    BB100["Block 100\n0x3b3134\n0x3b313f"]
    BB101["Block 101\n0x3b3140\n0x3b314f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB91
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB97
    BB5 -->|"CONDITIONAL JUMP"| BB68
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB68
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB67
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB68
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB91
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB97
    BB11 -->|"CONDITIONAL JUMP"| BB69
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB95
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB70
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB95
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB34
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB95
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB36
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB95
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB42
    BB27 -->|"UNCONDITIONAL JUMP"| BB43
    BB28 -->|"CONDITIONAL JUMP"| BB86
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB88
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB82
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB85
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB83
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB20
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB99
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB91
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB97
    BB40 -->|"UNCONDITIONAL JUMP"| BB80
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB60
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB48
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB96
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB51
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB91
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB97
    BB67 -->|"CONDITIONAL JUMP"| BB9
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB12
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB78
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB91
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB97
    BB75 -->|"UNCONDITIONAL JUMP"| BB80
    BB76 -->|"CONDITIONAL JUMP"| BB91
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB97
    BB78 -->|"CONDITIONAL JUMP"| BB100
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB91
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB97
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB96
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB91
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB97
    BB88 -->|"CONDITIONAL JUMP"| BB30
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB86
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB30
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"COMPUTED JUMP"| BB5
    BB92 -->|"COMPUTED JUMP"| BB11
    BB92 -->|"COMPUTED JUMP"| BB15
    BB92 -->|"COMPUTED JUMP"| BB19
    BB92 -->|"COMPUTED JUMP"| BB23
    BB92 -->|"COMPUTED JUMP"| BB27
    BB92 -->|"COMPUTED JUMP"| BB28
    BB92 -->|"COMPUTED JUMP"| BB93
    BB92 -->|"COMPUTED JUMP"| BB96
    BB92 -->|"COMPUTED JUMP"| BB98
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB97 -->|"UNCONDITIONAL JUMP"| BB96
    BB98 -->|"UNCONDITIONAL JUMP"| BB96
    BB99 -->|"UNCONDITIONAL JUMP"| BB101
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB96
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b2a84 | 0x3b2ac7 | 17 |
| 1 | 0x3b2ac8 | 0x3b2ad7 | 4 |
| 2 | 0x3b2ad8 | 0x3b2ae3 | 3 |
| 3 | 0x3b2ae4 | 0x3b2aff | 7 |
| 4 | 0x3b2b00 | 0x3b2b03 | 1 |
| 5 | 0x3b2b04 | 0x3b2b0b | 2 |
| 6 | 0x3b2b0c | 0x3b2b13 | 2 |
| 7 | 0x3b2b14 | 0x3b2b73 | 24 |
| 8 | 0x3b2b74 | 0x3b2b7f | 3 |
| 9 | 0x3b2b80 | 0x3b2b9b | 7 |
| 10 | 0x3b2b9c | 0x3b2b9f | 1 |
| 11 | 0x3b2ba0 | 0x3b2bab | 3 |
| 12 | 0x3b2bac | 0x3b2baf | 1 |
| 13 | 0x3b2bb0 | 0x3b2bd7 | 10 |
| 14 | 0x3b2bd8 | 0x3b2bdb | 1 |
| 15 | 0x3b2bdc | 0x3b2be7 | 3 |
| 16 | 0x3b2be8 | 0x3b2beb | 1 |
| 17 | 0x3b2bec | 0x3b2c13 | 10 |
| 18 | 0x3b2c14 | 0x3b2c17 | 1 |
| 19 | 0x3b2c18 | 0x3b2c23 | 3 |
| 20 | 0x3b2c24 | 0x3b2c27 | 1 |
| 21 | 0x3b2c28 | 0x3b2c4f | 10 |
| 22 | 0x3b2c50 | 0x3b2c53 | 1 |
| 23 | 0x3b2c54 | 0x3b2c5f | 3 |
| 24 | 0x3b2c60 | 0x3b2c63 | 1 |
| 25 | 0x3b2c64 | 0x3b2c8b | 10 |
| 26 | 0x3b2c8c | 0x3b2c8f | 1 |
| 27 | 0x3b2c90 | 0x3b2c97 | 2 |
| 28 | 0x3b2c98 | 0x3b2c9b | 1 |
| 29 | 0x3b2c9c | 0x3b2ca7 | 3 |
| 30 | 0x3b2ca8 | 0x3b2cc7 | 8 |
| 31 | 0x3b2cc8 | 0x3b2cdb | 5 |
| 32 | 0x3b2cdc | 0x3b2cdf | 1 |
| 33 | 0x3b2ce0 | 0x3b2ce3 | 1 |
| 34 | 0x3b2ce4 | 0x3b2d23 | 16 |
| 35 | 0x3b2d24 | 0x3b2d27 | 1 |
| 36 | 0x3b2d28 | 0x3b2d4b | 9 |
| 37 | 0x3b2d4c | 0x3b2d4f | 1 |
| 38 | 0x3b2d50 | 0x3b2d73 | 9 |
| 39 | 0x3b2d74 | 0x3b2d77 | 1 |
| 40 | 0x3b2d78 | 0x3b2d93 | 7 |
| 41 | 0x3b2d94 | 0x3b2d97 | 1 |
| 42 | 0x3b2d98 | 0x3b2dbf | 10 |
| 43 | 0x3b2dc0 | 0x3b2dcf | 4 |
| 44 | 0x3b2dd0 | 0x3b2ddf | 4 |
| 45 | 0x3b2de0 | 0x3b2de7 | 2 |
| 46 | 0x3b2de8 | 0x3b2df3 | 3 |
| 47 | 0x3b2df4 | 0x3b2dfb | 2 |
| 48 | 0x3b2dfc | 0x3b2e0b | 4 |
| 49 | 0x3b2e0c | 0x3b2e23 | 6 |
| 50 | 0x3b2e24 | 0x3b2e27 | 1 |
| 51 | 0x3b2e28 | 0x3b2e2b | 1 |
| 52 | 0x3b2e2c | 0x3b2e37 | 3 |
| 53 | 0x3b2e38 | 0x3b2e57 | 8 |
| 54 | 0x3b2e58 | 0x3b2e6b | 5 |
| 55 | 0x3b2e6c | 0x3b2e6f | 1 |
| 56 | 0x3b2e70 | 0x3b2e7f | 4 |
| 57 | 0x3b2e80 | 0x3b2e8b | 3 |
| 58 | 0x3b2e8c | 0x3b2e9f | 5 |
| 59 | 0x3b2ea0 | 0x3b2ea3 | 1 |
| 60 | 0x3b2ea4 | 0x3b2ebb | 6 |
| 61 | 0x3b2ebc | 0x3b2ebf | 1 |
| 62 | 0x3b2ec0 | 0x3b2ed7 | 6 |
| 63 | 0x3b2ed8 | 0x3b2edb | 1 |
| 64 | 0x3b2edc | 0x3b2edf | 1 |
| 65 | 0x3b2ee0 | 0x3b2eff | 8 |
| 66 | 0x3b2f00 | 0x3b2f03 | 1 |
| 67 | 0x3b2f04 | 0x3b2f0f | 3 |
| 68 | 0x3b2f10 | 0x3b2f2f | 8 |
| 69 | 0x3b2f30 | 0x3b2f33 | 1 |
| 70 | 0x3b2f34 | 0x3b2f57 | 9 |
| 71 | 0x3b2f58 | 0x3b2f5b | 1 |
| 72 | 0x3b2f5c | 0x3b2f5f | 1 |
| 73 | 0x3b2f60 | 0x3b2f83 | 9 |
| 74 | 0x3b2f84 | 0x3b2f87 | 1 |
| 75 | 0x3b2f88 | 0x3b2f9b | 5 |
| 76 | 0x3b2f9c | 0x3b2fbf | 9 |
| 77 | 0x3b2fc0 | 0x3b2fc3 | 1 |
| 78 | 0x3b2fc4 | 0x3b2fc7 | 1 |
| 79 | 0x3b2fc8 | 0x3b2fcb | 1 |
| 80 | 0x3b2fcc | 0x3b2fdb | 4 |
| 81 | 0x3b2fdc | 0x3b2fdf | 1 |
| 82 | 0x3b2fe0 | 0x3b2fef | 4 |
| 83 | 0x3b2ff0 | 0x3b2ffb | 3 |
| 84 | 0x3b2ffc | 0x3b300f | 5 |
| 85 | 0x3b3010 | 0x3b3013 | 1 |
| 86 | 0x3b3014 | 0x3b3033 | 8 |
| 87 | 0x3b3034 | 0x3b3037 | 1 |
| 88 | 0x3b3038 | 0x3b3047 | 4 |
| 89 | 0x3b3048 | 0x3b305f | 6 |
| 90 | 0x3b3060 | 0x3b3063 | 1 |
| 91 | 0x3b3064 | 0x3b3073 | 4 |
| 92 | 0x3b3074 | 0x3b3077 | 1 |
| 93 | 0x3b3078 | 0x3b30af | 14 |
| 94 | 0x3b30b0 | 0x3b30bf | 4 |
| 95 | 0x3b30c0 | 0x3b30c3 | 1 |
| 96 | 0x3b30c4 | 0x3b3113 | 20 |
| 97 | 0x3b3114 | 0x3b311b | 2 |
| 98 | 0x3b311c | 0x3b3123 | 2 |
| 99 | 0x3b3124 | 0x3b3133 | 4 |
| 100 | 0x3b3134 | 0x3b313f | 3 |
| 101 | 0x3b3140 | 0x3b314f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 6 | 28 |
| 6 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 6 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 54 | 55 |
| 54 | 56 |
| 6 | 58 |
| 6 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 6 | 64 |
| 64 | 65 |
| 6 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 6 | 71 |
| 6 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 74 | 77 |
| 77 | 78 |
| 72 | 81 |
| 6 | 82 |
| 6 | 83 |
| 82 | 84 |
| 6 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 6 | 93 |
| 91 | 95 |
| 6 | 96 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 10 | 0..9 | 72, 71, 59, 58, 29, 28, 12, 8, 94, 7 | out_edges=10 |
| jump_table_candidate | 6 | 0x3b3074 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | r | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325790, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327b10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327b10, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000083a, 8) |

## Call Graph

```mermaid
flowchart LR
    inflate_codes["inflate_codes"]
    inflate_codes_caller["inflate_codes"]
    inflate_codes_caller --> inflate_codes
    inflate_fast_callee["inflate_fast"]
    inflate_codes -->|"call"| inflate_fast_callee
    inflate_flush_callee["inflate_flush"]
    inflate_codes -->|"call"| inflate_flush_callee
    inflate_flush_callee["inflate_flush"]
    inflate_codes -->|"call"| inflate_flush_callee
    inflate_flush_callee["inflate_flush"]
    inflate_codes -->|"call"| inflate_flush_callee
    inflate_flush_callee["inflate_flush"]
    inflate_codes -->|"call"| inflate_flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_codes` | `—` | `0x32d160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_fast` | `—` | `0x325790` | `0x3b2b50` | No | Yes | inflate_fast |
| `inflate_flush` | `—` | `0x327b10` | `0x3b2cb4` | No | Yes | inflate_flush |
| `inflate_flush` | `—` | `0x327b10` | `0x3b2e44` | No | Yes | inflate_flush |
| `inflate_flush` | `—` | `0x327b10` | `0x3b309c` | No | Yes | inflate_flush |
| `inflate_flush` | `—` | `0x327b10` | `0x3b3110` | No | Yes | inflate_flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947960` | — | — | DATA | No | Yes |
| `0x32d16c` | inflate_codes | — | COMPUTED_CALL | Yes | Yes |
| `0x86aab0` | — | — | INDIRECTION | No | Yes |
| `0x897560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | inflate_codes | — | WRITE | Yes | Yes |
