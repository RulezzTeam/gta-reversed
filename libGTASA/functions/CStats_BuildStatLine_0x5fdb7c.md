# Function: `BuildStatLine`

> **Qualified Name:** `CStats::BuildStatLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdb7c` |
| **Signature** | `void BuildStatLine(char * TEXT, void * NumberPtr, Int32 bNumberIsFloat, void * NumberPtr2, Int32 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x5fdb7c` .. `0x5fdf17` |

## Function Metadata

**Comment:**

Stats.cpp:1448
DWARF DIE: a9b084
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fdb7c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void BuildStatLine(char * TEXT, void * NumberPtr, Int32 bNumberIsFloat, void * NumberPtr2, Int32 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GxtCharToAscii @ 0x31d890 | (global)
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: FilterOutTokensFromString @ 0x32a280 | CFont
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: Metric @ 0x32a520 | CLocalisation
 * TYPE: Char * | Char
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: void * | void
 */

/* Stats.cpp:1448
   DWARF DIE: a9b084
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::BuildStatLine
               (char *TEXT,void *NumberPtr,Int32 bNumberIsFloat,void *NumberPtr2,Int32 Type)

{
  int iVar1;
  int param4;
  bool8 bVar2;
  Char *pCVar3;
  GxtChar *pGVar4;
  char *__format;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int32 inum1@[???]
                       Unresolved local var: int32 inum2@[???]
                       Unresolved local var: float fnum1@[???]
                       Unresolved local var: float fnum2@[???] */
  if (TEXT == (char *)0x0) {
    return;
  }
  gString2[0] = '\0';
  if (Type == 1) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 n2@[???]
                       Unresolved local var: int32 n1@[???] */
    iVar1 = *(int *)NumberPtr2;
    if (iVar1 < 10) {
      sprintf(gString2,"%d:0%d",*(int *)NumberPtr,iVar1);
    }
    else {
      sprintf(gString2,"%d:%d",*(int *)NumberPtr,iVar1);
    }
  }
  else if (NumberPtr2 == (void *)0x0) {
    if (NumberPtr != (void *)0x0) {
      switch(bNumberIsFloat) {
      case 0:
        sprintf(gString2,"%d",*(int *)NumberPtr);
        break;
      case 1:
        sprintf(gString2,"%.2f",(double)*(float *)NumberPtr);
        break;
      case 2:
        sprintf(gString2,"%0.2f%%",(double)*(float *)NumberPtr);
        break;
      case 3:
        sprintf(gString2,"$%.2f",(double)*(float *)NumberPtr);
        break;
      case 4:
        sprintf(gString2,"%d|",*(int *)NumberPtr);
        break;
      case 5:
        iVar1 = *(int *)NumberPtr;
        bVar2 = CLocalisation::Metric();
        if (bVar2 == '\0') {
          sprintf(gString2,"%dlbs",iVar1);
        }
        else {
          sprintf(gString2,"%dkgs",(int)((float)iVar1 * 0.4536));
        }
        break;
      case 6:
        fVar5 = *(float *)NumberPtr;
        pGVar4 = CText::Get(&TheText,"ST_MILE");
        pCVar3 = GxtCharToAscii(pGVar4,'\0');
        sprintf(gString2,"%.2f %s",(double)fVar5,(char *)pCVar3);
        break;
      case 7:
        sprintf(gString2,"%.2f m",(double)*(float *)NumberPtr);
        break;
      case 8:
        sprintf(gString2,"%.2f ft",(double)(*(float *)NumberPtr / 0.3));
        break;
      case 9:
        iVar1 = *(int *)NumberPtr;
        pGVar4 = CText::Get(&TheText,"ST_SECS");
        pCVar3 = GxtCharToAscii(pGVar4,'\0');
        sprintf(gString2,"%d %s",iVar1,(char *)pCVar3);
      }
    }
  }
  else {
    if (bNumberIsFloat == 3) {
      fVar5 = *(float *)NumberPtr;
      fVar6 = *(float *)NumberPtr2;
      pGVar4 = CText::Get(&TheText,"FEST_OO");
      pCVar3 = GxtCharToAscii(pGVar4,'\0');
      __format = "$%.2f %s $%.2f";
    }
    else {
      if (bNumberIsFloat != 1) {
        if (bNumberIsFloat == 0) {
          iVar1 = *(int *)NumberPtr;
          param4 = *(int *)NumberPtr2;
          pGVar4 = CText::Get(&TheText,"FEST_OO");
          pCVar3 = GxtCharToAscii(pGVar4,'\0');
          sprintf(gString2," %d %s %d",iVar1,(char *)pCVar3,param4);
        }
        goto switchD_005fdc78_default;
      }
      fVar5 = *(float *)NumberPtr;
      fVar6 = *(float *)NumberPtr2;
      pGVar4 = CText::Get(&TheText,"FEST_OO");
      pCVar3 = GxtCharToAscii(pGVar4,'\0');
      __format = "%.2f %s %.2f";
    }
    sprintf(gString2,__format,(double)fVar5,(double)fVar6,pCVar3);
  }
