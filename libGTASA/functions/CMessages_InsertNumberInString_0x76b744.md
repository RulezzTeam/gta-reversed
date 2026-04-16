# Function: `InsertNumberInString`

> **Qualified Name:** `CMessages::InsertNumberInString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b744` |
| **Signature** | `void InsertNumberInString(GxtChar * pOriginalString, Int32 NumberToInsert, Int32 NumberToInsert2, Int32 NumberToInsert3, Int32 NumberToInsert4, Int32 NumberToInsert5, Int32 NumberToInsert6, GxtChar * pNewString)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x76b744` .. `0x76ba17` |

## Function Metadata

**Comment:**

messages.cpp:675
DWARF DIE: 10adbee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b744
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void InsertNumberInString(GxtChar * pOriginalString, Int32 NumberToInsert, Int32 NumberToInsert2, Int32 NumberToInsert3, Int32 NumberToInsert4, Int32 NumberToInsert5, Int32 NumberToInsert6, GxtChar * pNewString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: int | int
 */

/* messages.cpp:675
   DWARF DIE: 10adbee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::InsertNumberInString
               (GxtChar *pOriginalString,Int32 NumberToInsert,Int32 NumberToInsert2,
               Int32 NumberToInsert3,Int32 NumberToInsert4,Int32 NumberToInsert5,
               Int32 NumberToInsert6,GxtChar *pNewString)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  size_t sVar5;
  Int32 param2;
  char cVar6;
  int iVar7;
  GxtChar *pGVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  GxtChar local_88 [8];
  undefined8 uStack_78;
  long local_68;
  
                    /* Unresolved local var: char[10] NumberAsAsciiString@[DW_OP_breg31(sp): +44]
                       Unresolved local var: GxtChar[10] NumberAsGxtString@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar * pCurrChar@[???]
                       Unresolved local var: UInt8 NumberOfNumbersInserted@[???]
                       Unresolved local var: UInt32 OriginalStringLength@[???]
                       Unresolved local var: UInt32 NewCharLoop@[???]
                       Unresolved local var: UInt32 CharLoop@[???]
                       Unresolved local var: UInt32 NumberStringLength@[???]
                       Unresolved local var: UInt32 NumberCharLoop@[???]
                       Unresolved local var: UInt32 UpdatedStringLength@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (pOriginalString == (GxtChar *)0x0) goto LAB_0076b9e0;
  sprintf((char *)((long)&uStack_78 + 4),"%d",NumberToInsert);
  sVar5 = strlen((char *)((long)&uStack_78 + 4));
  AsciiToGxtChar((Char *)((long)&uStack_78 + 4),local_88);
  if (*pOriginalString == 0) {
LAB_0076b9d0:
    uVar13 = 0;
  }
  else {
    lVar17 = 0;
    do {
      lVar11 = lVar17 + 1;
      lVar17 = lVar17 + 1;
    } while (pOriginalString[lVar11] != 0);
    uVar16 = (uint)lVar17;
    if (uVar16 == 0) goto LAB_0076b9d0;
    uVar13 = 0;
    uVar15 = 0;
    cVar6 = '\0';
    do {
      iVar14 = (int)uVar15;
      lVar17 = 0;
      uVar1 = uVar13;
      while( true ) {
        iVar7 = (int)lVar17;
        if (((pOriginalString[(uint)(iVar14 + iVar7)] == 0x7e) &&
            (pOriginalString[(ulong)(iVar14 + 1) + lVar17] == 0x31)) &&
           (pOriginalString[iVar14 + iVar7 + 2] == 0x7e)) break;
        uVar9 = (ulong)uVar13 + lVar17;
        lVar17 = lVar17 + 1;
        pNewString[uVar9 & 0xffffffff] = pOriginalString[(uint)(iVar14 + iVar7)];
        uVar1 = uVar1 + 1;
        if (uVar16 <= (uint)(iVar14 + (int)lVar17)) {
          uVar13 = uVar13 + (int)lVar17;
          goto LAB_0076b9dc;
        }
      }
      uVar15 = (uVar15 & 0xffffffff) + lVar17 + 3;
      uVar9 = lVar17 + (ulong)uVar13;
      uVar18 = (uint)sVar5;
      uVar4 = (uint)uVar9;
      if (uVar18 != 0) {
        uVar10 = sVar5 & 0xffffffff;
        if (uVar10 < 0x10) {
LAB_0076b880:
          lVar11 = 0;
LAB_0076b8f4:
          lVar17 = uVar10 - lVar11;
          pGVar8 = local_88 + lVar11;
          do {
            lVar17 = lVar17 + -1;
            pNewString[uVar9 & 0xffffffff] = *pGVar8;
            uVar9 = (ulong)((int)uVar9 + 1);
            pGVar8 = pGVar8 + 1;
          } while (lVar17 != 0);
        }
        else {
          lVar11 = uVar10 - (sVar5 & 0xf);
          if (lVar11 == 0) goto LAB_0076b8f4;
          if (((uVar18 + uVar13 + iVar7) - 1 < (uint)uVar9) || (uVar10 - 1 >> 0x20 != 0))
          goto LAB_0076b880;
          uVar9 = sVar5 + uVar13 + (ulong)-(uVar18 & 0xf) + lVar17;
          lVar17 = lVar11;
          puVar12 = &uStack_78;
          do {
            puVar3 = puVar12 + -1;
            uVar19 = puVar12[-2];
            uVar21 = puVar12[1];
            uVar20 = *puVar12;
            pGVar8 = pNewString + uVar1;
            uVar1 = uVar1 + 0x10;
            lVar17 = lVar17 + -0x10;
            puVar12 = puVar12 + 4;
            *(undefined8 *)(pGVar8 + 4) = *puVar3;
            *(undefined8 *)pGVar8 = uVar19;
            *(undefined8 *)(pGVar8 + 0xc) = uVar21;
            *(undefined8 *)(pGVar8 + 8) = uVar20;
          } while (lVar17 != 0);
          if ((sVar5 & 0xf) != 0) goto LAB_0076b8f4;
        }
        uVar4 = uVar18 + uVar13 + iVar7;
      }
      uVar13 = uVar4;
      switch(cVar6) {
      case '\0':
        param2 = NumberToInsert2;
        break;
      case '\x01':
        param2 = NumberToInsert3;
        break;
      case '\x02':
        param2 = NumberToInsert4;
        break;
      case '\x03':
        param2 = NumberToInsert5;
        break;
      case '\x04':
        param2 = NumberToInsert6;
        break;
      default:
        goto switchD_0076b944_default;
      }
      sprintf((char *)((long)&uStack_78 + 4),"%d",param2);
switchD_0076b944_default:
      sVar5 = strlen((char *)((long)&uStack_78 + 4));
      AsciiToGxtChar((Char *)((long)&uStack_78 + 4),local_88);
      cVar6 = cVar6 + '\x01';
    } while ((uint)uVar15 < uVar16);
  }
LAB_0076b9dc:
  pNewString = pNewString + uVar13;
LAB_0076b9e0:
  *pNewString = 0;
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b764` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x76b768` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x76b768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x76b768` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 4 | `0x76b790` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x76b790` | **CBRANCH** | `` | `(ram, 0x76b9e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76b79c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76b79c` | **INT_ADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x76b79c` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 9 | `0x76b79c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 10 | `0x76b7a4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d0, 8), (r...` | Direct function call |
| 11 | `0x76b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76b7a4` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 13 | `0x76b7a8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76b7a8` | **INT_ADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x76b7a8` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 16 | `0x76b7a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 17 | `0x76b7ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x76b7ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x76b7b4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76b7b4` | **INT_ADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x76b7b4` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 22 | `0x76b7b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 23 | `0x76b7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76b7bc` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x76b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76b7c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 27 | `0x76b7c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x76b7c4` | **CBRANCH** | `` | `(ram, 0x76b9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76b7c8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x76b7d0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x76b7d0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x76b7d0` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x76b7d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76b7d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x76b7d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x76b7d8` | **CBRANCH** | `` | `(ram, 0x76b7d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76b7dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x76b7dc` | **CBRANCH** | `` | `(ram, 0x76b9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x76b7dc` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x76b7e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x76b7ec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x76b7f0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x76b7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76b7f4` | **COPY** | `(unique, 0x1000029e, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 45 | `0x76b7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x76b7f8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x76b7f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76b7f8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76b7f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76b7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76b7f8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000029e, 1), (unique, 0x1000029f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76b7fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x76b800` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x76b804` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 55 | `0x76b808` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x76b80c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000009b, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x76b80c` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 58 | `0x76b810` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer addition |
| 59 | `0x76b810` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x76b810` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x76b810` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000286, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x76b814` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x100002d8, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x76b814` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x76b814` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76b814` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 66 | `0x76b818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 67 | `0x76b81c` | **CBRANCH** | `` | `(ram, 0x76b840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x76b820` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x76b820` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0xab00, 8), (register, 0x4048, 8)` | Integer addition |
| 70 | `0x76b820` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000140, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76b824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 72 | `0x76b828` | **CBRANCH** | `` | `(ram, 0x76b840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x76b82c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer addition |
| 74 | `0x76b830` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 75 | `0x76b834` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x76b834` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x76b834` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x76b838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 79 | `0x76b83c` | **CBRANCH** | `` | `(ram, 0x76b860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x76b840` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer addition |
| 81 | `0x76b844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x76b848` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 83 | `0x76b848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 84 | `0x76b848` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x76b84c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer addition |
| 86 | `0x76b84c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x76b850` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40d0, 4), (unique, 0x1000032c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 88 | `0x76b850` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 89 | `0x76b854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006f, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x76b858` | **CBRANCH** | `` | `(ram, 0x76b810, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 91 | `0x76b860` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 92 | `0x76b864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 93 | `0x76b868` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x76b868` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8)` | Integer addition |
| 95 | `0x76b870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x76b870` | **CBRANCH** | `` | `(ram, 0x76b888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x76b870` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x76b870` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x76b870` | **COPY** | `(unique, 0x1000027e, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 100 | `0x76b874` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40d8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 101 | `0x76b87c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 102 | `0x76b87c` | **CBRANCH** | `` | `(ram, 0x76b890, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x76b880` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x76b884` | **BRANCH** | `` | `(ram, 0x76b8f4, 1)` | Unconditional jump to target address |
| 105 | `0x76b890` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x40d8, 8), (const, 0xf, 8)` | Bitwise AND |
| 106 | `0x76b894` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (register, 0x4070, 8)` | Integer subtraction |
| 107 | `0x76b898` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x76b898` | **CBRANCH** | `` | `(ram, 0x76b8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x76b89c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (register, 0x40a0, 4)` | Integer addition |
| 110 | `0x76b8a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 111 | `0x76b8a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 112 | `0x76b8a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 113 | `0x76b8ac` | **CBRANCH** | `` | `(ram, 0x76b880, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 114 | `0x76b8b0` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 115 | `0x76b8b4` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 116 | `0x76b8b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x76b8b8` | **CBRANCH** | `` | `(ram, 0x76b880, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x76b8bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 119 | `0x76b8c0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 120 | `0x76b8c0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x56900, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x76b8c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x76b8c4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xab00, 8)` | Integer addition |
| 123 | `0x76b8c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4058, 8)` | Integer addition |
| 124 | `0x76b8cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 125 | `0x76b8d0` | **COPY** | `(unique, 0x1000026a, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 126 | `0x76b8d0` | **COPY** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x76b8d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 128 | `0x76b8d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x76b8d4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 130 | `0x76b8d4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 131 | `0x76b8d4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000026a, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x76b8d4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000272, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x76b8d4` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000006f, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x76b8d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x76b8d4` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x76b8d4` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x76b8d8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4038, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x76b8dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000009b, 4), (const, 0x10, 4)` | Integer addition |
| 139 | `0x76b8e0` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 140 | `0x76b8e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x76b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5008, 8)` | Store value to memory address |
| 142 | `0x76b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 143 | `0x76b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5028, 8)` | Store value to memory address |
| 144 | `0x76b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5020, 8)` | Store value to memory address |
| 145 | `0x76b8e8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x76b8e8` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x76b8e8` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x76b8e8` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 149 | `0x76b8e8` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 150 | `0x76b8e8` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 151 | `0x76b8e8` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 152 | `0x76b8ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x76b8ec` | **CBRANCH** | `` | `(ram, 0x76b8d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x76b8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x76b8f0` | **CBRANCH** | `` | `(ram, 0x76b914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x76b8f4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x76b8f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76b8f4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x76b8f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a8, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x76b8f8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer subtraction |
| 161 | `0x76b8f8` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 162 | `0x76b8fc` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 163 | `0x76b8fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76b8fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76b8fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76b8fc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x76b900` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x76b900` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x76b904` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 170 | `0x76b908` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4058, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 171 | `0x76b908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 172 | `0x76b908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x76b90c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x76b910` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x76b910` | **CBRANCH** | `` | `(ram, 0x76b8fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x76b910` | **COPY** | `(unique, 0x10000262, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 177 | `0x76b914` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (register, 0x40a0, 4)` | Integer addition |
| 178 | `0x76b918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 179 | `0x76b918` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 180 | `0x76b91c` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x76b91c` | **COPY** | `(register, 0x40a0, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| 182 | `0x76b924` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 183 | `0x76b944` | **BRANCHIND** | `` | `(register, 0x4040, 1)` | Indirect (computed) branch; target from register/memory |
| 184 | `0x76b958` | **BRANCH** | `` | `(ram, 0x76b99c, 1)` | Unconditional jump to target address |
| 185 | `0x76b958` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 186 | `0x76b96c` | **BRANCH** | `` | `(ram, 0x76b99c, 1)` | Unconditional jump to target address |
| 187 | `0x76b96c` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 188 | `0x76b980` | **BRANCH** | `` | `(ram, 0x76b99c, 1)` | Unconditional jump to target address |
| 189 | `0x76b980` | **COPY** | `(unique, 0x1000029a, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 190 | `0x76b988` | **BRANCH** | `` | `(ram, 0x76b990, 1)` | Unconditional jump to target address |
| 191 | `0x76b988` | **COPY** | `(unique, 0x10000296, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 192 | `0x76b98c` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 193 | `0x76b99c` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8), (...` | Direct function call |
| 194 | `0x76b99c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000028a, 4), (unique, 0x1000028e...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x76b99c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76b99c` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 197 | `0x76b99c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x76b99c` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Integer addition |
| 199 | `0x76b99c` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 200 | `0x76b99c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 201 | `0x76b9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x76b9a0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x76b9a0` | **INT_ADD** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x4, 8)` | Integer addition |
| 204 | `0x76b9a0` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 205 | `0x76b9a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000314, 8)` | Type cast without changing bit representation |
| 206 | `0x76b9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 207 | `0x76b9a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76b9ac` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x76b9ac` | **INT_ADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x4, 8)` | Integer addition |
| 210 | `0x76b9ac` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 211 | `0x76b9ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 212 | `0x76b9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x76b9b4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 214 | `0x76b9b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76b9c0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 216 | `0x76b9c0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x76b9c8` | **CBRANCH** | `` | `(ram, 0x76b7f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 218 | `0x76b9c8` | **COPY** | `(unique, 0x1000029f, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 219 | `0x76b9d0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x76b9d4` | **BRANCH** | `` | `(ram, 0x76b9dc, 1)` | Unconditional jump to target address |
| 221 | `0x76b9d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4048, 4)` | Integer addition |
| 222 | `0x76b9dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x76b9dc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x76b9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x76b9dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x76b9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 2)` | Store value to memory address |
| 227 | `0x76b9e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4038, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x76b9e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x76b9e4` | **INT_ADD** | `(unique, 0x10000330, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 230 | `0x76b9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x76b9e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 232 | `0x76b9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 233 | `0x76b9f0` | **CBRANCH** | `` | `(ram, 0x76ba14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x76ba10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x76ba14` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 236 | `0x76ba14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 237 | `0x76ba14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumberToInsert | (register, 0x4008, 4) | ? | — | 76 | 76 | 0 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 57 | 2166 | 2109 |
| NumberToInsert3 | (register, 0x4018, 4) | ? | — | 2209 | 2209 | 0 |
| NumberToInsert2 | (register, 0x4010, 4) | ? | — | 2210 | 2210 | 0 |
| NumberToInsert5 | (register, 0x4028, 4) | ? | — | 2212 | 2212 | 0 |
| NumberToInsert4 | (register, 0x4020, 4) | ? | — | 2213 | 2213 | 0 |
| pNewString | (unique, 0x22800, 8) | ? | — | 1631 | 2185 | 554 |
| pNewString | (register, 0x4038, 8) | ? | — | 1631 | 2185 | 554 |
| pNewString | (register, 0x4098, 8) | ? | — | 320 | 1631 | 1311 |
| NumberToInsert6 | (register, 0x4030, 4) | ? | — | 2211 | 2211 | 0 |
| uVar20 | (register, 0x5020, 8) | ? | — | 786 | 789 | 3 |
| uVar21 | (register, 0x5028, 8) | ? | — | 785 | 788 | 3 |
| uVar18 | (register, 0x40d8, 4) | ? | — | 411 | 1672 | 1261 |
| uVar19 | (register, 0x5000, 8) | ? | — | 780 | 783 | 3 |
| sVar5 | (register, 0x4000, 8) | ? | — | 85 | 1680 | 1595 |
| sVar5 | (register, 0x4000, 8) | ? | — | 529 | 1680 | 1151 |
| sVar5 | (register, 0x40d8, 8) | ? | — | 413 | 1680 | 1267 |
| param2 | (unique, 0x1000028a, 4) | ? | — | 1860 | 2209 | 349 |
| param2 | (unique, 0x1000028e, 4) | ? | — | 1860 | 2210 | 350 |
| param2 | (unique, 0x10000292, 4) | ? | — | 1860 | 2211 | 351 |
| param2 | (unique, 0x10000296, 4) | ? | — | 1860 | 2212 | 352 |
| param2 | (unique, 0x1000029a, 4) | ? | — | 1860 | 2213 | 353 |
| param2 | (register, 0x4010, 4) | ? | — | 700 | 1860 | 1160 |
| puVar3 | (unique, 0x10000047, 8) | ? | — | 779 | 2169 | 1390 |
| uVar4 | (unique, 0x1000027a, 4) | ? | — | 1818 | 2205 | 387 |
| uVar4 | (unique, 0x1000027e, 4) | ? | — | 1818 | 2206 | 388 |
| uVar4 | (unique, 0x10000282, 4) | ? | — | 1818 | 2207 | 389 |
| pGVar8 | (unique, 0x22800, 8) | ? | — | 2171 | 2225 | 54 |
| pGVar8 | (unique, 0x1000025a, 8) | ? | — | 1458 | 2201 | 743 |
| pGVar8 | (unique, 0x10000262, 8) | ? | — | 1458 | 2202 | 744 |
| pGVar8 | (register, 0x4050, 8) | ? | — | 440 | 2179 | 1739 |
| uVar9 | (unique, 0x22800, 8) | ? | — | 405 | 1836 | 1431 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 630 | 1480 | 850 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 257 | 269 | 12 |
| uVar9 | (register, 0x4058, 8) | ? | — | 451 | 1483 | 1032 |
| uVar9 | (register, 0x4058, 8) | ? | — | 1480 | 1483 | 3 |
| uVar9 | (register, 0x4058, 8) | ? | — | 456 | 1483 | 1027 |
| cVar6 | (unique, 0x1000029e, 1) | ? | — | 2145 | 2214 | 69 |
| cVar6 | (unique, 0x1000029f, 1) | ? | — | 2145 | 2215 | 70 |
| cVar6 | (register, 0x4040, 1) | ? | — | 520 | 2147 | 1627 |
| local_68 | (register, 0x4048, 8) | ? | — | 46 | 1947 | 1901 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1932 | 1933 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1933 | 1934 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1934 | 1946 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1935 | 1946 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1935 | 1944 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1936 | 1944 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1936 | 1937 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1937 | 1946 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1946 | 1947 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 329 | 1947 | 1618 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1938 | 1938 | 0 |
| iVar7 | (register, 0x4048, 4) | ? | — | 183 | 1413 | 1230 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1597 | 2172 | 575 |
| puVar12 | (unique, 0x10000272, 8) | ? | — | 1597 | 2204 | 607 |
| puVar12 | (register, 0x4080, 8) | ? | — | 786 | 2172 | 1386 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 303 | 1819 | 1516 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 307 | 1819 | 1512 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 1819 | 1820 | 1 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 167 | 2208 | 2041 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 1816 | 1817 | 1 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 1817 | 2207 | 390 |
| uVar10 | (register, 0x4060, 8) | ? | — | 413 | 602 | 189 |
| lVar11 | (unique, 0x10000110, 8) | ? | — | 2158 | 2159 | 1 |
| lVar11 | (register, 0x4068, 8) | ? | — | 437 | 2194 | 1757 |
| lVar11 | (register, 0x4068, 8) | ? | — | 427 | 1525 | 1098 |
| lVar11 | (register, 0x4068, 8) | ? | — | 572 | 2203 | 1631 |
| uVar16 | (register, 0x40d0, 4) | ? | — | 131 | 1661 | 1530 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 125 | 1668 | 1543 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 264 | 1432 | 1168 |
| lVar17 | (unique, 0x1000026a, 8) | ? | — | 1579 | 2203 | 624 |
| lVar17 | (register, 0x4048, 8) | ? | — | 257 | 2164 | 1907 |
| lVar17 | (register, 0x4048, 8) | ? | — | 166 | 1432 | 1266 |
| lVar17 | (register, 0x4060, 8) | ? | — | 449 | 1506 | 1057 |
| lVar17 | (register, 0x4060, 8) | ? | — | 437 | 1506 | 1069 |
| lVar17 | (register, 0x4060, 8) | ? | — | 449 | 1506 | 1057 |
| lVar17 | (register, 0x4078, 8) | ? | — | 660 | 1579 | 919 |
| lVar17 | (register, 0x4078, 8) | ? | — | 660 | 1579 | 919 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 125 | 2158 | 2033 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 108 | 1668 | 1560 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 162 | 1650 | 1488 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 395 | 1656 | 1261 |
| uVar15 | (register, 0x40a8, 8) | ? | — | 168 | 1656 | 1488 |
| uVar15 | (register, 0x40a8, 8) | ? | — | 151 | 1656 | 1505 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 293 | 1827 | 1534 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 656 | 1844 | 1188 |
| uVar1 | (unique, 0x1000006f, 4) | ? | — | 293 | 1844 | 1551 |
| uVar1 | (unique, 0x1000009b, 4) | ? | — | 179 | 1844 | 1665 |
| uVar1 | (unique, 0x10000286, 4) | ? | — | 1827 | 2208 | 381 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 45 | 778 | 733 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumberToInsert | typedef Int32 sdword | 1 |
| pOriginalString | GxtChar * | 1 |
| NumberToInsert3 | typedef Int32 sdword | 1 |
| NumberToInsert2 | typedef Int32 sdword | 1 |
| NumberToInsert5 | typedef Int32 sdword | 1 |
| NumberToInsert4 | typedef Int32 sdword | 1 |
| pNewString | GxtChar * | 3 |
| NumberToInsert6 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pNewString | (register, 0x4098, 8) | 0x76b9e0 | STORE@0x76b9e0 |
| sVar5 | (register, 0x40d8, 8) | 0x76b7f8 | SUBPIECE@0x76b870, INT_AND@0x76b874, INT_AND@0x76b890, INT_ADD@0x76b8c4 |
| param2 | (register, 0x4010, 4) | 0x76b99c | CALL@0x76b99c |
| uVar4 | (unique, 0x10000282, 4) | 0x76b91c | COPY@0x76b91c |
| pGVar8 | (register, 0x4050, 8) | 0x76b8fc | PTRADD@0x76b8fc, LOAD@0x76b8fc |
| uVar9 | (register, 0x4058, 8) | 0x76b8fc | SUBPIECE@0x76b900, INT_AND@0x76b908 |
| uVar9 | (register, 0x4058, 8) | 0x76b8f4 | MULTIEQUAL@0x76b8fc |
| cVar6 | (register, 0x4040, 1) | 0x76b7f8 | INT_ADD@0x76b924, BRANCHIND@0x76b944 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76b7f8 | INDIRECT@0x76b99c, MULTIEQUAL@0x76b9a0, MULTIEQUAL@0x76b9dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76b9a0 | INDIRECT@0x76b9a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76b9dc | MULTIEQUAL@0x76b9e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76b9e0 | INT_NOTEQUAL@0x76b9ec, INDIRECT@0x76ba14 |
| puVar12 | (register, 0x4080, 8) | 0x76b8d4 | PTRADD@0x76b8d4, PTRADD@0x76b8d4, PTRADD@0x76b8d4, LOAD@0x76b8d4, PTRADD@0x76b8e4 |
| uVar13 | (register, 0x40a0, 4) | 0x76b9dc | INT_ZEXT@0x76b9dc |
| uVar13 | (register, 0x40a0, 4) | 0x76b7f8 | INT_ZEXT@0x76b800, COPY@0x76b80c, INT_ZEXT@0x76b868, INT_ADD@0x76b89c, INT_ZEXT@0x76b8c... |
| lVar11 | (register, 0x4068, 8) | 0x76b8f4 | PTRADD@0x76b8f4, INT_SUB@0x76b8f8 |
| lVar17 | (register, 0x4048, 8) | 0x76b810 | SUBPIECE@0x76b810, INT_ADD@0x76b820, INT_ADD@0x76b860, INT_ADD@0x76b868, INT_ADD@0x76b8... |
| lVar17 | (register, 0x4060, 8) | 0x76b8fc | INT_ADD@0x76b904 |
| lVar17 | (register, 0x4078, 8) | 0x76b8d4 | INT_ADD@0x76b8e0 |
| lVar17 | (register, 0x40d0, 8) | 0x76b7d0 | INT_ADD@0x76b7d0, INT_ADD@0x76b7d4 |
| uVar15 | (register, 0x40a8, 8) | 0x76b7f8 | SUBPIECE@0x76b7f8, INT_AND@0x76b804 |
| uVar1 | (unique, 0x1000006f, 4) | 0x76b810 | MULTIEQUAL@0x76b8d4, INT_ADD@0x76b854 |
| uVar1 | (unique, 0x1000009b, 4) | 0x76b8d4 | INT_ZEXT@0x76b80c, INT_ADD@0x76b8dc |

### SSA Def-Use Graph

Nodes: 90 | Edges: 242

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b744 | — |
| block_1 | BlockNode | B1 | 0x76b794 | — |
| block_2 | BlockNode | B2 | 0x76b7c8 | — |
| block_3 | BlockNode | B3 | 0x76b7d0 | — |
| block_4 | BlockNode | B4 | 0x76b7dc | — |
| block_5 | BlockNode | B5 | 0x76b9d0 | — |
| block_6 | BlockNode | B6 | 0x76b7e0 | — |
| block_7 | BlockNode | B7 | 0x76b7f8 | — |
| block_8 | BlockNode | B8 | 0x76b810 | — |
| block_9 | BlockNode | B9 | 0x76b820 | — |
| block_10 | BlockNode | B10 | 0x76b82c | — |
| block_11 | BlockNode | B11 | 0x76b860 | — |
| block_12 | BlockNode | B12 | 0x76b874 | — |
| block_13 | BlockNode | B13 | 0x76b890 | — |
| block_14 | BlockNode | B14 | 0x76b89c | — |
| block_15 | BlockNode | B15 | 0x76b8b0 | — |
| block_16 | BlockNode | B16 | 0x76b8bc | — |
| block_17 | BlockNode | B17 | 0x76b8d4 | — |
| block_18 | BlockNode | B18 | 0x76b8f0 | — |
| block_19 | BlockNode | B19 | 0x76b880 | — |
| block_20 | BlockNode | B20 | 0x76b8f4 | — |
| block_21 | BlockNode | B21 | 0x76b8fc | — |
| block_22 | BlockNode | B22 | 0x76b914 | — |
| block_23 | BlockNode | B23 | 0x76b91c | — |
| block_24 | BlockNode | B24 | 0x76b98c | — |
| block_25 | BlockNode | B25 | 0x76b984 | — |
| block_26 | BlockNode | B26 | 0x76b970 | — |
| block_27 | BlockNode | B27 | 0x76b95c | — |
| block_28 | BlockNode | B28 | 0x76b948 | — |
| block_29 | BlockNode | B29 | 0x76b99c | — |
| block_30 | BlockNode | B30 | 0x76b9a0 | — |
| block_31 | BlockNode | B31 | 0x76b840 | — |
| block_32 | BlockNode | B32 | 0x76b85c | — |
| block_33 | BlockNode | B33 | 0x76b9dc | — |
| block_34 | BlockNode | B34 | 0x76b9e0 | — |
| block_35 | BlockNode | B35 | 0x76b9f4 | — |
| block_36 | BlockNode | B36 | 0x76ba14 | — |
| stmt_0 | StmtNode | call | 0x76b764 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b768 | 1 |
| expr_3 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76b768 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b768 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b790 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x76b790 | 5 |
| expr_11 | ExprNode | None (ram, 0x76b9e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b79c | 6 |
| expr_13 | ExprNode | (unique, 0x100001f2, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76b79c | 7 |
| expr_15 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b79c | 8 |
| expr_17 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b79c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x76b7a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d0, 8), (regi... | — | — |
| stmt_22 | StmtNode | assignment | 0x76b7a4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0x4c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76b7a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (const, 0x8646a4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b7a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000202, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b7a8 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76b7a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000202, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76b7a8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x76b7ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b7ac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b7b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000212, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b7b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76b7b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000212, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76b7b4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76b7b8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_48 | StmtNode | call | 0x76b7bc | 24 |
| expr_49 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76b7bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_52 | StmtNode | load | 0x76b7c0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76b7c4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x76b7c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x76b9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x76b7c8 | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x76b7d0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76b7d0 | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76b7d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000110, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76b7d0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x76b7d4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76b7d8 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x76b7d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x76b7d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b7dc | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x76b7dc | 38 |
| expr_77 | ExprNode | None (ram, 0x76b9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76b7dc | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b7e8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x76b7ec | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b7f0 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76b7f4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76b7f4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000029e, 1) (register, 0x4040, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b7f8 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b7f8 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76b7f8 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76b7f8 | 48 |
| expr_97 | ExprNode | (register, 0x40d8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76b7f8 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76b7f8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x76b7f8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (unique, 0x1000029e, 1), (unique, 0x1000029f, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76b7fc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b800 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76b804 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (register, 0x40a8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76b808 | 55 |
| expr_111 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76b80c | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (unique, 0x1000009b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b80c | 57 |
| expr_115 | ExprNode | (unique, 0x10000286, 4) (register, 0x40a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76b810 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b810 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76b810 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b810 | 61 |
| expr_123 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x10000286, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b814 | 62 |
| expr_125 | ExprNode | (unique, 0xab00, 8) (unique, 0x100002d8, 4) | — | — |
| stmt_126 | StmtNode | load | 0x76b814 | 63 |
| expr_127 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b814 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76b814 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d8, 4) (unique, 0x23d00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76b818 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x76b81c | 67 |
| expr_135 | ExprNode | None (ram, 0x76b840, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x76b820 | 68 |
| expr_137 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76b820 | 69 |
| expr_139 | ExprNode | (unique, 0x10000140, 8) (unique, 0xab00, 8), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b820 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x10000140, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x76b824 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x31, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x76b828 | 72 |
| expr_145 | ExprNode | None (ram, 0x76b840, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x76b82c | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76b830 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76b834 | 75 |
| expr_151 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | load | 0x76b834 | 76 |
| expr_153 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b834 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b838 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x76b83c | 79 |
| expr_159 | ExprNode | None (ram, 0x76b860, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x76b840 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76b844 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76b848 | 82 |
| expr_165 | ExprNode | (unique, 0xab00, 8) (unique, 0x24100, 8), (const, 0xffffffff, 8) | — | — |
| stmt_166 | StmtNode | store | 0x76b848 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x76b848 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76b84c | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76b84c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x76b850 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (register, 0x40d0, 4), (unique, 0x1000032c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76b850 | 88 |
| expr_177 | ExprNode | (unique, 0x1000032c, 4) (unique, 0x23d00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76b854 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006f, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x76b858 | 90 |
| expr_181 | ExprNode | None (ram, 0x76b810, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x76b860 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b864 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76b868 | 93 |
| expr_187 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b868 | 94 |
| expr_189 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b870 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x76b870 | 96 |
| expr_193 | ExprNode | None (ram, 0x76b888, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b870 | 97 |
| expr_195 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76b870 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76b870 | 99 |
| expr_199 | ExprNode | (unique, 0x1000027e, 4) (register, 0x4058, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76b874 | 100 |
| expr_201 | ExprNode | (register, 0x4060, 8) (register, 0x40d8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76b87c | 101 |
| expr_203 | ExprNode | (unique, 0x1d00, 1) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x76b87c | 102 |
| expr_205 | ExprNode | None (ram, 0x76b890, 1), (unique, 0x1d00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b880 | 103 |
| expr_207 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x76b884 | 104 |
| expr_209 | ExprNode | None (ram, 0x76b8f4, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b890 | 105 |
| expr_211 | ExprNode | (register, 0x4070, 8) (register, 0x40d8, 8), (const, 0xf, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76b894 | 106 |
| expr_213 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (register, 0x4070, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76b898 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x76b898 | 108 |
| expr_217 | ExprNode | None (ram, 0x76b8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x76b89c | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d8, 4), (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76b8a0 | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76b8a4 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76b8a8 | 112 |
| expr_225 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x4058, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x76b8ac | 113 |
| expr_227 | ExprNode | None (ram, 0x76b880, 1), (register, 0x105, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x76b8b0 | 114 |
| expr_229 | ExprNode | (register, 0x4078, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76b8b4 | 115 |
| expr_231 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76b8b8 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x76b8b8 | 117 |
| expr_235 | ExprNode | None (ram, 0x76b880, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x76b8bc | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76b8c0 | 119 |
| expr_239 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76b8c0 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (unique, 0x56900, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76b8c4 | 121 |
| expr_243 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76b8c4 | 122 |
| expr_245 | ExprNode | (unique, 0x22800, 8) (register, 0x40d8, 8), (unique, 0xab00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76b8c8 | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (unique, 0x22800, 8), (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76b8cc | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76b8d0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4068, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76b8d0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x76b8d4 | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_256 | StmtNode | load | 0x76b8d4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x76b8d4 | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_260 | StmtNode | load | 0x76b8d4 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76b8d4 | 131 |
| expr_263 | ExprNode | (register, 0x4078, 8) (unique, 0x1000026a, 8), (register, 0x4078, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76b8d4 | 132 |
| expr_265 | ExprNode | (register, 0x4080, 8) (unique, 0x10000272, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76b8d4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x1000006f, 4), (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76b8d4 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x76b8d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000047, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_272 | StmtNode | assignment | 0x76b8d4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000057, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76b8d8 | 137 |
| expr_275 | ExprNode | (unique, 0x22800, 8) (register, 0x4038, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x76b8dc | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000009b, 4), (const, 0x10, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76b8e0 | 139 |
| expr_279 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76b8e4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x76b8e8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5008, 8) | — | — |
| stmt_284 | StmtNode | store | 0x76b8e8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (register, 0x5000, 8) | — | — |
| stmt_286 | StmtNode | store | 0x76b8e8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5028, 8) | — | — |
| stmt_288 | StmtNode | store | 0x76b8e8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5020, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76b8e8 | 145 |
| expr_291 | ExprNode | (unique, 0x282300, 8) (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76b8e8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76b8e8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76b8e8 | 148 |
| expr_297 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76b8e8 | 149 |
| expr_299 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x22800, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76b8e8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76b8e8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x282300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x76b8ec | 152 |
| expr_305 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x76b8ec | 153 |
| expr_307 | ExprNode | None (ram, 0x76b8d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x76b8f0 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x76b8f0 | 155 |
| expr_311 | ExprNode | None (ram, 0x76b914, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x76b8f4 | 156 |
| expr_313 | ExprNode | (register, 0x4058, 8) (unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x76b8f4 | 157 |
| expr_315 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x76b8f4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001a8, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76b8f4 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a8, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x76b8f8 | 160 |
| expr_321 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76b8f8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | load | 0x76b8fc | 162 |
| expr_325 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76b8fc | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76b8fc | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76b8fc | 165 |
| expr_331 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76b8fc | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76b900 | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76b900 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76b904 | 169 |
| expr_339 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76b908 | 170 |
| expr_341 | ExprNode | (unique, 0xab00, 8) (register, 0x4058, 8), (const, 0xffffffff, 8) | — | — |
| stmt_342 | StmtNode | store | 0x76b908 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x76b908 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76b90c | 173 |
| expr_347 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76b910 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x76b910 | 175 |
| expr_351 | ExprNode | None (ram, 0x76b8fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x76b910 | 176 |
| expr_353 | ExprNode | (unique, 0x10000262, 8) (register, 0x4050, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76b914 | 177 |
| expr_355 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d8, 4), (register, 0x40a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76b918 | 178 |
| expr_357 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76b918 | 179 |
| expr_359 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76b91c | 180 |
| expr_361 | ExprNode | (unique, 0x10000282, 4) (unique, 0x1000027a, 4), (unique, 0x1000027e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76b91c | 181 |
| expr_363 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000282, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76b924 | 182 |
| expr_365 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x76b944 | 183 |
| expr_367 | ExprNode | None (register, 0x4040, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x76b958 | 184 |
| expr_369 | ExprNode | None (ram, 0x76b99c, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x76b958 | 185 |
| expr_371 | ExprNode | (unique, 0x1000028e, 4) (register, 0x4010, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x76b96c | 186 |
| expr_373 | ExprNode | None (ram, 0x76b99c, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x76b96c | 187 |
| expr_375 | ExprNode | (unique, 0x1000028a, 4) (register, 0x4018, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x76b980 | 188 |
| expr_377 | ExprNode | None (ram, 0x76b99c, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x76b980 | 189 |
| expr_379 | ExprNode | (unique, 0x1000029a, 4) (register, 0x4020, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x76b988 | 190 |
| expr_381 | ExprNode | None (ram, 0x76b990, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x76b988 | 191 |
| expr_383 | ExprNode | (unique, 0x10000296, 4) (register, 0x4028, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76b98c | 192 |
| expr_385 | ExprNode | (unique, 0x10000292, 4) (register, 0x4030, 4) | — | — |
| stmt_386 | StmtNode | call | 0x76b99c | 193 |
| expr_387 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8), (reg... | — | — |
| stmt_388 | StmtNode | assignment | 0x76b99c | 194 |
| expr_389 | ExprNode | (register, 0x4010, 4) (unique, 0x1000029a, 4), (unique, 0x1000028a, 4), (uniq... | — | — |
| stmt_390 | StmtNode | assignment | 0x76b99c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76b99c | 196 |
| expr_393 | ExprNode | (unique, 0x100000e0, 8) (const, 0x8646a4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76b99c | 197 |
| expr_395 | ExprNode | (unique, 0x1000022a, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x76b99c | 198 |
| expr_397 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76b99c | 199 |
| expr_399 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76b99c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (unique, 0x10000304, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76b9a0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x76b9a0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000023a, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x76b9a0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76b9a0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x76b9a0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000314, 8) | — | — |
| stmt_412 | StmtNode | call | 0x76b9a4 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x76b9a4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x211, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76b9ac | 208 |
| expr_417 | ExprNode | (unique, 0x1000024a, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x76b9ac | 209 |
| expr_419 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x76b9ac | 210 |
| expr_421 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x76b9ac | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000324, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x76b9b0 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_426 | StmtNode | call | 0x76b9b4 | 213 |
| expr_427 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x76b9b4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x222, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76b9c0 | 215 |
| expr_431 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 4), (register, 0x40d0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76b9c0 | 216 |
| expr_433 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x76b9c8 | 217 |
| expr_435 | ExprNode | None (ram, 0x76b7f8, 1), (register, 0x105, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x76b9c8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000029f, 1) (unique, 0x22f00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x76b9d0 | 219 |
| expr_439 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x76b9d4 | 220 |
| expr_441 | ExprNode | None (ram, 0x76b9dc, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x76b9d8 | 221 |
| expr_443 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4048, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76b9dc | 222 |
| expr_445 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76b9dc | 223 |
| expr_447 | ExprNode | (register, 0x40a0, 4) (unique, 0x23d00, 4), (register, 0x40a0, 4), (register,... | — | — |
| stmt_448 | StmtNode | assignment | 0x76b9dc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x76b9dc | 225 |
| expr_451 | ExprNode | (unique, 0x22800, 8) (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_452 | StmtNode | store | 0x76b9e0 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x76b9e0 | 227 |
| expr_455 | ExprNode | (register, 0x4098, 8) (register, 0x4038, 8), (unique, 0x22800, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x76b9e0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x76b9e4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000330, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_460 | StmtNode | load | 0x76b9e4 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b764 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x76b768 | (unique, 0x100002a0, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100002a0, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x76b768 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x76b768 | (unique, 0xc200, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8) | inferred |
| 4 | 0x76b790 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76b790 | if ((unique, 0x31600, 1)) goto (ram, 0x76b9e0, 1) |  | (ram, 0x76b9e0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x76b79c | (unique, 0x100001f2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100001f2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 7 | 0x76b79c | (unique, 0x100002b0, 8) = (unique, 0x100002a8, 8) + (const, 0x4, 8) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | exact |
| 8 | 0x76b79c | (unique, 0x100002a8, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001f2, 8) | inferred |
| 9 | 0x76b79c | (unique, 0x23700, 8) = cast((unique, 0x100002b0, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b0, 8) | inferred |
| 10 | 0x76b7a4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000d0, 8), (register, 0x4008, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d0, 8), ... | inferred |
| 11 | 0x76b7a4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x4c, 4) | inferred |
| 12 | 0x76b7a4 | (unique, 0x100000d0, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100000d0, 8) | (const, 0x8646a4, 8) | inferred |
| 13 | 0x76b7a8 | (unique, 0x10000202, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x10000202, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 14 | 0x76b7a8 | (unique, 0x100002c0, 8) = (unique, 0x100002b8, 8) + (const, 0x4, 8) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | exact |
| 15 | 0x76b7a8 | (unique, 0x100002b8, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000202, 8) | inferred |
| 16 | 0x76b7a8 | (unique, 0x23700, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c0, 8) | inferred |
| 17 | 0x76b7ac | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x76b7ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | inferred |
| 19 | 0x76b7b4 | (unique, 0x10000212, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x10000212, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 20 | 0x76b7b4 | (unique, 0x100002d0, 8) = (unique, 0x100002c8, 8) + (const, 0x4, 8) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x4, 8) | exact |
| 21 | 0x76b7b4 | (unique, 0x100002c8, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000212, 8) | inferred |
| 22 | 0x76b7b4 | (unique, 0x23700, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d0, 8) | inferred |
| 23 | 0x76b7b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 24 | 0x76b7bc | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x76b7bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 26 | 0x76b7c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 27 | 0x76b7c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x76b7c4 | if ((unique, 0x31500, 1)) goto (ram, 0x76b9d0, 1) |  | (ram, 0x76b9d0, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x76b7c8 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x76b7d0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x76b7d0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x76b7d0 | (unique, 0x10000110, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x10000110, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 33 | 0x76b7d0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0x2, 8) | inferred |
| 34 | 0x76b7d4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 35 | 0x76b7d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 36 | 0x76b7d8 | if ((unique, 0x31300, 1)) goto (ram, 0x76b7d0, 1) |  | (ram, 0x76b7d0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x76b7dc | (unique, 0x31500, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 38 | 0x76b7dc | if ((unique, 0x31500, 1)) goto (ram, 0x76b9d0, 1) |  | (ram, 0x76b9d0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x76b7dc | (register, 0x40d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 40 | 0x76b7e8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x76b7ec | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x76b7f0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x76b7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 44 | 0x76b7f4 | (unique, 0x1000029e, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000029e, 1) | (register, 0x4040, 1) | inferred |
| 45 | 0x76b7f8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 46 | 0x76b7f8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 47 | 0x76b7f8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x76b7f8 | (register, 0x40d8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x76b7f8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 50 | 0x76b7f8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 51 | 0x76b7f8 | (register, 0x4040, 1) = phi((unique, 0x1000029e, 1), (unique, 0x1000029f, 1)) | (register, 0x4040, 1) | (unique, 0x1000029e, 1), (unique, 0x1000029f, 1) | inferred |
| 52 | 0x76b7fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x76b800 | (register, 0x4058, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4058, 8) | (register, 0x40a0, 4) | inferred |
| 54 | 0x76b804 | (register, 0x4060, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (register, 0x4060, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 55 | 0x76b808 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 56 | 0x76b80c | (register, 0x4050, 8) = int_zext((unique, 0x1000009b, 4)) | (register, 0x4050, 8) | (unique, 0x1000009b, 4) | inferred |
| 57 | 0x76b80c | (unique, 0x10000286, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000286, 4) | (register, 0x40a0, 4) | inferred |
| 58 | 0x76b810 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 59 | 0x76b810 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 60 | 0x76b810 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x76b810 | (unique, 0x1000006f, 4) = phi((unique, 0x10000286, 4), (unique, 0x22f00, 4)) | (unique, 0x1000006f, 4) | (unique, 0x10000286, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x76b814 | (unique, 0xab00, 8) = int_zext((unique, 0x100002d8, 4)) | (unique, 0xab00, 8) | (unique, 0x100002d8, 4) | inferred |
| 63 | 0x76b814 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x76b814 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 65 | 0x76b814 | (unique, 0x100002d8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002d8, 4) | (unique, 0x23d00, 4) | inferred |
| 66 | 0x76b818 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 67 | 0x76b81c | if ((register, 0x108, 1)) goto (ram, 0x76b840, 1) |  | (ram, 0x76b840, 1), (register, 0x108, 1) | inferred |
| 68 | 0x76b820 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x76b820 | (unique, 0x10000140, 8) = (unique, 0xab00, 8) + (register, 0x4048, 8) | (unique, 0x10000140, 8) | (unique, 0xab00, 8), (register, 0x4048, 8) | exact |
| 70 | 0x76b820 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000140, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000140, 8), (const, 0x2, 8) | inferred |
| 71 | 0x76b824 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x31, 2) | inferred |
| 72 | 0x76b828 | if ((register, 0x108, 1)) goto (ram, 0x76b840, 1) |  | (ram, 0x76b840, 1), (register, 0x108, 1) | inferred |
| 73 | 0x76b82c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 74 | 0x76b830 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 75 | 0x76b834 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x76b834 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x76b834 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 78 | 0x76b838 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 79 | 0x76b83c | if ((register, 0x108, 1)) goto (ram, 0x76b860, 1) |  | (ram, 0x76b860, 1), (register, 0x108, 1) | inferred |
| 80 | 0x76b840 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 81 | 0x76b844 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 82 | 0x76b848 | (unique, 0xab00, 8) = int_and((unique, 0x24100, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (unique, 0x24100, 8), (const, 0xffffffff, 8) | inferred |
| 83 | 0x76b848 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 84 | 0x76b848 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 85 | 0x76b84c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 86 | 0x76b84c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x76b850 | (register, 0x105, 1) = int_lessequal((register, 0x40d0, 4), (unique, 0x1000032c, 4)) | (register, 0x105, 1) | (register, 0x40d0, 4), (unique, 0x1000032c, 4) | inferred |
| 88 | 0x76b850 | (unique, 0x1000032c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000032c, 4) | (unique, 0x23d00, 4) | inferred |
| 89 | 0x76b854 | (unique, 0x22f00, 4) = (unique, 0x1000006f, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006f, 4), (const, 0x1, 4) | exact |
| 90 | 0x76b858 | if ((register, 0x105, 1)) goto (ram, 0x76b810, 1) |  | (ram, 0x76b810, 1), (register, 0x105, 1) | inferred |
| 91 | 0x76b860 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 92 | 0x76b864 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 93 | 0x76b868 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 94 | 0x76b868 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8) | exact |
| 95 | 0x76b870 | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 96 | 0x76b870 | if ((unique, 0x31500, 1)) goto (ram, 0x76b888, 1) |  | (ram, 0x76b888, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x76b870 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 98 | 0x76b870 | (register, 0x4058, 4) = subpiece((unique, 0x22800, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 99 | 0x76b870 | (unique, 0x1000027e, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000027e, 4) | (register, 0x4058, 4) | inferred |
| 100 | 0x76b874 | (register, 0x4060, 8) = int_and((register, 0x40d8, 8), (const, 0xffffffff, 8)) | (register, 0x4060, 8) | (register, 0x40d8, 8), (const, 0xffffffff, 8) | inferred |
| 101 | 0x76b87c | (unique, 0x1d00, 1) = int_less((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x1d00, 1) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 102 | 0x76b87c | if ((unique, 0x1d00, 1)) goto (ram, 0x76b890, 1) |  | (ram, 0x76b890, 1), (unique, 0x1d00, 1) | inferred |
| 103 | 0x76b880 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x76b884 | branch((ram, 0x76b8f4, 1)) |  | (ram, 0x76b8f4, 1) | inferred |
| 105 | 0x76b890 | (register, 0x4070, 8) = int_and((register, 0x40d8, 8), (const, 0xf, 8)) | (register, 0x4070, 8) | (register, 0x40d8, 8), (const, 0xf, 8) | inferred |
| 106 | 0x76b894 | (register, 0x4068, 8) = (register, 0x4060, 8) - (register, 0x4070, 8) | (register, 0x4068, 8) | (register, 0x4060, 8), (register, 0x4070, 8) | exact |
| 107 | 0x76b898 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76b898 | if ((unique, 0x31600, 1)) goto (ram, 0x76b8f4, 1) |  | (ram, 0x76b8f4, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x76b89c | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (register, 0x40a0, 4) | exact |
| 110 | 0x76b8a0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 111 | 0x76b8a4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 112 | 0x76b8a8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x4058, 4) | inferred |
| 113 | 0x76b8ac | if ((register, 0x105, 1)) goto (ram, 0x76b880, 1) |  | (ram, 0x76b880, 1), (register, 0x105, 1) | inferred |
| 114 | 0x76b8b0 | (register, 0x4078, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 115 | 0x76b8b4 | (register, 0x4078, 8) = int_right((register, 0x4078, 8), (const, 0x20, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 116 | 0x76b8b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 117 | 0x76b8b8 | if ((unique, 0x31400, 1)) goto (ram, 0x76b880, 1) |  | (ram, 0x76b880, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x76b8bc | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 119 | 0x76b8c0 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 120 | 0x76b8c0 | (register, 0x4058, 8) = int_zext((unique, 0x56900, 4)) | (register, 0x4058, 8) | (unique, 0x56900, 4) | inferred |
| 121 | 0x76b8c4 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 122 | 0x76b8c4 | (unique, 0x22800, 8) = (register, 0x40d8, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x40d8, 8), (unique, 0xab00, 8) | exact |
| 123 | 0x76b8c8 | (unique, 0x24100, 8) = (unique, 0x22800, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x22800, 8), (register, 0x4058, 8) | exact |
| 124 | 0x76b8cc | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 125 | 0x76b8d0 | (unique, 0x1000026a, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000026a, 8) | (register, 0x4068, 8) | inferred |
| 126 | 0x76b8d0 | (unique, 0x10000272, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x76b8d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 128 | 0x76b8d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x76b8d4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 130 | 0x76b8d4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 131 | 0x76b8d4 | (register, 0x4078, 8) = phi((unique, 0x1000026a, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000026a, 8), (register, 0x4078, 8) | inferred |
| 132 | 0x76b8d4 | (register, 0x4080, 8) = phi((unique, 0x10000272, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x10000272, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x76b8d4 | (unique, 0x1000009b, 4) = phi((unique, 0x1000006f, 4), (unique, 0x22f00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000006f, 4), (unique, 0x22f00, 4) | inferred |
| 134 | 0x76b8d4 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 135 | 0x76b8d4 | (unique, 0x10000047, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 136 | 0x76b8d4 | (unique, 0x10000057, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x76b8d8 | (unique, 0x22800, 8) = ptradd((register, 0x4038, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4038, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 138 | 0x76b8dc | (unique, 0x22f00, 4) = (unique, 0x1000009b, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x1000009b, 4), (const, 0x10, 4) | exact |
| 139 | 0x76b8e0 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 140 | 0x76b8e4 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 141 | 0x76b8e8 | *((unique, 0x100002dc, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5008, 8) | exact |
| 142 | 0x76b8e8 | *((unique, 0x100002e4, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (register, 0x5000, 8) | exact |
| 143 | 0x76b8e8 | *((unique, 0x100002ec, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5028, 8) | exact |
| 144 | 0x76b8e8 | *((unique, 0x100002f4, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5020, 8) | exact |
| 145 | 0x76b8e8 | (unique, 0x282300, 8) = ptradd((unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x282300, 8) | (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 146 | 0x76b8e8 | (unique, 0x1000004f, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000004f, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 147 | 0x76b8e8 | (unique, 0x1000005f, 8) = ptradd((unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x1000005f, 8) | (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 148 | 0x76b8e8 | (unique, 0x100002dc, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000004f, 8) | inferred |
| 149 | 0x76b8e8 | (unique, 0x100002e4, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002e4, 8) | (unique, 0x22800, 8) | inferred |
| 150 | 0x76b8e8 | (unique, 0x100002ec, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000005f, 8) | inferred |
| 151 | 0x76b8e8 | (unique, 0x100002f4, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100002f4, 8) | (unique, 0x282300, 8) | inferred |
| 152 | 0x76b8ec | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 153 | 0x76b8ec | if ((unique, 0x31400, 1)) goto (ram, 0x76b8d4, 1) |  | (ram, 0x76b8d4, 1), (unique, 0x31400, 1) | inferred |
| 154 | 0x76b8f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 155 | 0x76b8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x76b914, 1) |  | (ram, 0x76b914, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x76b8f4 | (register, 0x4058, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 157 | 0x76b8f4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 158 | 0x76b8f4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100001a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 159 | 0x76b8f4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a8, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 160 | 0x76b8f8 | (register, 0x4060, 8) = (register, 0x4060, 8) - (register, 0x4068, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 161 | 0x76b8f8 | (unique, 0x1000025a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000025a, 8) | (unique, 0x24100, 8) | inferred |
| 162 | 0x76b8fc | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 163 | 0x76b8fc | (register, 0x4050, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (register, 0x4050, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 164 | 0x76b8fc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 165 | 0x76b8fc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 166 | 0x76b8fc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 167 | 0x76b900 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 168 | 0x76b900 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 169 | 0x76b904 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 170 | 0x76b908 | (unique, 0xab00, 8) = int_and((register, 0x4058, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4058, 8), (const, 0xffffffff, 8) | inferred |
| 171 | 0x76b908 | *((unique, 0xe300, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2) | exact |
| 172 | 0x76b908 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 173 | 0x76b90c | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 174 | 0x76b910 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 175 | 0x76b910 | if ((unique, 0x31400, 1)) goto (ram, 0x76b8fc, 1) |  | (ram, 0x76b8fc, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x76b910 | (unique, 0x10000262, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000262, 8) | (register, 0x4050, 8) | inferred |
| 177 | 0x76b914 | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (register, 0x40a0, 4) | exact |
| 178 | 0x76b918 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 179 | 0x76b918 | (unique, 0x1000027a, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000027a, 4) | (unique, 0x23d00, 4) | inferred |
| 180 | 0x76b91c | (unique, 0x10000282, 4) = phi((unique, 0x1000027a, 4), (unique, 0x1000027e, 4)) | (unique, 0x10000282, 4) | (unique, 0x1000027a, 4), (unique, 0x1000027e, 4) | inferred |
| 181 | 0x76b91c | (register, 0x40a0, 4) = copy((unique, 0x10000282, 4)) | (register, 0x40a0, 4) | (unique, 0x10000282, 4) | inferred |
| 182 | 0x76b924 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 183 | 0x76b944 | goto *((register, 0x4040, 1)) |  | (register, 0x4040, 1) | inferred |
| 184 | 0x76b958 | branch((ram, 0x76b99c, 1)) |  | (ram, 0x76b99c, 1) | inferred |
| 185 | 0x76b958 | (unique, 0x1000028e, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000028e, 4) | (register, 0x4010, 4) | inferred |
| 186 | 0x76b96c | branch((ram, 0x76b99c, 1)) |  | (ram, 0x76b99c, 1) | inferred |
| 187 | 0x76b96c | (unique, 0x1000028a, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000028a, 4) | (register, 0x4018, 4) | inferred |
| 188 | 0x76b980 | branch((ram, 0x76b99c, 1)) |  | (ram, 0x76b99c, 1) | inferred |
| 189 | 0x76b980 | (unique, 0x1000029a, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000029a, 4) | (register, 0x4020, 4) | inferred |
| 190 | 0x76b988 | branch((ram, 0x76b990, 1)) |  | (ram, 0x76b990, 1) | inferred |
| 191 | 0x76b988 | (unique, 0x10000296, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000296, 4) | (register, 0x4028, 4) | inferred |
| 192 | 0x76b98c | (unique, 0x10000292, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000292, 4) | (register, 0x4030, 4) | inferred |
| 193 | 0x76b99c | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x100000e0, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x100000e0, 8),... | inferred |
| 194 | 0x76b99c | (register, 0x4010, 4) = phi((unique, 0x1000029a, 4), (unique, 0x1000028a, 4), (unique, 0x1000028e, 4), (unique, 0x10000292, 4), (unique, 0x10000296, 4)) | (register, 0x4010, 4) | (unique, 0x1000029a, 4), (unique, 0x1000028a, 4), (unique, 0x100002... | inferred |
| 195 | 0x76b99c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4) | inferred |
| 196 | 0x76b99c | (unique, 0x100000e0, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100000e0, 8) | (const, 0x8646a4, 8) | inferred |
| 197 | 0x76b99c | (unique, 0x1000022a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000022a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 198 | 0x76b99c | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x4, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | exact |
| 199 | 0x76b99c | (unique, 0x100002fc, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x100002fc, 8) | (unique, 0x1000022a, 8) | inferred |
| 200 | 0x76b99c | (register, 0x4000, 8) = cast((unique, 0x10000304, 8)) | (register, 0x4000, 8) | (unique, 0x10000304, 8) | inferred |
| 201 | 0x76b9a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 202 | 0x76b9a0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000023a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 203 | 0x76b9a0 | (unique, 0x10000314, 8) = (unique, 0x1000030c, 8) + (const, 0x4, 8) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x4, 8) | exact |
| 204 | 0x76b9a0 | (unique, 0x1000030c, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000023a, 8) | inferred |
| 205 | 0x76b9a0 | (unique, 0x23700, 8) = cast((unique, 0x10000314, 8)) | (unique, 0x23700, 8) | (unique, 0x10000314, 8) | inferred |
| 206 | 0x76b9a4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x76b9a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x211, 4) | inferred |
| 208 | 0x76b9ac | (unique, 0x1000024a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000024a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 209 | 0x76b9ac | (unique, 0x10000324, 8) = (unique, 0x1000031c, 8) + (const, 0x4, 8) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x4, 8) | exact |
| 210 | 0x76b9ac | (unique, 0x1000031c, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000024a, 8) | inferred |
| 211 | 0x76b9ac | (unique, 0x23700, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x23700, 8) | (unique, 0x10000324, 8) | inferred |
| 212 | 0x76b9b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 213 | 0x76b9b4 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 214 | 0x76b9b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x222, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x222, 4) | inferred |
| 215 | 0x76b9c0 | (register, 0x105, 1) = int_less((register, 0x40a8, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (register, 0x40a8, 4), (register, 0x40d0, 4) | inferred |
| 216 | 0x76b9c0 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 217 | 0x76b9c8 | if ((register, 0x105, 1)) goto (ram, 0x76b7f8, 1) |  | (ram, 0x76b7f8, 1), (register, 0x105, 1) | inferred |
| 218 | 0x76b9c8 | (unique, 0x1000029f, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x1000029f, 1) | (unique, 0x22f00, 1) | inferred |
| 219 | 0x76b9d0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x76b9d4 | branch((ram, 0x76b9dc, 1)) |  | (ram, 0x76b9dc, 1) | inferred |
| 221 | 0x76b9d8 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4048, 4) | exact |
| 222 | 0x76b9dc | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 223 | 0x76b9dc | (register, 0x40a0, 4) = phi((unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 224 | 0x76b9dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 225 | 0x76b9dc | (unique, 0x22800, 8) = ptradd((register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4038, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 226 | 0x76b9e0 | *((register, 0x4098, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 2) | exact |
| 227 | 0x76b9e0 | (register, 0x4098, 8) = phi((register, 0x4038, 8), (unique, 0x22800, 8)) | (register, 0x4098, 8) | (register, 0x4038, 8), (unique, 0x22800, 8) | inferred |
| 228 | 0x76b9e0 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 229 | 0x76b9e4 | (unique, 0x10000330, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000330, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 230 | 0x76b9e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x76b9e4 | (unique, 0xc200, 8) = cast((unique, 0x10000330, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8) | inferred |
| 232 | 0x76b9ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 233 | 0x76b9f0 | if ((register, 0x108, 1)) goto (ram, 0x76ba14, 1) |  | (ram, 0x76ba14, 1), (register, 0x108, 1) | inferred |
| 234 | 0x76ba10 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x76ba14 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 236 | 0x76ba14 | return  |  | (const, 0x1, 4) | inferred |
| 237 | 0x76ba14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x76b744\n0x76b790"]
    BB1["Block 1\n0x76b794\n0x76b7c4"]
    BB2["Block 2\n0x76b7c8\n0x76b7cc"]
    BB3["Block 3\n0x76b7d0\n0x76b7d8"]
    BB4["Block 4\n0x76b7dc\n0x76b7dc"]
    BB5["Block 5\n0x76b9d0\n0x76b9d4"]
    BB6["Block 6\n0x76b7e0\n0x76b7f4"]
    BB7["Block 7\n0x76b7f8\n0x76b80c"]
    BB8["Block 8\n0x76b810\n0x76b81c"]
    BB9["Block 9\n0x76b820\n0x76b828"]
    BB10["Block 10\n0x76b82c\n0x76b83c"]
    BB11["Block 11\n0x76b860\n0x76b870"]
    BB12["Block 12\n0x76b874\n0x76b87c"]
    BB13["Block 13\n0x76b890\n0x76b898"]
    BB14["Block 14\n0x76b89c\n0x76b8ac"]
    BB15["Block 15\n0x76b8b0\n0x76b8b8"]
    BB16["Block 16\n0x76b8bc\n0x76b8d0"]
    BB17["Block 17\n0x76b8d4\n0x76b8ec"]
    BB18["Block 18\n0x76b8f0\n0x76b8f0"]
    BB19["Block 19\n0x76b880\n0x76b884"]
    BB20["Block 20\n0x76b8f4\n0x76b8f8"]
    BB21["Block 21\n0x76b8fc\n0x76b910"]
    BB22["Block 22\n0x76b914\n0x76b918"]
    BB23["Block 23\n0x76b91c\n0x76b944"]
    BB24["Block 24\n0x76b98c\n0x76b98c"]
    BB25["Block 25\n0x76b984\n0x76b988"]
    BB26["Block 26\n0x76b970\n0x76b980"]
    BB27["Block 27\n0x76b95c\n0x76b96c"]
    BB28["Block 28\n0x76b948\n0x76b958"]
    BB29["Block 29\n0x76b99c\n0x76b99c"]
    BB30["Block 30\n0x76b9a0\n0x76b9c8"]
    BB31["Block 31\n0x76b840\n0x76b858"]
    BB32["Block 32\n0x76b85c\n0x76b9d8"]
    BB33["Block 33\n0x76b9dc\n0x76b9dc"]
    BB34["Block 34\n0x76b9e0\n0x76b9f0"]
    BB35["Block 35\n0x76b9f4\n0x76ba10"]
    BB36["Block 36\n0x76ba14\n0x76ba14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB33
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"switch case"| BB28
    BB23 -->|"switch case"| BB27
    BB23 -->|"switch case"| BB26
    BB23 -->|"switch case"| BB25
    BB23 -->|"switch case"| BB24
    BB23 -->|"switch case"| BB30
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB7
    BB31 -->|"branch false"| BB8
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b744 | 0x76b790 | 0 | 2 |
| 1 | 0x76b794 | 0x76b7c4 | 1 | 2 |
| 2 | 0x76b7c8 | 0x76b7cc | 1 | 1 |
| 3 | 0x76b7d0 | 0x76b7d8 | 2 | 2 |
| 4 | 0x76b7dc | 0x76b7dc | 1 | 2 |
| 5 | 0x76b9d0 | 0x76b9d4 | 2 | 1 |
| 6 | 0x76b7e0 | 0x76b7f4 | 1 | 1 |
| 7 | 0x76b7f8 | 0x76b80c | 2 | 1 |
| 8 | 0x76b810 | 0x76b81c | 2 | 2 |
| 9 | 0x76b820 | 0x76b828 | 1 | 2 |
| 10 | 0x76b82c | 0x76b83c | 1 | 2 |
| 11 | 0x76b860 | 0x76b870 | 1 | 2 |
| 12 | 0x76b874 | 0x76b87c | 1 | 2 |
| 13 | 0x76b890 | 0x76b898 | 1 | 2 |
| 14 | 0x76b89c | 0x76b8ac | 1 | 2 |
| 15 | 0x76b8b0 | 0x76b8b8 | 1 | 2 |
| 16 | 0x76b8bc | 0x76b8d0 | 1 | 1 |
| 17 | 0x76b8d4 | 0x76b8ec | 2 | 2 |
| 18 | 0x76b8f0 | 0x76b8f0 | 1 | 2 |
| 19 | 0x76b880 | 0x76b884 | 3 | 1 |
| 20 | 0x76b8f4 | 0x76b8f8 | 3 | 1 |
| 21 | 0x76b8fc | 0x76b910 | 2 | 2 |
| 22 | 0x76b914 | 0x76b918 | 2 | 1 |
| 23 | 0x76b91c | 0x76b944 | 2 | 6 |
| 24 | 0x76b98c | 0x76b98c | 1 | 1 |
| 25 | 0x76b984 | 0x76b988 | 1 | 1 |
| 26 | 0x76b970 | 0x76b980 | 1 | 1 |
| 27 | 0x76b95c | 0x76b96c | 1 | 1 |
| 28 | 0x76b948 | 0x76b958 | 1 | 1 |
| 29 | 0x76b99c | 0x76b99c | 5 | 1 |
| 30 | 0x76b9a0 | 0x76b9c8 | 2 | 2 |
| 31 | 0x76b840 | 0x76b858 | 3 | 2 |
| 32 | 0x76b85c | 0x76b9d8 | 1 | 1 |
| 33 | 0x76b9dc | 0x76b9dc | 3 | 1 |
| 34 | 0x76b9e0 | 0x76b9f0 | 2 | 2 |
| 35 | 0x76b9f4 | 0x76ba10 | 1 | 0 |
| 36 | 0x76ba14 | 0x76ba14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x76b744\n0x76b793"]
    BB1["Block 1\n0x76b794\n0x76b7a3"]
    BB2["Block 2\n0x76b7a4\n0x76b7c7"]
    BB3["Block 3\n0x76b7c8\n0x76b7cf"]
    BB4["Block 4\n0x76b7d0\n0x76b7db"]
    BB5["Block 5\n0x76b7dc\n0x76b7df"]
    BB6["Block 6\n0x76b7e0\n0x76b7f7"]
    BB7["Block 7\n0x76b7f8\n0x76b80f"]
    BB8["Block 8\n0x76b810\n0x76b81f"]
    BB9["Block 9\n0x76b820\n0x76b82b"]
    BB10["Block 10\n0x76b82c\n0x76b83f"]
    BB11["Block 11\n0x76b840\n0x76b85b"]
    BB12["Block 12\n0x76b85c\n0x76b85f"]
    BB13["Block 13\n0x76b860\n0x76b873"]
    BB14["Block 14\n0x76b874\n0x76b87f"]
    BB15["Block 15\n0x76b880\n0x76b887"]
    BB16["Block 16\n0x76b888\n0x76b88f"]
    BB17["Block 17\n0x76b890\n0x76b89b"]
    BB18["Block 18\n0x76b89c\n0x76b8af"]
    BB19["Block 19\n0x76b8b0\n0x76b8bb"]
    BB20["Block 20\n0x76b8bc\n0x76b8d3"]
    BB21["Block 21\n0x76b8d4\n0x76b8ef"]
    BB22["Block 22\n0x76b8f0\n0x76b8f3"]
    BB23["Block 23\n0x76b8f4\n0x76b8fb"]
    BB24["Block 24\n0x76b8fc\n0x76b913"]
    BB25["Block 25\n0x76b914\n0x76b91b"]
    BB26["Block 26\n0x76b91c\n0x76b92f"]
    BB27["Block 27\n0x76b930\n0x76b943"]
    BB28["Block 28\n0x76b944\n0x76b947"]
    BB29["Block 29\n0x76b948\n0x76b95b"]
    BB30["Block 30\n0x76b95c\n0x76b96f"]
    BB31["Block 31\n0x76b970\n0x76b983"]
    BB32["Block 32\n0x76b984\n0x76b98b"]
    BB33["Block 33\n0x76b98c\n0x76b98f"]
    BB34["Block 34\n0x76b990\n0x76b99b"]
    BB35["Block 35\n0x76b99c\n0x76b99f"]
    BB36["Block 36\n0x76b9a0\n0x76b9cb"]
    BB37["Block 37\n0x76b9cc\n0x76b9cf"]
    BB38["Block 38\n0x76b9d0\n0x76b9d7"]
    BB39["Block 39\n0x76b9d8\n0x76b9db"]
    BB40["Block 40\n0x76b9dc\n0x76b9df"]
    BB41["Block 41\n0x76b9e0\n0x76b9f3"]
    BB42["Block 42\n0x76b9f4\n0x76ba13"]
    BB43["Block 43\n0x76ba14\n0x76ba17"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB38
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB38
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB39
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB36
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"COMPUTED JUMP"| BB29
    BB28 -->|"COMPUTED JUMP"| BB30
    BB28 -->|"COMPUTED JUMP"| BB31
    BB28 -->|"COMPUTED JUMP"| BB32
    BB28 -->|"COMPUTED JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB7
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b744 | 0x76b793 | 20 |
| 1 | 0x76b794 | 0x76b7a3 | 4 |
| 2 | 0x76b7a4 | 0x76b7c7 | 9 |
| 3 | 0x76b7c8 | 0x76b7cf | 2 |
| 4 | 0x76b7d0 | 0x76b7db | 3 |
| 5 | 0x76b7dc | 0x76b7df | 1 |
| 6 | 0x76b7e0 | 0x76b7f7 | 6 |
| 7 | 0x76b7f8 | 0x76b80f | 6 |
| 8 | 0x76b810 | 0x76b81f | 4 |
| 9 | 0x76b820 | 0x76b82b | 3 |
| 10 | 0x76b82c | 0x76b83f | 5 |
| 11 | 0x76b840 | 0x76b85b | 7 |
| 12 | 0x76b85c | 0x76b85f | 1 |
| 13 | 0x76b860 | 0x76b873 | 5 |
| 14 | 0x76b874 | 0x76b87f | 3 |
| 15 | 0x76b880 | 0x76b887 | 2 |
| 16 | 0x76b888 | 0x76b88f | 2 |
| 17 | 0x76b890 | 0x76b89b | 3 |
| 18 | 0x76b89c | 0x76b8af | 5 |
| 19 | 0x76b8b0 | 0x76b8bb | 3 |
| 20 | 0x76b8bc | 0x76b8d3 | 6 |
| 21 | 0x76b8d4 | 0x76b8ef | 7 |
| 22 | 0x76b8f0 | 0x76b8f3 | 1 |
| 23 | 0x76b8f4 | 0x76b8fb | 2 |
| 24 | 0x76b8fc | 0x76b913 | 6 |
| 25 | 0x76b914 | 0x76b91b | 2 |
| 26 | 0x76b91c | 0x76b92f | 5 |
| 27 | 0x76b930 | 0x76b943 | 5 |
| 28 | 0x76b944 | 0x76b947 | 1 |
| 29 | 0x76b948 | 0x76b95b | 5 |
| 30 | 0x76b95c | 0x76b96f | 5 |
| 31 | 0x76b970 | 0x76b983 | 5 |
| 32 | 0x76b984 | 0x76b98b | 2 |
| 33 | 0x76b98c | 0x76b98f | 1 |
| 34 | 0x76b990 | 0x76b99b | 3 |
| 35 | 0x76b99c | 0x76b99f | 1 |
| 36 | 0x76b9a0 | 0x76b9cb | 11 |
| 37 | 0x76b9cc | 0x76b9cf | 1 |
| 38 | 0x76b9d0 | 0x76b9d7 | 2 |
| 39 | 0x76b9d8 | 0x76b9db | 1 |
| 40 | 0x76b9dc | 0x76b9df | 1 |
| 41 | 0x76b9e0 | 0x76b9f3 | 5 |
| 42 | 0x76b9f4 | 0x76ba13 | 8 |
| 43 | 0x76ba14 | 0x76ba17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 12 | 19 |
| 12 | 20 |
| 20 | 21 |
| 12 | 22 |
| 11 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 23 | 27 |
| 23 | 28 |
| 23 | 29 |
| 23 | 30 |
| 8 | 31 |
| 31 | 32 |
| 1 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 23 | — | 6 | 0..5 | 28, 27, 26, 25, 24, 30 | out_edges=6 |
| jump_table_candidate | 23 | 0x76b944 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumberToInsert | typedef Int32 sdword |
| parameter | pOriginalString | GxtChar * |
| parameter | NumberToInsert3 | typedef Int32 sdword |
| parameter | NumberToInsert2 | typedef Int32 sdword |
| parameter | NumberToInsert5 | typedef Int32 sdword |
| parameter | NumberToInsert4 | typedef Int32 sdword |
| parameter | pNewString | GxtChar * |
| parameter | NumberToInsert6 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    InsertNumberInString["InsertNumberInString"]
    AddBigMessageWithNumber_caller["AddBigMessageWithNumber"]
    AddBigMessageWithNumber_caller --> InsertNumberInString
    AddMessageJumpQWithNumber_caller["AddMessageJumpQWithNumber"]
    AddMessageJumpQWithNumber_caller --> InsertNumberInString
    AddMessageWithNumber_caller["AddMessageWithNumber"]
    AddMessageWithNumber_caller --> InsertNumberInString
    Display_caller["Display"]
    Display_caller --> InsertNumberInString
    InsertNumberInString_caller["InsertNumberInString"]
    InsertNumberInString_caller --> InsertNumberInString
    AddBigMessageWithNumberQ_caller["AddBigMessageWithNumberQ"]
    AddBigMessageWithNumberQ_caller --> InsertNumberInString
    None_callee[""]
    InsertNumberInString -->|"call"| None_callee
    sprintf_callee["sprintf"]
    InsertNumberInString -->|"call"| sprintf_callee
    strlen_callee["strlen"]
    InsertNumberInString -->|"call"| strlen_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InsertNumberInString -->|"call"| AsciiToGxtChar_callee
    sprintf_callee["sprintf"]
    InsertNumberInString -->|"call"| sprintf_callee
    strlen_callee["strlen"]
    InsertNumberInString -->|"call"| strlen_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InsertNumberInString -->|"call"| AsciiToGxtChar_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    InsertNumberInString -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBigMessageWithNumber` | `CMessages` | `0x76c588` |
| `AddMessageJumpQWithNumber` | `CMessages` | `0x76c494` |
| `AddMessageWithNumber` | `CMessages` | `0x76c298` |
| `Display` | `CMessages` | `0x76b678` |
| `InsertNumberInString` | `CMessages` | `0x326000` |
| `AddBigMessageWithNumberQ` | `CMessages` | `0x76c648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x76b764` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x76b7a4` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x76b7ac` | No | Yes | strlen |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x76b7bc` | No | Yes | AsciiToGxtChar |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x76b99c` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x76b9a4` | No | Yes | strlen |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x76b9b4` | No | Yes | AsciiToGxtChar |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x76ba14` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440b0` | — | — | DATA | No | Yes |
| `0x32600c` | CMessages::InsertNumberInString | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884718` | — | — | INDIRECTION | No | Yes |
| `0x901fc0` | — | — | DATA | No | Yes |
| `0x76b6bc` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b718` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c300` | CMessages::AddMessageWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c4fc` | CMessages::AddMessageJumpQWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c5e8` | CMessages::AddBigMessageWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c6a8` | CMessages::AddBigMessageWithNumberQ | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