switchD_005fdc78_default:
  pGVar4 = CText::Get(&TheText,TEXT);
  GxtCharStrcpy(gGxtString,pGVar4);
  CFont::FilterOutTokensFromString(gGxtString);
  AsciiToGxtChar((Char *)gString2,gGxtString2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdb94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5fdb94` | **CBRANCH** | `` | `(ram, 0x5fdbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fdba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x5fdba4` | **COPY** | `(ram, 0xcc0e48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5fdba8` | **CBRANCH** | `` | `(ram, 0x5fdbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fdbac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 6 | `0x5fdbac` | **CAST** | `(unique, 0x10000346, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 7 | `0x5fdbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 8 | `0x5fdbb4` | **CAST** | `(unique, 0x1000034e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x5fdbc0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 10 | `0x5fdbc0` | **CBRANCH** | `` | `(ram, 0x5fdc48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5fdbcc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001e6, 8), (unique, 0x10000136, 8),...` | Direct function call |
| 12 | `0x5fdbcc` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5fdbcc` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x851dfd, 8)` | Direct copy/assignment of a value |
| 14 | `0x5fdbcc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5fdbd0` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 16 | `0x5fdbe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x5fdbe4` | **COPY** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1)` | Direct copy/assignment of a value |
| 18 | `0x5fdbe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x5fdbe8` | **CBRANCH** | `` | `(ram, 0x5fdc58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5fdbec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 21 | `0x5fdbf0` | **CBRANCH** | `` | `(ram, 0x5fdc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5fdbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5fdbf8` | **CBRANCH** | `` | `(ram, 0x5fdcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5fdbfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x5fdbfc` | **CBRANCH** | `` | `(ram, 0x5fdd24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5fdc04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 27 | `0x5fdc04` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x5fdc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 29 | `0x5fdc08` | **CAST** | `(unique, 0x10000326, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 30 | `0x5fdc18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000266, 8), (unique, 0x10000146, 8)` | Direct function call |
| 31 | `0x5fdc18` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5fdc18` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 33 | `0x5fdc18` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5fdc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 35 | `0x5fdc20` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5fdc40` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001ee, 8), (unique, 0x100001ce, 8),...` | Direct function call |
| 37 | `0x5fdc40` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5fdc40` | **COPY** | `(unique, 0x100001ce, 8)` | `(const, 0x857ded, 8)` | Direct copy/assignment of a value |
| 39 | `0x5fdc40` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5fdc40` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x5fdc44` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 42 | `0x5fdc50` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001f6, 8), (unique, 0x1000013e, 8),...` | Direct function call |
| 43 | `0x5fdc50` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5fdc50` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x851e04, 8)` | Direct copy/assignment of a value |
| 45 | `0x5fdc50` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5fdc54` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 47 | `0x5fdc58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x5fdc58` | **CBRANCH** | `` | `(ram, 0x5fdd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5fdc78` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 50 | `0x5fdc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 51 | `0x5fdc80` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x5fdc90` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001fe, 8), (unique, 0x100001de, 8),...` | Direct function call |
| 53 | `0x5fdc90` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fdc90` | **COPY** | `(unique, 0x100001de, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 55 | `0x5fdc90` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5fdc94` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 57 | `0x5fdc9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 58 | `0x5fdc9c` | **CAST** | `(unique, 0x1000030e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x5fdca0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 60 | `0x5fdca0` | **CAST** | `(unique, 0x10000316, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 61 | `0x5fdcb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000026e, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 62 | `0x5fdcb4` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fdcb4` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 64 | `0x5fdcb4` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5fdcbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 66 | `0x5fdcbc` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5fdcd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851e1f, 8)` | Direct copy/assignment of a value |
| 68 | `0x5fdcd8` | **BRANCH** | `` | `(ram, 0x5fdd1c, 1)` | Unconditional jump to target address |
| 69 | `0x5fdce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 70 | `0x5fdce0` | **CAST** | `(unique, 0x10000336, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x5fdce4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 72 | `0x5fdce4` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 73 | `0x5fdcf4` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x5fdcf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000276, 8), (unique, 0x10000156, 8)` | Direct function call |
| 75 | `0x5fdcf8` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fdcf8` | **COPY** | `(unique, 0x10000156, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 77 | `0x5fdcf8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5fdd00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 79 | `0x5fdd00` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5fdd14` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5120, 4)` | P-code operation |
| 81 | `0x5fdd18` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851e12, 8)` | Direct copy/assignment of a value |
| 82 | `0x5fdd1c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5fdd1c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5fdd1c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5fdd1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5fdd1c` | **MULTIEQUAL** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5fdd20` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000206, 8), (register, 0x4008, 8), (...` | Direct function call |
| 88 | `0x5fdd20` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5fdd20` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5fdd24` | **MULTIEQUAL** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5fdd30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000027e, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x5fdd30` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5fdd30` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5fdd44` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000296, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x5fdd44` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5fdd44` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5fdd4c` | **CALL** | `` | `(ram, 0x32a280, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 98 | `0x5fdd4c` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fdd4c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5fdd70` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000356, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 101 | `0x5fdd70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x5fdd70` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fdd70` | **COPY** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1)` | Direct copy/assignment of a value |
| 104 | `0x5fdd70` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5fdd70` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5fdd70` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 107 | `0x5fdd74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 108 | `0x5fdd74` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x5fdd84` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x5fdd8c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000216, 8), (unique, 0x1000012e, 8),...` | Direct function call |
| 111 | `0x5fdd8c` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fdd8c` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x85034c, 8)` | Direct copy/assignment of a value |
| 113 | `0x5fdd8c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5fdd90` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 115 | `0x5fdd94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 116 | `0x5fdd94` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 117 | `0x5fdda4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 118 | `0x5fddac` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000021e, 8), (unique, 0x1000016e, 8),...` | Direct function call |
| 119 | `0x5fddac` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5fddac` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0x851e2e, 8)` | Direct copy/assignment of a value |
| 121 | `0x5fddac` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5fddb0` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 123 | `0x5fddb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 124 | `0x5fddb4` | **CAST** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 125 | `0x5fddc4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 126 | `0x5fddcc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000226, 8), (unique, 0x10000166, 8),...` | Direct function call |
| 127 | `0x5fddcc` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5fddcc` | **COPY** | `(unique, 0x10000166, 8)` | `(const, 0x851e28, 8)` | Direct copy/assignment of a value |
| 129 | `0x5fddcc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5fddd0` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 131 | `0x5fddd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 132 | `0x5fddd8` | **CAST** | `(unique, 0x100002e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 133 | `0x5fdde8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000022e, 8), (unique, 0x10000176, 8),...` | Direct function call |
| 134 | `0x5fdde8` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5fdde8` | **COPY** | `(unique, 0x10000176, 8)` | `(const, 0x851e36, 8)` | Direct copy/assignment of a value |
| 136 | `0x5fdde8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5fddec` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 138 | `0x5fddf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 139 | `0x5fddf0` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 140 | `0x5fddf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a520, 8)` | Direct function call |
| 141 | `0x5fddf4` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5fddfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x5fddfc` | **CBRANCH** | `` | `(ram, 0x5fdefc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5fde10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 145 | `0x5fde14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3ee83e42, 4)` | Floating-point multiplication |
| 146 | `0x5fde1c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 147 | `0x5fde24` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000236, 8), (unique, 0x1000017e, 8),...` | Direct function call |
| 148 | `0x5fde24` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5fde24` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x851e3a, 8)` | Direct copy/assignment of a value |
| 150 | `0x5fde24` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5fde28` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 152 | `0x5fde30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 153 | `0x5fde30` | **CAST** | `(unique, 0x100002ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 154 | `0x5fde40` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 155 | `0x5fde44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000286, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 156 | `0x5fde44` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5fde44` | **COPY** | `(unique, 0x100001a6, 8)` | `(const, 0x851e5d, 8)` | Direct copy/assignment of a value |
| 158 | `0x5fde44` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5fde4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 160 | `0x5fde4c` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5fde68` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000023e, 8), (unique, 0x1000019e, 8),...` | Direct function call |
| 162 | `0x5fde68` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5fde68` | **COPY** | `(unique, 0x1000019e, 8)` | `(const, 0x851e55, 8)` | Direct copy/assignment of a value |
| 164 | `0x5fde68` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5fde68` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x5fde6c` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 167 | `0x5fde70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 168 | `0x5fde70` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 169 | `0x5fde80` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 170 | `0x5fde88` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000246, 8), (unique, 0x1000018e, 8),...` | Direct function call |
| 171 | `0x5fde88` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5fde88` | **COPY** | `(unique, 0x1000018e, 8)` | `(const, 0x851e46, 8)` | Direct copy/assignment of a value |
| 173 | `0x5fde88` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5fde8c` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 175 | `0x5fde94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 176 | `0x5fde94` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 177 | `0x5fdea8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 178 | `0x5fdeac` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 179 | `0x5fdeb4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000024e, 8), (unique, 0x10000196, 8),...` | Direct function call |
| 180 | `0x5fdeb4` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5fdeb4` | **COPY** | `(unique, 0x10000196, 8)` | `(const, 0x851e4d, 8)` | Direct copy/assignment of a value |
| 182 | `0x5fdeb4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5fdeb8` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 184 | `0x5fdec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 185 | `0x5fdec0` | **CAST** | `(unique, 0x100002ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x5fded0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000028e, 8), (unique, 0x100001ae, 8)` | Direct function call |
| 187 | `0x5fded0` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5fded0` | **COPY** | `(unique, 0x100001ae, 8)` | `(const, 0x851e65, 8)` | Direct copy/assignment of a value |
| 189 | `0x5fded0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5fded8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 191 | `0x5fded8` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5fdef4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000256, 8), (unique, 0x100001be, 8),...` | Direct function call |
| 193 | `0x5fdef4` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5fdef4` | **COPY** | `(unique, 0x100001be, 8)` | `(const, 0x851f44, 8)` | Direct copy/assignment of a value |
| 195 | `0x5fdef4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5fdef4` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x5fdef8` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |
| 198 | `0x5fdf10` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000025e, 8), (unique, 0x10000186, 8),...` | Direct function call |
| 199 | `0x5fdf10` | **INDIRECT** | `(ram, 0xcc0e48, 1)` | `(ram, 0xcc0e48, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fdf10` | **COPY** | `(unique, 0x10000186, 8)` | `(const, 0x851e40, 8)` | Direct copy/assignment of a value |
| 201 | `0x5fdf10` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5fdf14` | **BRANCH** | `` | `(ram, 0x5fdd24, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 396 | 2286 | 1890 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 499 | 2290 | 1791 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 239 | 1244 | 1005 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 293 | 1244 | 951 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 189 | 2301 | 2112 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 260 | 1244 | 984 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 392 | 396 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 495 | 499 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 289 | 293 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 185 | 189 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 235 | 239 | 4 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 86 | 93 | 7 |
| param4 | (unique, 0x48f00, 4) | ? | — | 172 | 205 | 33 |
| bVar2 | (register, 0x4000, 1) | ? | — | 522 | 525 | 3 |
| fVar6 | (register, 0x5120, 4) | ? | — | 245 | 1943 | 1698 |
| fVar6 | (register, 0x5120, 4) | ? | — | 215 | 1943 | 1728 |
| fVar6 | (register, 0x5120, 4) | ? | — | 269 | 1943 | 1674 |
| __format | (unique, 0x23700, 8) | ? | — | 252 | 1188 | 936 |
| __format | (unique, 0x23700, 8) | ? | — | 306 | 1188 | 882 |
| __format | (register, 0x4008, 8) | ? | — | 260 | 1188 | 928 |
| fVar5 | (register, 0x5000, 4) | ? | — | 475 | 490 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 230 | 1944 | 1714 |
| fVar5 | (register, 0x5000, 4) | ? | — | 209 | 1944 | 1735 |
| fVar5 | (register, 0x5000, 4) | ? | — | 263 | 1944 | 1681 |
| TEXT | (register, 0x4000, 8) | ? | — | 26 | 86 | 60 |
| bNumberIsFloat | (register, 0x4010, 4) | ? | — | 148 | 349 | 201 |
| NumberPtr | (register, 0x4008, 8) | ? | — | 311 | 2305 | 1994 |
| Type | (register, 0x4020, 4) | ? | — | 36 | 36 | 0 |
| NumberPtr2 | (register, 0x4018, 8) | ? | — | 141 | 2304 | 2163 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 379 | 411 | 32 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 519 | 573 | 54 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 169 | 205 | 36 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 48 | 139 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TEXT | char * | 1 |
| bNumberIsFloat | typedef Int32 sdword | 1 |
| NumberPtr | void * | 1 |
| Type | typedef Int32 sdword | 1 |
| NumberPtr2 | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4010, 8) | 0x5fdd1c | CALL@0x5fdd20 |
| fVar6 | (register, 0x5120, 4) | 0x5fdd1c | FLOAT2FLOAT@0x5fdd14 |
| __format | (register, 0x4008, 8) | 0x5fdd1c | CALL@0x5fdd20 |
| fVar5 | (register, 0x5000, 4) | 0x5fdd1c | FLOAT2FLOAT@0x5fdcf4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 86

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fdb7c | — |
| block_1 | BlockNode | B1 | 0x5fdbd4 | — |
| block_2 | BlockNode | B2 | 0x5fdb98 | — |
| block_3 | BlockNode | B3 | 0x5fdbe8 | — |
| block_4 | BlockNode | B4 | 0x5fdc58 | — |
| block_5 | BlockNode | B5 | 0x5fdc5c | — |
| block_6 | BlockNode | B6 | 0x5fdebc | — |
| block_7 | BlockNode | B7 | 0x5fde90 | — |
| block_8 | BlockNode | B8 | 0x5fde70 | — |
| block_9 | BlockNode | B9 | 0x5fde2c | — |
| block_10 | BlockNode | B10 | 0x5fddf0 | — |
| block_11 | BlockNode | B11 | 0x5fdefc | — |
| block_12 | BlockNode | B12 | 0x5fde00 | — |
| block_13 | BlockNode | B13 | 0x5fddd4 | — |
| block_14 | BlockNode | B14 | 0x5fddb4 | — |
| block_15 | BlockNode | B15 | 0x5fdd94 | — |
| block_16 | BlockNode | B16 | 0x5fdd74 | — |
| block_17 | BlockNode | B17 | 0x5fdc7c | — |
| block_18 | BlockNode | B18 | 0x5fdbec | — |
| block_19 | BlockNode | B19 | 0x5fdc98 | — |
| block_20 | BlockNode | B20 | 0x5fdbf4 | — |
| block_21 | BlockNode | B21 | 0x5fdbfc | — |
| block_22 | BlockNode | B22 | 0x5fdc00 | — |
| block_23 | BlockNode | B23 | 0x5fdcdc | — |
| block_24 | BlockNode | B24 | 0x5fdd1c | — |
| block_25 | BlockNode | B25 | 0x5fdbac | — |
| block_26 | BlockNode | B26 | 0x5fdc48 | — |
| block_27 | BlockNode | B27 | 0x5fdbc4 | — |
| block_28 | BlockNode | B28 | 0x5fdd24 | — |
| stmt_0 | StmtNode | assignment | 0x5fdb94 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5fdb94 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fdbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fdba0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fdba4 | 3 |
| expr_7 | ExprNode | (ram, 0xcc0e48, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5fdba8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fdbe8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5fdbac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fdbac | 6 |
| expr_13 | ExprNode | (unique, 0x10000346, 8) (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5fdbb4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fdbb4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fdbc0 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5fdbc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5fdc48, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5fdbcc | 11 |
| expr_23 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001e6, 8), (unique, 0x10000136, 8), (u... | — | — |
| stmt_24 | StmtNode | assignment | 0x5fdbcc | 12 |
| expr_25 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fdbcc | 13 |
| expr_27 | ExprNode | (unique, 0x10000136, 8) (const, 0x851dfd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fdbcc | 14 |
| expr_29 | ExprNode | (unique, 0x100001e6, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5fdbd0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5fdbe4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fdbe4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fdbe8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5fdbe8 | 19 |
| expr_39 | ExprNode | None (ram, 0x5fdc58, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fdbec | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5fdbf0 | 21 |
| expr_43 | ExprNode | None (ram, 0x5fdc98, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fdbf4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5fdbf8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5fdcdc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fdbfc | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5fdbfc | 25 |
| expr_51 | ExprNode | None (ram, 0x5fdd24, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5fdc04 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fdc04 | 27 |
| expr_55 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5fdc08 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fdc08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000326, 8) (register, 0x4018, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5fdc18 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000266, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x5fdc18 | 31 |
| expr_63 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0xb9, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fdc18 | 32 |
| expr_65 | ExprNode | (unique, 0x10000146, 8) (const, 0x851e0a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fdc18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000266, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5fdc20 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fdc20 | 35 |
| expr_71 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0xbd, 4) | — | — |
| stmt_72 | StmtNode | call | 0x5fdc40 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001ee, 8), (unique, 0x100001ce, 8), (u... | — | — |
| stmt_74 | StmtNode | assignment | 0x5fdc40 | 37 |
| expr_75 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0xcd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fdc40 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ce, 8) (const, 0x857ded, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fdc40 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fdc40 | 40 |
| expr_81 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5fdc44 | 41 |
| expr_83 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5fdc50 | 42 |
| expr_85 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001f6, 8), (unique, 0x1000013e, 8), (u... | — | — |
| stmt_86 | StmtNode | assignment | 0x5fdc50 | 43 |
| expr_87 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fdc50 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013e, 8) (const, 0x851e04, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fdc50 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f6, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5fdc54 | 46 |
| expr_93 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fdc58 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5fdc58 | 48 |
| expr_97 | ExprNode | None (ram, 0x5fdd24, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x5fdc78 | 49 |
| expr_99 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | load | 0x5fdc80 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fdc80 | 51 |
| expr_103 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5fdc90 | 52 |
| expr_105 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001fe, 8), (unique, 0x100001de, 8), (u... | — | — |
| stmt_106 | StmtNode | assignment | 0x5fdc90 | 53 |
| expr_107 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x2a7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fdc90 | 54 |
| expr_109 | ExprNode | (unique, 0x100001de, 8) (const, 0x8646a4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fdc90 | 55 |
| expr_111 | ExprNode | (unique, 0x100001fe, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5fdc94 | 56 |
| expr_113 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5fdc9c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fdc9c | 58 |
| expr_117 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5fdca0 | 59 |
| expr_119 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fdca0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000316, 8) (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5fdcb4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000026e, 8), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5fdcb4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x121, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fdcb4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000014e, 8) (const, 0x851e0a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fdcb4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5fdcbc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fdcbc | 66 |
| expr_133 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x125, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fdcd4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (const, 0x851e1f, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5fdcd8 | 68 |
| expr_137 | ExprNode | None (ram, 0x5fdd1c, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5fdce0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fdce0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000336, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5fdce4 | 71 |
| expr_143 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fdce4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4018, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fdcf4 | 73 |
| expr_147 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x5fdcf8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000276, 8), (unique, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x5fdcf8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0xeb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fdcf8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000156, 8) (const, 0x851e0a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fdcf8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000276, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_156 | StmtNode | call | 0x5fdd00 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fdd00 | 79 |
| expr_159 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0xef, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fdd14 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 8) (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fdd18 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (const, 0x851e12, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fdd1c | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fdd1c | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fdd1c | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fdd1c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fdd1c | 86 |
| expr_173 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1) | — | — |
| stmt_174 | StmtNode | call | 0x5fdd20 | 87 |
| expr_175 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000206, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_176 | StmtNode | assignment | 0x5fdd20 | 88 |
| expr_177 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x104, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fdd20 | 89 |
| expr_179 | ExprNode | (unique, 0x10000206, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fdd24 | 90 |
| expr_181 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1)... | — | — |
| stmt_182 | StmtNode | call | 0x5fdd30 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000027e, 8), (register,... | — | — |
| stmt_184 | StmtNode | assignment | 0x5fdd30 | 92 |
| expr_185 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x56, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fdd30 | 93 |
| expr_187 | ExprNode | (unique, 0x1000027e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_188 | StmtNode | call | 0x5fdd44 | 94 |
| expr_189 | ExprNode | None (ram, 0x319dd0, 8), (unique, 0x10000296, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fdd44 | 95 |
| expr_191 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x5d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fdd44 | 96 |
| expr_193 | ExprNode | (unique, 0x10000296, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5fdd4c | 97 |
| expr_195 | ExprNode | None (ram, 0x32a280, 8), (unique, 0x1000029e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fdd4c | 98 |
| expr_197 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x60, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fdd4c | 99 |
| expr_199 | ExprNode | (unique, 0x1000029e, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_200 | StmtNode | call | 0x5fdd70 | 100 |
| expr_201 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000356, 8), (unique, 0x100002a6, 8) | — | — |
| stmt_202 | StmtNode | return | 0x5fdd70 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fdd70 | 102 |
| expr_205 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fdd70 | 103 |
| expr_207 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fdd70 | 104 |
| expr_209 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fdd70 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a6, 8) (const, 0x0, 8), (const, 0xda1784, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fdd70 | 106 |
| expr_213 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5fdd74 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fdd74 | 108 |
| expr_217 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fdd84 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x5fdd8c | 110 |
| expr_221 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000216, 8), (unique, 0x1000012e, 8), (r... | — | — |
| stmt_222 | StmtNode | assignment | 0x5fdd8c | 111 |
| expr_223 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x296, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fdd8c | 112 |
| expr_225 | ExprNode | (unique, 0x1000012e, 8) (const, 0x85034c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fdd8c | 113 |
| expr_227 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x5fdd90 | 114 |
| expr_229 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_230 | StmtNode | load | 0x5fdd94 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fdd94 | 116 |
| expr_233 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fdda4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | call | 0x5fddac | 118 |
| expr_237 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000021e, 8), (unique, 0x1000016e, 8), (r... | — | — |
| stmt_238 | StmtNode | assignment | 0x5fddac | 119 |
| expr_239 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x27e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fddac | 120 |
| expr_241 | ExprNode | (unique, 0x1000016e, 8) (const, 0x851e2e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fddac | 121 |
| expr_243 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x5fddb0 | 122 |
| expr_245 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_246 | StmtNode | load | 0x5fddb4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fddb4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fddc4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | call | 0x5fddcc | 126 |
| expr_253 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000226, 8), (unique, 0x10000166, 8), (r... | — | — |
| stmt_254 | StmtNode | assignment | 0x5fddcc | 127 |
| expr_255 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x266, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fddcc | 128 |
| expr_257 | ExprNode | (unique, 0x10000166, 8) (const, 0x851e28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fddcc | 129 |
| expr_259 | ExprNode | (unique, 0x10000226, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5fddd0 | 130 |
| expr_261 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5fddd8 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fddd8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5fdde8 | 133 |
| expr_267 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000022e, 8), (unique, 0x10000176, 8), (u... | — | — |
| stmt_268 | StmtNode | assignment | 0x5fdde8 | 134 |
| expr_269 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x24e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fdde8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000176, 8) (const, 0x851e36, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fdde8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x5fddec | 137 |
| expr_275 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_276 | StmtNode | load | 0x5fddf0 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fddf0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002de, 8) (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5fddf4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x32a520, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fddf4 | 141 |
| expr_283 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x20a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fddfc | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x5fddfc | 143 |
| expr_287 | ExprNode | None (ram, 0x5fdefc, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fde10 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fde14 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3ee83e42, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fde1c | 146 |
| expr_293 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | call | 0x5fde24 | 147 |
| expr_295 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000236, 8), (unique, 0x1000017e, 8), (r... | — | — |
| stmt_296 | StmtNode | assignment | 0x5fde24 | 148 |
| expr_297 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x22e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fde24 | 149 |
| expr_299 | ExprNode | (unique, 0x1000017e, 8) (const, 0x851e3a, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fde24 | 150 |
| expr_301 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x5fde28 | 151 |
| expr_303 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5fde30 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fde30 | 153 |
| expr_307 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fde40 | 154 |
| expr_309 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | call | 0x5fde44 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000286, 8), (unique, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x5fde44 | 156 |
| expr_313 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x1ef, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fde44 | 157 |
| expr_315 | ExprNode | (unique, 0x100001a6, 8) (const, 0x851e5d, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fde44 | 158 |
| expr_317 | ExprNode | (unique, 0x10000286, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5fde4c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fde4c | 160 |
| expr_321 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x1f3, 4) | — | — |
| stmt_322 | StmtNode | call | 0x5fde68 | 161 |
| expr_323 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000023e, 8), (unique, 0x1000019e, 8), (r... | — | — |
| stmt_324 | StmtNode | assignment | 0x5fde68 | 162 |
| expr_325 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x204, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fde68 | 163 |
| expr_327 | ExprNode | (unique, 0x1000019e, 8) (const, 0x851e55, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fde68 | 164 |
| expr_329 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fde68 | 165 |
| expr_331 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5fde6c | 166 |
| expr_333 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5fde70 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fde70 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fde80 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | call | 0x5fde88 | 170 |
| expr_341 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000246, 8), (unique, 0x1000018e, 8), (r... | — | — |
| stmt_342 | StmtNode | assignment | 0x5fde88 | 171 |
| expr_343 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x1d7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fde88 | 172 |
| expr_345 | ExprNode | (unique, 0x1000018e, 8) (const, 0x851e46, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fde88 | 173 |
| expr_347 | ExprNode | (unique, 0x10000246, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x5fde8c | 174 |
| expr_349 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_350 | StmtNode | load | 0x5fde94 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fde94 | 176 |
| expr_353 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fdea8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fdeac | 178 |
| expr_357 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | call | 0x5fdeb4 | 179 |
| expr_359 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000024e, 8), (unique, 0x10000196, 8), (r... | — | — |
| stmt_360 | StmtNode | assignment | 0x5fdeb4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x1bf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fdeb4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000196, 8) (const, 0x851e4d, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fdeb4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000024e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x5fdeb8 | 183 |
| expr_367 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_368 | StmtNode | load | 0x5fdec0 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fdec0 | 185 |
| expr_371 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | call | 0x5fded0 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000028e, 8), (unique, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x5fded0 | 187 |
| expr_375 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x188, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fded0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001ae, 8) (const, 0x851e65, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5fded0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000028e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5fded8 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5fded8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x18c, 4) | — | — |
| stmt_384 | StmtNode | call | 0x5fdef4 | 192 |
| expr_385 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000256, 8), (unique, 0x100001be, 8), (u... | — | — |
| stmt_386 | StmtNode | assignment | 0x5fdef4 | 193 |
| expr_387 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x19b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5fdef4 | 194 |
| expr_389 | ExprNode | (unique, 0x100001be, 8) (const, 0x851f44, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fdef4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000256, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5fdef4 | 196 |
| expr_393 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x5fdef8 | 197 |
| expr_395 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |
| stmt_396 | StmtNode | call | 0x5fdf10 | 198 |
| expr_397 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000025e, 8), (unique, 0x10000186, 8), (u... | — | — |
| stmt_398 | StmtNode | assignment | 0x5fdf10 | 199 |
| expr_399 | ExprNode | (ram, 0xcc0e48, 1) (ram, 0xcc0e48, 1), (const, 0x23d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fdf10 | 200 |
| expr_401 | ExprNode | (unique, 0x10000186, 8) (const, 0x851e40, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fdf10 | 201 |
| expr_403 | ExprNode | (unique, 0x1000025e, 8) (const, 0x0, 8), (const, 0xcc0e48, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x5fdf14 | 202 |
| expr_405 | ExprNode | None (ram, 0x5fdd24, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fdb94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5fdb94 | if ((unique, 0x31600, 1)) goto (ram, 0x5fdbd4, 1) |  | (ram, 0x5fdbd4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5fdba0 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 3 | 0x5fdba4 | (ram, 0xcc0e48, 1) = copy((const, 0x0, 1)) | (ram, 0xcc0e48, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5fdba8 | if ((register, 0x108, 1)) goto (ram, 0x5fdbe8, 1) |  | (ram, 0x5fdbe8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5fdbac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 6 | 0x5fdbac | (unique, 0x10000346, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000346, 8) | (register, 0x4018, 8) | inferred |
| 7 | 0x5fdbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 8 | 0x5fdbb4 | (unique, 0x1000034e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000034e, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x5fdbc0 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 10 | 0x5fdbc0 | if ((unique, 0x2800, 1)) goto (ram, 0x5fdc48, 1) |  | (ram, 0x5fdc48, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x5fdbcc | (ram, 0x32ef30, 8)((unique, 0x100001e6, 8), (unique, 0x10000136, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001e6, 8), (unique, 0x10000136, 8... | inferred |
| 12 | 0x5fdbcc | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x4f, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x4f, 4) | inferred |
| 13 | 0x5fdbcc | (unique, 0x10000136, 8) = copy((const, 0x851dfd, 8)) | (unique, 0x10000136, 8) | (const, 0x851dfd, 8) | inferred |
| 14 | 0x5fdbcc | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 15 | 0x5fdbd0 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 16 | 0x5fdbe4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x5fdbe4 | (ram, 0xcc0e48, 1) = copy((ram, 0xcc0e48, 1)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1) | inferred |
| 18 | 0x5fdbe8 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5fdbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x5fdc58, 1) |  | (ram, 0x5fdc58, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5fdbec | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 21 | 0x5fdbf0 | if ((register, 0x108, 1)) goto (ram, 0x5fdc98, 1) |  | (ram, 0x5fdc98, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5fdbf4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 23 | 0x5fdbf8 | if ((register, 0x108, 1)) goto (ram, 0x5fdcdc, 1) |  | (ram, 0x5fdcdc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5fdbfc | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5fdbfc | if ((unique, 0x31300, 1)) goto (ram, 0x5fdd24, 1) |  | (ram, 0x5fdd24, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x5fdc04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 27 | 0x5fdc04 | (unique, 0x1000031e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031e, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x5fdc08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 29 | 0x5fdc08 | (unique, 0x10000326, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000326, 8) | (register, 0x4018, 8) | inferred |
| 30 | 0x5fdc18 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000266, 8), (unique, 0x10000146, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000266, 8), (unique, 0x10000146, 8) | inferred |
| 31 | 0x5fdc18 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0xb9, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0xb9, 4) | inferred |
| 32 | 0x5fdc18 | (unique, 0x10000146, 8) = copy((const, 0x851e0a, 8)) | (unique, 0x10000146, 8) | (const, 0x851e0a, 8) | inferred |
| 33 | 0x5fdc18 | (unique, 0x10000266, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000266, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 34 | 0x5fdc20 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 35 | 0x5fdc20 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0xbd, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0xbd, 4) | inferred |
| 36 | 0x5fdc40 | (ram, 0x32ef30, 8)((unique, 0x100001ee, 8), (unique, 0x100001ce, 8), (unique, 0x48f00, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001ee, 8), (unique, 0x100001ce, 8... | inferred |
| 37 | 0x5fdc40 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0xcd, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0xcd, 4) | inferred |
| 38 | 0x5fdc40 | (unique, 0x100001ce, 8) = copy((const, 0x857ded, 8)) | (unique, 0x100001ce, 8) | (const, 0x857ded, 8) | inferred |
| 39 | 0x5fdc40 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 40 | 0x5fdc40 | (unique, 0x1000032e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x5fdc44 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 42 | 0x5fdc50 | (ram, 0x32ef30, 8)((unique, 0x100001f6, 8), (unique, 0x1000013e, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001f6, 8), (unique, 0x1000013e, 8... | inferred |
| 43 | 0x5fdc50 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x8b, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x8b, 4) | inferred |
| 44 | 0x5fdc50 | (unique, 0x1000013e, 8) = copy((const, 0x851e04, 8)) | (unique, 0x1000013e, 8) | (const, 0x851e04, 8) | inferred |
| 45 | 0x5fdc50 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 46 | 0x5fdc54 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 47 | 0x5fdc58 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5fdc58 | if ((unique, 0x31600, 1)) goto (ram, 0x5fdd24, 1) |  | (ram, 0x5fdd24, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5fdc78 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 50 | 0x5fdc80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 51 | 0x5fdc80 | (unique, 0x10000306, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x5fdc90 | (ram, 0x32ef30, 8)((unique, 0x100001fe, 8), (unique, 0x100001de, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001fe, 8), (unique, 0x100001de, 8... | inferred |
| 53 | 0x5fdc90 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x2a7, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x2a7, 4) | inferred |
| 54 | 0x5fdc90 | (unique, 0x100001de, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100001de, 8) | (const, 0x8646a4, 8) | inferred |
| 55 | 0x5fdc90 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 56 | 0x5fdc94 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 57 | 0x5fdc9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 58 | 0x5fdc9c | (unique, 0x1000030e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030e, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x5fdca0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 60 | 0x5fdca0 | (unique, 0x10000316, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000316, 8) | (register, 0x4018, 8) | inferred |
| 61 | 0x5fdcb4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000026e, 8), (unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000026e, 8), (unique, 0x1000014e, 8) | inferred |
| 62 | 0x5fdcb4 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x121, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x121, 4) | inferred |
| 63 | 0x5fdcb4 | (unique, 0x1000014e, 8) = copy((const, 0x851e0a, 8)) | (unique, 0x1000014e, 8) | (const, 0x851e0a, 8) | inferred |
| 64 | 0x5fdcb4 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 65 | 0x5fdcbc | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 66 | 0x5fdcbc | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x125, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x125, 4) | inferred |
| 67 | 0x5fdcd4 | (unique, 0x23700, 8) = copy((const, 0x851e1f, 8)) | (unique, 0x23700, 8) | (const, 0x851e1f, 8) | inferred |
| 68 | 0x5fdcd8 | branch((ram, 0x5fdd1c, 1)) |  | (ram, 0x5fdd1c, 1) | inferred |
| 69 | 0x5fdce0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 70 | 0x5fdce0 | (unique, 0x10000336, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000336, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x5fdce4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 72 | 0x5fdce4 | (unique, 0x1000033e, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000033e, 8) | (register, 0x4018, 8) | inferred |
| 73 | 0x5fdcf4 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 74 | 0x5fdcf8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000276, 8), (unique, 0x10000156, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000276, 8), (unique, 0x10000156, 8) | inferred |
| 75 | 0x5fdcf8 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0xeb, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0xeb, 4) | inferred |
| 76 | 0x5fdcf8 | (unique, 0x10000156, 8) = copy((const, 0x851e0a, 8)) | (unique, 0x10000156, 8) | (const, 0x851e0a, 8) | inferred |
| 77 | 0x5fdcf8 | (unique, 0x10000276, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000276, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 78 | 0x5fdd00 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 79 | 0x5fdd00 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0xef, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0xef, 4) | inferred |
| 80 | 0x5fdd14 | (register, 0x5020, 8) = float2float((register, 0x5120, 4)) | (register, 0x5020, 8) | (register, 0x5120, 4) | inferred |
| 81 | 0x5fdd18 | (unique, 0x23700, 8) = copy((const, 0x851e12, 8)) | (unique, 0x23700, 8) | (const, 0x851e12, 8) | inferred |
| 82 | 0x5fdd1c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x5fdd1c | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x5fdd1c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 85 | 0x5fdd1c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5fdd1c | (ram, 0xcc0e48, 1) = phi((ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1) | inferred |
| 87 | 0x5fdd20 | (ram, 0x32ef30, 8)((unique, 0x10000206, 8), (register, 0x4008, 8), (register, 0x5100, 8), (register, 0x5020, 8), (register, 0x4010, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000206, 8), (register, 0x4008, 8),... | inferred |
| 88 | 0x5fdd20 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x104, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x104, 4) | inferred |
| 89 | 0x5fdd20 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 90 | 0x5fdd24 | (ram, 0xcc0e48, 1) = phi((ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0xcc0e48, 1), (ram, 0... | inferred |
| 91 | 0x5fdd30 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000027e, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000027e, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x5fdd30 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x56, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x56, 4) | inferred |
| 93 | 0x5fdd30 | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 94 | 0x5fdd44 | (ram, 0x319dd0, 8)((unique, 0x10000296, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x10000296, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x5fdd44 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x5d, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x5d, 4) | inferred |
| 96 | 0x5fdd44 | (unique, 0x10000296, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x10000296, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 97 | 0x5fdd4c | (ram, 0x32a280, 8)((unique, 0x1000029e, 8)) |  | (ram, 0x32a280, 8), (unique, 0x1000029e, 8) | inferred |
| 98 | 0x5fdd4c | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x60, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x60, 4) | inferred |
| 99 | 0x5fdd4c | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 100 | 0x5fdd70 | (ram, 0x325eb0, 8)((unique, 0x10000356, 8), (unique, 0x100002a6, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000356, 8), (unique, 0x100002a6, 8) | inferred |
| 101 | 0x5fdd70 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x5fdd70 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x80, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x80, 4) | inferred |
| 103 | 0x5fdd70 | (ram, 0xcc0e48, 1) = copy((ram, 0xcc0e48, 1)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1) | inferred |
| 104 | 0x5fdd70 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 105 | 0x5fdd70 | (unique, 0x100002a6, 8) = ptrsub((const, 0x0, 8), (const, 0xda1784, 8)) | (unique, 0x100002a6, 8) | (const, 0x0, 8), (const, 0xda1784, 8) | inferred |
| 106 | 0x5fdd70 | (unique, 0x10000356, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000020e, 8) | inferred |
| 107 | 0x5fdd74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 108 | 0x5fdd74 | (unique, 0x100002fe, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x5fdd84 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 110 | 0x5fdd8c | (ram, 0x32ef30, 8)((unique, 0x10000216, 8), (unique, 0x1000012e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000216, 8), (unique, 0x1000012e, 8... | inferred |
| 111 | 0x5fdd8c | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x296, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x296, 4) | inferred |
| 112 | 0x5fdd8c | (unique, 0x1000012e, 8) = copy((const, 0x85034c, 8)) | (unique, 0x1000012e, 8) | (const, 0x85034c, 8) | inferred |
| 113 | 0x5fdd8c | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 114 | 0x5fdd90 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 115 | 0x5fdd94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 116 | 0x5fdd94 | (unique, 0x100002f6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f6, 8) | (register, 0x4008, 8) | inferred |
| 117 | 0x5fdda4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 118 | 0x5fddac | (ram, 0x32ef30, 8)((unique, 0x1000021e, 8), (unique, 0x1000016e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000021e, 8), (unique, 0x1000016e, 8... | inferred |
| 119 | 0x5fddac | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x27e, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x27e, 4) | inferred |
| 120 | 0x5fddac | (unique, 0x1000016e, 8) = copy((const, 0x851e2e, 8)) | (unique, 0x1000016e, 8) | (const, 0x851e2e, 8) | inferred |
| 121 | 0x5fddac | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 122 | 0x5fddb0 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 123 | 0x5fddb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 124 | 0x5fddb4 | (unique, 0x100002ee, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8) | inferred |
| 125 | 0x5fddc4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 126 | 0x5fddcc | (ram, 0x32ef30, 8)((unique, 0x10000226, 8), (unique, 0x10000166, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000226, 8), (unique, 0x10000166, 8... | inferred |
| 127 | 0x5fddcc | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x266, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x266, 4) | inferred |
| 128 | 0x5fddcc | (unique, 0x10000166, 8) = copy((const, 0x851e28, 8)) | (unique, 0x10000166, 8) | (const, 0x851e28, 8) | inferred |
| 129 | 0x5fddcc | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 130 | 0x5fddd0 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 131 | 0x5fddd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 132 | 0x5fddd8 | (unique, 0x100002e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e6, 8) | (register, 0x4008, 8) | inferred |
| 133 | 0x5fdde8 | (ram, 0x32ef30, 8)((unique, 0x1000022e, 8), (unique, 0x10000176, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000022e, 8), (unique, 0x10000176, 8... | inferred |
| 134 | 0x5fdde8 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x24e, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x24e, 4) | inferred |
| 135 | 0x5fdde8 | (unique, 0x10000176, 8) = copy((const, 0x851e36, 8)) | (unique, 0x10000176, 8) | (const, 0x851e36, 8) | inferred |
| 136 | 0x5fdde8 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 137 | 0x5fddec | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 138 | 0x5fddf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 139 | 0x5fddf0 | (unique, 0x100002de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002de, 8) | (register, 0x4008, 8) | inferred |
| 140 | 0x5fddf4 | (register, 0x4000, 1) = (ram, 0x32a520, 8)() | (register, 0x4000, 1) | (ram, 0x32a520, 8) | inferred |
| 141 | 0x5fddf4 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x20a, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x20a, 4) | inferred |
| 142 | 0x5fddfc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 143 | 0x5fddfc | if ((unique, 0x31500, 1)) goto (ram, 0x5fdefc, 1) |  | (ram, 0x5fdefc, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x5fde10 | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x5fde14 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3ee83e42, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3ee83e42, 4) | inferred |
| 146 | 0x5fde1c | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 147 | 0x5fde24 | (ram, 0x32ef30, 8)((unique, 0x10000236, 8), (unique, 0x1000017e, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000236, 8), (unique, 0x1000017e, 8... | inferred |
| 148 | 0x5fde24 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x22e, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x22e, 4) | inferred |
| 149 | 0x5fde24 | (unique, 0x1000017e, 8) = copy((const, 0x851e3a, 8)) | (unique, 0x1000017e, 8) | (const, 0x851e3a, 8) | inferred |
| 150 | 0x5fde24 | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 151 | 0x5fde28 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 152 | 0x5fde30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 153 | 0x5fde30 | (unique, 0x100002ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ce, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x5fde40 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 155 | 0x5fde44 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000286, 8), (unique, 0x100001a6, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000286, 8), (unique, 0x100001a6, 8) | inferred |
| 156 | 0x5fde44 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x1ef, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x1ef, 4) | inferred |
| 157 | 0x5fde44 | (unique, 0x100001a6, 8) = copy((const, 0x851e5d, 8)) | (unique, 0x100001a6, 8) | (const, 0x851e5d, 8) | inferred |
| 158 | 0x5fde44 | (unique, 0x10000286, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000286, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 159 | 0x5fde4c | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 160 | 0x5fde4c | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x1f3, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x1f3, 4) | inferred |
| 161 | 0x5fde68 | (ram, 0x32ef30, 8)((unique, 0x1000023e, 8), (unique, 0x1000019e, 8), (register, 0x5100, 8), (unique, 0x100002d6, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000023e, 8), (unique, 0x1000019e, 8... | inferred |
| 162 | 0x5fde68 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x204, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x204, 4) | inferred |
| 163 | 0x5fde68 | (unique, 0x1000019e, 8) = copy((const, 0x851e55, 8)) | (unique, 0x1000019e, 8) | (const, 0x851e55, 8) | inferred |
| 164 | 0x5fde68 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 165 | 0x5fde68 | (unique, 0x100002d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x5fde6c | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 167 | 0x5fde70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 168 | 0x5fde70 | (unique, 0x100002c6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8) | inferred |
| 169 | 0x5fde80 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 170 | 0x5fde88 | (ram, 0x32ef30, 8)((unique, 0x10000246, 8), (unique, 0x1000018e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000246, 8), (unique, 0x1000018e, 8... | inferred |
| 171 | 0x5fde88 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x1d7, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x1d7, 4) | inferred |
| 172 | 0x5fde88 | (unique, 0x1000018e, 8) = copy((const, 0x851e46, 8)) | (unique, 0x1000018e, 8) | (const, 0x851e46, 8) | inferred |
| 173 | 0x5fde88 | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 174 | 0x5fde8c | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 175 | 0x5fde94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 176 | 0x5fde94 | (unique, 0x100002be, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8) | inferred |
| 177 | 0x5fdea8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 178 | 0x5fdeac | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 179 | 0x5fdeb4 | (ram, 0x32ef30, 8)((unique, 0x1000024e, 8), (unique, 0x10000196, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000024e, 8), (unique, 0x10000196, 8... | inferred |
| 180 | 0x5fdeb4 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x1bf, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x1bf, 4) | inferred |
| 181 | 0x5fdeb4 | (unique, 0x10000196, 8) = copy((const, 0x851e4d, 8)) | (unique, 0x10000196, 8) | (const, 0x851e4d, 8) | inferred |
| 182 | 0x5fdeb4 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 183 | 0x5fdeb8 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 184 | 0x5fdec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 185 | 0x5fdec0 | (unique, 0x100002ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002ae, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x5fded0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000028e, 8), (unique, 0x100001ae, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000028e, 8), (unique, 0x100001ae, 8) | inferred |
| 187 | 0x5fded0 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x188, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x188, 4) | inferred |
| 188 | 0x5fded0 | (unique, 0x100001ae, 8) = copy((const, 0x851e65, 8)) | (unique, 0x100001ae, 8) | (const, 0x851e65, 8) | inferred |
| 189 | 0x5fded0 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 190 | 0x5fded8 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 191 | 0x5fded8 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x18c, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x18c, 4) | inferred |
| 192 | 0x5fdef4 | (ram, 0x32ef30, 8)((unique, 0x10000256, 8), (unique, 0x100001be, 8), (unique, 0x48f00, 4), (unique, 0x100002b6, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000256, 8), (unique, 0x100001be, 8... | inferred |
| 193 | 0x5fdef4 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x19b, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x19b, 4) | inferred |
| 194 | 0x5fdef4 | (unique, 0x100001be, 8) = copy((const, 0x851f44, 8)) | (unique, 0x100001be, 8) | (const, 0x851f44, 8) | inferred |
| 195 | 0x5fdef4 | (unique, 0x10000256, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x10000256, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 196 | 0x5fdef4 | (unique, 0x100002b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x5fdef8 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |
| 198 | 0x5fdf10 | (ram, 0x32ef30, 8)((unique, 0x1000025e, 8), (unique, 0x10000186, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000025e, 8), (unique, 0x10000186, 8... | inferred |
| 199 | 0x5fdf10 | (ram, 0xcc0e48, 1) = indirect((ram, 0xcc0e48, 1), (const, 0x23d, 4)) | (ram, 0xcc0e48, 1) | (ram, 0xcc0e48, 1), (const, 0x23d, 4) | inferred |
| 200 | 0x5fdf10 | (unique, 0x10000186, 8) = copy((const, 0x851e40, 8)) | (unique, 0x10000186, 8) | (const, 0x851e40, 8) | inferred |
| 201 | 0x5fdf10 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0e48, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xcc0e48, 8) | inferred |
| 202 | 0x5fdf14 | branch((ram, 0x5fdd24, 1)) |  | (ram, 0x5fdd24, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdb7c\n0x5fdb94"]
    BB1["Block 1\n0x5fdbd4\n0x5fdbe4"]
    BB2["Block 2\n0x5fdb98\n0x5fdba8"]
    BB3["Block 3\n0x5fdbe8\n0x5fdbe8"]
    BB4["Block 4\n0x5fdc58\n0x5fdc58"]
    BB5["Block 5\n0x5fdc5c\n0x5fdc78"]
    BB6["Block 6\n0x5fdebc\n0x5fdef8"]
    BB7["Block 7\n0x5fde90\n0x5fdeb8"]
    BB8["Block 8\n0x5fde70\n0x5fde8c"]
    BB9["Block 9\n0x5fde2c\n0x5fde6c"]
    BB10["Block 10\n0x5fddf0\n0x5fddfc"]
    BB11["Block 11\n0x5fdefc\n0x5fdf14"]
    BB12["Block 12\n0x5fde00\n0x5fde28"]
    BB13["Block 13\n0x5fddd4\n0x5fddec"]
    BB14["Block 14\n0x5fddb4\n0x5fddd0"]
    BB15["Block 15\n0x5fdd94\n0x5fddb0"]
    BB16["Block 16\n0x5fdd74\n0x5fdd90"]
    BB17["Block 17\n0x5fdc7c\n0x5fdc94"]
    BB18["Block 18\n0x5fdbec\n0x5fdbf0"]
    BB19["Block 19\n0x5fdc98\n0x5fdcd8"]
    BB20["Block 20\n0x5fdbf4\n0x5fdbf8"]
    BB21["Block 21\n0x5fdbfc\n0x5fdbfc"]
    BB22["Block 22\n0x5fdc00\n0x5fdc44"]
    BB23["Block 23\n0x5fdcdc\n0x5fdd18"]
    BB24["Block 24\n0x5fdd1c\n0x5fdd20"]
    BB25["Block 25\n0x5fdbac\n0x5fdbc0"]
    BB26["Block 26\n0x5fdc48\n0x5fdc54"]
    BB27["Block 27\n0x5fdbc4\n0x5fdbd0"]
    BB28["Block 28\n0x5fdd24\n0x5fdd70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB16
    BB5 -->|"switch case"| BB15
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB28
    BB6 -->|"fallthrough"| BB28
    BB7 -->|"fallthrough"| BB28
    BB8 -->|"fallthrough"| BB28
    BB9 -->|"fallthrough"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB28
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"fallthrough"| BB28
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdb7c | 0x5fdb94 | 0 | 2 |
| 1 | 0x5fdbd4 | 0x5fdbe4 | 1 | 0 |
| 2 | 0x5fdb98 | 0x5fdba8 | 1 | 2 |
| 3 | 0x5fdbe8 | 0x5fdbe8 | 1 | 2 |
| 4 | 0x5fdc58 | 0x5fdc58 | 1 | 2 |
| 5 | 0x5fdc5c | 0x5fdc78 | 1 | 11 |
| 6 | 0x5fdebc | 0x5fdef8 | 1 | 1 |
| 7 | 0x5fde90 | 0x5fdeb8 | 1 | 1 |
| 8 | 0x5fde70 | 0x5fde8c | 1 | 1 |
| 9 | 0x5fde2c | 0x5fde6c | 1 | 1 |
| 10 | 0x5fddf0 | 0x5fddfc | 1 | 2 |
| 11 | 0x5fdefc | 0x5fdf14 | 1 | 1 |
| 12 | 0x5fde00 | 0x5fde28 | 1 | 1 |
| 13 | 0x5fddd4 | 0x5fddec | 1 | 1 |
| 14 | 0x5fddb4 | 0x5fddd0 | 1 | 1 |
| 15 | 0x5fdd94 | 0x5fddb0 | 1 | 1 |
| 16 | 0x5fdd74 | 0x5fdd90 | 1 | 1 |
| 17 | 0x5fdc7c | 0x5fdc94 | 1 | 1 |
| 18 | 0x5fdbec | 0x5fdbf0 | 1 | 2 |
| 19 | 0x5fdc98 | 0x5fdcd8 | 1 | 1 |
| 20 | 0x5fdbf4 | 0x5fdbf8 | 1 | 2 |
| 21 | 0x5fdbfc | 0x5fdbfc | 1 | 2 |
| 22 | 0x5fdc00 | 0x5fdc44 | 1 | 1 |
| 23 | 0x5fdcdc | 0x5fdd18 | 1 | 1 |
| 24 | 0x5fdd1c | 0x5fdd20 | 2 | 1 |
| 25 | 0x5fdbac | 0x5fdbc0 | 1 | 2 |
| 26 | 0x5fdc48 | 0x5fdc54 | 1 | 1 |
| 27 | 0x5fdbc4 | 0x5fdbd0 | 1 | 1 |
| 28 | 0x5fdd24 | 0x5fdd70 | 18 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdb7c\n0x5fdb97"]
    BB1["Block 1\n0x5fdb98\n0x5fdbab"]
    BB2["Block 2\n0x5fdbac\n0x5fdbc3"]
    BB3["Block 3\n0x5fdbc4\n0x5fdbcb"]
    BB4["Block 4\n0x5fdbcc\n0x5fdbd3"]
    BB5["Block 5\n0x5fdbd4\n0x5fdbe7"]
    BB6["Block 6\n0x5fdbe8\n0x5fdbeb"]
    BB7["Block 7\n0x5fdbec\n0x5fdbf3"]
    BB8["Block 8\n0x5fdbf4\n0x5fdbfb"]
    BB9["Block 9\n0x5fdbfc\n0x5fdbff"]
    BB10["Block 10\n0x5fdc00\n0x5fdc3f"]
    BB11["Block 11\n0x5fdc40\n0x5fdc47"]
    BB12["Block 12\n0x5fdc48\n0x5fdc4f"]
    BB13["Block 13\n0x5fdc50\n0x5fdc57"]
    BB14["Block 14\n0x5fdc58\n0x5fdc5b"]
    BB15["Block 15\n0x5fdc5c\n0x5fdc63"]
    BB16["Block 16\n0x5fdc64\n0x5fdc77"]
    BB17["Block 17\n0x5fdc78\n0x5fdc7b"]
    BB18["Block 18\n0x5fdc7c\n0x5fdc8f"]
    BB19["Block 19\n0x5fdc90\n0x5fdc97"]
    BB20["Block 20\n0x5fdc98\n0x5fdcdb"]
    BB21["Block 21\n0x5fdcdc\n0x5fdd1b"]
    BB22["Block 22\n0x5fdd1c\n0x5fdd23"]
    BB23["Block 23\n0x5fdd24\n0x5fdd73"]
    BB24["Block 24\n0x5fdd74\n0x5fdd8b"]
    BB25["Block 25\n0x5fdd8c\n0x5fdd93"]
    BB26["Block 26\n0x5fdd94\n0x5fddab"]
    BB27["Block 27\n0x5fddac\n0x5fddb3"]
    BB28["Block 28\n0x5fddb4\n0x5fddcb"]
    BB29["Block 29\n0x5fddcc\n0x5fddd3"]
    BB30["Block 30\n0x5fddd4\n0x5fdde7"]
    BB31["Block 31\n0x5fdde8\n0x5fddef"]
    BB32["Block 32\n0x5fddf0\n0x5fddff"]
    BB33["Block 33\n0x5fde00\n0x5fde23"]
    BB34["Block 34\n0x5fde24\n0x5fde2b"]
    BB35["Block 35\n0x5fde2c\n0x5fde67"]
    BB36["Block 36\n0x5fde68\n0x5fde6f"]
    BB37["Block 37\n0x5fde70\n0x5fde87"]
    BB38["Block 38\n0x5fde88\n0x5fde8f"]
    BB39["Block 39\n0x5fde90\n0x5fdeb3"]
    BB40["Block 40\n0x5fdeb4\n0x5fdebb"]
    BB41["Block 41\n0x5fdebc\n0x5fdef3"]
    BB42["Block 42\n0x5fdef4\n0x5fdefb"]
    BB43["Block 43\n0x5fdefc\n0x5fdf0f"]
    BB44["Block 44\n0x5fdf10\n0x5fdf17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB24
    BB17 -->|"COMPUTED JUMP"| BB26
    BB17 -->|"COMPUTED JUMP"| BB28
    BB17 -->|"COMPUTED JUMP"| BB30
    BB17 -->|"COMPUTED JUMP"| BB32
    BB17 -->|"COMPUTED JUMP"| BB35
    BB17 -->|"COMPUTED JUMP"| BB37
    BB17 -->|"COMPUTED JUMP"| BB39
    BB17 -->|"COMPUTED JUMP"| BB41
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB23
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB23
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB23
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB23
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB23
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB23
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB23
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fdb7c | 0x5fdb97 | 7 |
| 1 | 0x5fdb98 | 0x5fdbab | 5 |
| 2 | 0x5fdbac | 0x5fdbc3 | 6 |
| 3 | 0x5fdbc4 | 0x5fdbcb | 2 |
| 4 | 0x5fdbcc | 0x5fdbd3 | 2 |
| 5 | 0x5fdbd4 | 0x5fdbe7 | 5 |
| 6 | 0x5fdbe8 | 0x5fdbeb | 1 |
| 7 | 0x5fdbec | 0x5fdbf3 | 2 |
| 8 | 0x5fdbf4 | 0x5fdbfb | 2 |
| 9 | 0x5fdbfc | 0x5fdbff | 1 |
| 10 | 0x5fdc00 | 0x5fdc3f | 16 |
| 11 | 0x5fdc40 | 0x5fdc47 | 2 |
| 12 | 0x5fdc48 | 0x5fdc4f | 2 |
| 13 | 0x5fdc50 | 0x5fdc57 | 2 |
| 14 | 0x5fdc58 | 0x5fdc5b | 1 |
| 15 | 0x5fdc5c | 0x5fdc63 | 2 |
| 16 | 0x5fdc64 | 0x5fdc77 | 5 |
| 17 | 0x5fdc78 | 0x5fdc7b | 1 |
| 18 | 0x5fdc7c | 0x5fdc8f | 5 |
| 19 | 0x5fdc90 | 0x5fdc97 | 2 |
| 20 | 0x5fdc98 | 0x5fdcdb | 17 |
| 21 | 0x5fdcdc | 0x5fdd1b | 16 |
| 22 | 0x5fdd1c | 0x5fdd23 | 2 |
| 23 | 0x5fdd24 | 0x5fdd73 | 20 |
| 24 | 0x5fdd74 | 0x5fdd8b | 6 |
| 25 | 0x5fdd8c | 0x5fdd93 | 2 |
| 26 | 0x5fdd94 | 0x5fddab | 6 |
| 27 | 0x5fddac | 0x5fddb3 | 2 |
| 28 | 0x5fddb4 | 0x5fddcb | 6 |
| 29 | 0x5fddcc | 0x5fddd3 | 2 |
| 30 | 0x5fddd4 | 0x5fdde7 | 5 |
| 31 | 0x5fdde8 | 0x5fddef | 2 |
| 32 | 0x5fddf0 | 0x5fddff | 4 |
| 33 | 0x5fde00 | 0x5fde23 | 9 |
| 34 | 0x5fde24 | 0x5fde2b | 2 |
| 35 | 0x5fde2c | 0x5fde67 | 15 |
| 36 | 0x5fde68 | 0x5fde6f | 2 |
| 37 | 0x5fde70 | 0x5fde87 | 6 |
| 38 | 0x5fde88 | 0x5fde8f | 2 |
| 39 | 0x5fde90 | 0x5fdeb3 | 9 |
| 40 | 0x5fdeb4 | 0x5fdebb | 2 |
| 41 | 0x5fdebc | 0x5fdef3 | 14 |
| 42 | 0x5fdef4 | 0x5fdefb | 2 |
| 43 | 0x5fdefc | 0x5fdf0f | 5 |
| 44 | 0x5fdf10 | 0x5fdf17 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 5 | 14 |
| 5 | 15 |
| 5 | 16 |
| 5 | 17 |
| 3 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 18 | 24 |
| 2 | 25 |
| 25 | 26 |
| 25 | 27 |
| 2 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 11 | 0..10 | 17, 16, 15, 14, 13, 10, 9, 8, 7, 6, 28 | out_edges=11 |
| indirect_branch | 5 | 0x5fdc78 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TEXT | char * |
| parameter | bNumberIsFloat | typedef Int32 sdword |
| parameter | NumberPtr | void * |
| parameter | Type | typedef Int32 sdword |
| parameter | NumberPtr2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319dd0, 8) |
| call_arg | callee: (ram, 0x32a280, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32a520, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildStatLine["BuildStatLine"]
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> BuildStatLine
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    BuildStatLine -->|"call"| GxtCharToAscii_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    BuildStatLine -->|"call"| GxtCharToAscii_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    BuildStatLine -->|"call"| GxtCharToAscii_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    BuildStatLine -->|"call"| GxtCharStrcpy_callee
    FilterOutTokensFromString_callee["FilterOutTokensFromString"]
    BuildStatLine -->|"call"| FilterOutTokensFromString_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    BuildStatLine -->|"call"| AsciiToGxtChar_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Metric_callee["Metric"]
    BuildStatLine -->|"call"| Metric_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    BuildStatLine -->|"call"| GxtCharToAscii_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    Get_callee["Get"]
    BuildStatLine -->|"call"| Get_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    BuildStatLine -->|"call"| GxtCharToAscii_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    BuildStatLine -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdbcc` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x5fdc18` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x5fdc20` | No | Yes | GxtCharToAscii |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdc40` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdc50` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdc90` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x5fdcb4` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x5fdcbc` | No | Yes | GxtCharToAscii |
| `Get` | `CText` | `0x319730` | `0x5fdcf8` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x5fdd00` | No | Yes | GxtCharToAscii |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdd20` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x5fdd30` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x5fdd44` | No | Yes | GxtCharStrcpy |
| `FilterOutTokensFromString` | `CFont` | `0x32a280` | `0x5fdd4c` | No | Yes | FilterOutTokensFromString |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5fdd70` | No | Yes | AsciiToGxtChar |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdd8c` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fddac` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fddcc` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdde8` | No | Yes | sprintf |
| `Metric` | `CLocalisation` | `0x32a520` | `0x5fddf4` | No | Yes | Metric |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fde24` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x5fde44` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x5fde4c` | No | Yes | GxtCharToAscii |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fde68` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fde88` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdeb4` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x5fded0` | No | Yes | Get |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x5fded8` | No | Yes | GxtCharToAscii |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdef4` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5fdf10` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8796c8` | — | — | INDIRECTION | No | Yes |
| `0x8d3da0` | — | — | DATA | No | Yes |
| `0x5fcfdc` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStats::BuildStatLine | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

