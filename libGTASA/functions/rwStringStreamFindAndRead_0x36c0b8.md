# Function: `_rwStringStreamFindAndRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c0b8` |
| **Signature** | `RwChar * _rwStringStreamFindAndRead(RwChar * string, RwStream * stream)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x36c0b8` .. `0x36c3db` |

## Function Metadata

**Comment:**

babintex.cpp:336
DWARF DIE: cfecc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c0b8
 * Signature: RwChar * _rwStringStreamFindAndRead(RwChar * string, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _rwStreamReadChunkHeader @ 0x31eb50 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwError * | RwError
 * TYPE: RwChar * | RwChar
 * TYPE: RwError[17] | RwError[17
 * TYPE: ulong | ulong
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 */

/* babintex.cpp:336
   DWARF DIE: cfecc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * _rwStringStreamFindAndRead(RwChar *string,RwStream *stream)

{
  long lVar1;
  RwError *pRVar2;
  bool bVar3;
  RwBool RVar4;
  RwUInt32 RVar5;
  RwStream *pRVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  RwChar *pRVar11;
  long lVar12;
  RwError *pRVar13;
  RwChar *pRVar14;
  ulong uVar15;
  RwError *pRVar16;
  RwChar *pRVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  RwError RVar21;
  RwError RVar22;
  RwError RVar23;
  RwError RVar24;
  RwUInt32 RStack_f4;
  RwUInt32 local_f0;
  RwUInt32 local_ec;
  RwError local_e8 [17];
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: RwUInt32 type@[???] */
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  do {
    RVar4 = _rwStreamReadChunkHeader(stream,&local_ec,&local_f0,&RStack_f4,(RwUInt32 *)0x0);
    if (RVar4 == 0) break;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwBool valid@[???] */
    if (local_ec == 0x13) {
                    /* Begin: inline RwChar * UnicodeStringStreamRead(RwChar * nativeString,
                       RwStream * stream, RwUInt32 length)
                       Unresolved local var: unsigned short[64] uniCodeString@[DW_OP_breg31(sp):
                       +40]
                       Unresolved local var: RwBool mallocced@[???]
                       Unresolved local var: RwChar * baseString@[???] */
      if (string == (RwChar *)0x0) {
        string = (RwChar *)(**(code **)((long)RwEngineInstance + 0x248))(local_f0);
        if (string == (RwChar *)0x0) {
          local_e8[0].pluginID = 0;
          local_e8[0].errorCode = _rwerror(-0x7fffffed,(ulong)local_f0);
          goto LAB_0036c3c8;
        }
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (local_f0 == 0) goto LAB_0036c134;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 bytesToRead@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 CharCount@[???] */
      pRVar17 = string;
      uVar20 = local_f0;
      goto LAB_0036c358;
    }
    if (local_ec == 2) {
      uVar19 = (ulong)local_f0;
                    /* Begin: inline RwChar * StringStreamRead(RwChar * nativeString, RwStream *
                       stream, RwUInt32 length)
                       Unresolved local var: char[64] multiByteString@[DW_OP_breg31(sp): +40]
                       Unresolved local var: RwChar * baseString@[???] */
      if ((string != (RwChar *)0x0) ||
         (string = (RwChar *)(**(code **)((long)RwEngineInstance + 0x248))(uVar19),
         string != (RwChar *)0x0)) {
        if (local_f0 == 0) goto LAB_0036c134;
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: RwUInt32 bytesToRead@[???]
                       Unresolved local var: RwUInt32 i@[???] */
        pRVar17 = string;
        goto LAB_0036c1b8;
      }
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_e8[0].pluginID = 0;
      local_e8[0].errorCode = _rwerror(-0x7fffffed,uVar19);
LAB_0036c3c8:
      RwErrorSet(local_e8);
      goto LAB_0036c134;
    }
    pRVar6 = RwStreamSkip(stream,local_f0);
  } while (pRVar6 != (RwStream *)0x0);
LAB_0036c130:
  string = (RwChar *)0x0;
  goto LAB_0036c134;
LAB_0036c358:
  do {
    uVar18 = uVar20;
    if (0x7f < uVar20) {
      uVar18 = 0x80;
    }
    RVar5 = RwStreamRead(stream,local_e8,uVar18);
    if (RVar5 != uVar18) {
      if (bVar3) {
        (**(code **)((long)RwEngineInstance + 0x250))(string);
      }
      goto LAB_0036c130;
    }
    uVar20 = uVar20 - uVar18;
    if (uVar18 >> 1 == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = (ulong)(uVar18 >> 1);
      if (uVar18 < 0x20) {
LAB_0036c2f0:
        lVar10 = 0;
      }
      else {
        uVar18 = uVar18 >> 1 & 0xf;
        lVar10 = uVar19 - uVar18;
        if (lVar10 != 0) {
          if ((pRVar17 < (RwChar *)((long)&local_e8[0].pluginID + uVar19 * 2)) &&
             (local_e8 < (RwError *)(pRVar17 + uVar19))) goto LAB_0036c2f0;
          pRVar11 = pRVar17 + 8;
          lVar12 = lVar10;
          pRVar13 = local_e8 + 2;
          do {
            RVar22 = pRVar13[-1];
            RVar21 = pRVar13[-2];
            RVar24 = pRVar13[1];
            RVar23 = *pRVar13;
            pRVar13 = pRVar13 + 4;
            lVar12 = lVar12 + -0x10;
            *(ulong *)(pRVar11 + -8) =
                 CONCAT17(RVar22.errorCode._2_1_,
                          CONCAT16((char)RVar22.errorCode,
                                   CONCAT15(RVar22.pluginID._2_1_,
                                            CONCAT14((char)RVar22.pluginID,
                                                     CONCAT13(RVar21.errorCode._2_1_,
                                                              CONCAT12((char)RVar21.errorCode,
                                                                       CONCAT11(RVar21.pluginID.
                                                                                _2_1_,(char)RVar21.
                                                  pluginID)))))));
            *(ulong *)pRVar11 =
                 CONCAT17(RVar24.errorCode._2_1_,
                          CONCAT16((char)RVar24.errorCode,
                                   CONCAT15(RVar24.pluginID._2_1_,
                                            CONCAT14((char)RVar24.pluginID,
                                                     CONCAT13(RVar23.errorCode._2_1_,
                                                              CONCAT12((char)RVar23.errorCode,
                                                                       CONCAT11(RVar23.pluginID.
                                                                                _2_1_,(char)RVar23.
                                                  pluginID)))))));
            pRVar11 = pRVar11 + 0x10;
          } while (lVar12 != 0);
          if (uVar18 == 0) goto LAB_0036c318;
        }
      }
      lVar12 = uVar19 - lVar10;
      pRVar11 = (RwChar *)((long)&local_e8[0].pluginID + lVar10 * 2);
      pRVar14 = pRVar17 + lVar10;
      do {
        lVar12 = lVar12 + -1;
        *pRVar14 = *pRVar11;
        pRVar11 = pRVar11 + 2;
        pRVar14 = pRVar14 + 1;
      } while (lVar12 != 0);
    }
LAB_0036c318:
    pRVar17 = pRVar17 + uVar19;
  } while (uVar20 != 0);
  goto LAB_0036c134;
LAB_0036c1b8:
  do {
    uVar18 = (uint)uVar19;
    uVar20 = uVar18;
    if (0x3f < uVar18) {
      uVar20 = 0x40;
    }
    RVar5 = RwStreamRead(stream,local_e8,uVar20);
    if (RVar5 != uVar20) goto LAB_0036c130;
    uVar8 = (ulong)uVar20;
    uVar19 = uVar8;
    if (uVar20 < 2) {
      uVar19 = 1;
    }
    if (uVar19 < 0x20) {
      uVar9 = 0;
LAB_0036c250:
      do {
        pRVar17[uVar9] = *(RwChar *)((long)&local_e8[0].pluginID + uVar9);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
    }
    else {
      uVar9 = uVar19 & 0x60;
      if (uVar9 == 0) goto LAB_0036c250;
      uVar15 = uVar8;
      if (uVar8 < 2) {
        uVar15 = 1;
      }
      if ((pRVar17 < (RwChar *)((long)&local_e8[0].pluginID + uVar15)) &&
         (local_e8 < (RwError *)(pRVar17 + uVar15))) {
        uVar9 = 0;
        goto LAB_0036c250;
      }
      pRVar13 = (RwError *)(pRVar17 + 0x10);
      uVar15 = uVar9;
      pRVar16 = local_e8 + 2;
      do {
        pRVar2 = pRVar16 + -1;
        RVar21 = pRVar16[-2];
        RVar23 = pRVar16[1];
        RVar22 = *pRVar16;
        pRVar16 = pRVar16 + 4;
        uVar15 = uVar15 - 0x20;
        pRVar13[-1] = *pRVar2;
        pRVar13[-2] = RVar21;
        pRVar13[1] = RVar23;
        *pRVar13 = RVar22;
        pRVar13 = pRVar13 + 4;
      } while (uVar15 != 0);
      if (uVar19 != uVar9) goto LAB_0036c250;
    }
    uVar19 = (ulong)(uVar18 - uVar20);
    pRVar17 = pRVar17 + uVar8;
  } while (uVar18 - uVar20 != 0);
LAB_0036c134:
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return string;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c0d8` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x36c0dc` | **INT_ADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x36c0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36c0dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 4 | `0x36c0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x36c0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x36c0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x36c0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36c0f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x36c0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36c0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36c0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36c104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 13 | `0x36c104` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36c104` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36c104` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36c104` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36c104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36c108` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x36c108` | **CBRANCH** | `` | `(ram, 0x36c130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x36c110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 21 | `0x36c114` | **CBRANCH** | `` | `(ram, 0x36c168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x36c118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 23 | `0x36c11c` | **CBRANCH** | `` | `(ram, 0x36c17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x36c128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff10...` | Direct function call |
| 25 | `0x36c128` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36c128` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36c128` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36c128` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36c128` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36c12c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x36c12c` | **CBRANCH** | `` | `(ram, 0x36c0f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x36c130` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x36c130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x36c130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x36c130` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x36c134` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x36c134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x36c134` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x36c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x36c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x36c134` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x36c134` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 43 | `0x36c13c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 44 | `0x36c140` | **CBRANCH** | `` | `(ram, 0x36c3d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x36c144` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 46 | `0x36c164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x36c164` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 48 | `0x36c16c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x36c16c` | **CBRANCH** | `` | `(ram, 0x36c274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x36c170` | **COPY** | `(unique, 0x10000187, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x36c17c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffff10, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x36c180` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x36c180` | **CBRANCH** | `` | `(ram, 0x36c1a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x36c194` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x248, 8)` | Integer addition |
| 55 | `0x36c194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x36c194` | **CAST** | `(unique, 0x10000398, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x36c194` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 58 | `0x36c198` | **CALLIND** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x36c198` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36c198` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x36c198` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36c198` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 63 | `0x36c1a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x36c1a0` | **CBRANCH** | `` | `(ram, 0x36c39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x36c1a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x36c1a4` | **CBRANCH** | `` | `(ram, 0x36c134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x36c1a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x36c1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x36c1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x36c1a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x36c1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36c1ac` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36c1ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x36c1b4` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 75 | `0x36c1b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3f, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 76 | `0x36c1b8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x36c1b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x36c1b8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000324, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x36c1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x36c1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x36c1b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x36c1bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 83 | `0x36c1bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002c4, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x36c1bc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 85 | `0x36c1bc` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 86 | `0x36c1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36c1cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 88 | `0x36c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36c1cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36c1cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36c1d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 92 | `0x36c1d4` | **CBRANCH** | `` | `(ram, 0x36c130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x36c1d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x36c1e0` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 95 | `0x36c1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x36c1e0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 97 | `0x36c1e0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100002d4, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x36c1e0` | **COPY** | `(unique, 0x100002d4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 99 | `0x36c1e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3c900, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 100 | `0x36c1e8` | **CBRANCH** | `` | `(ram, 0x36c1f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x36c1ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x36c1f0` | **BRANCH** | `` | `(ram, 0x36c250, 1)` | Unconditional jump to target address |
| 103 | `0x36c1f4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x3c900, 8), (const, 0x60, 8)` | Bitwise AND |
| 104 | `0x36c1f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x36c1f8` | **CBRANCH** | `` | `(ram, 0x36c250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x36c200` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 107 | `0x36c200` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x36c200` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 109 | `0x36c200` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100002cc, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x36c200` | **COPY** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 111 | `0x36c204` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36c204` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (unique, 0x3c900, 8)` | Integer addition |
| 113 | `0x36c204` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 114 | `0x36c204` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 115 | `0x36c208` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 116 | `0x36c20c` | **CBRANCH** | `` | `(ram, 0x36c224, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x36c210` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40e0, 8), (unique, 0x3c900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x36c210` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 119 | `0x36c214` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 120 | `0x36c218` | **CBRANCH** | `` | `(ram, 0x36c224, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x36c21c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x36c220` | **BRANCH** | `` | `(ram, 0x36c250, 1)` | Unconditional jump to target address |
| 123 | `0x36c224` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x36c224` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 125 | `0x36c22c` | **COPY** | `(unique, 0x100002fc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 126 | `0x36c22c` | **COPY** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x36c230` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 128 | `0x36c230` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 129 | `0x36c230` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 130 | `0x36c230` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 131 | `0x36c230` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x36c230` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100002fc, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x36c230` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000030c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x36c230` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x36c230` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x36c230` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x36c230` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x36c234` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x36c238` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Integer subtraction |
| 140 | `0x36c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 141 | `0x36c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 142 | `0x36c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (register, 0x5028, 8)` | Store value to memory address |
| 143 | `0x36c23c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 8)` | Store value to memory address |
| 144 | `0x36c23c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36c23c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36c23c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36c23c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36c23c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x36c23c` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x36c23c` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x36c240` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x36c244` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x36c244` | **CBRANCH** | `` | `(ram, 0x36c230, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x36c248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c900, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 155 | `0x36c24c` | **CBRANCH** | `` | `(ram, 0x36c264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x36c250` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x36c250` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x36c250` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x36c250` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x36c250` | **INT_ADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (register, 0x4048, 8)` | Integer addition |
| 161 | `0x36c250` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 162 | `0x36c250` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 163 | `0x36c254` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40e0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x36c254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 165 | `0x36c254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x36c258` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 167 | `0x36c25c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 168 | `0x36c260` | **CBRANCH** | `` | `(ram, 0x36c250, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 169 | `0x36c264` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 170 | `0x36c264` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x36c264` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x36c268` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x36c26c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x36c26c` | **CBRANCH** | `` | `(ram, 0x36c1b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x36c284` | **INT_ADD** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x248, 8)` | Integer addition |
| 176 | `0x36c284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x36c284` | **CAST** | `(unique, 0x10000338, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 178 | `0x36c284` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8)` | Type cast without changing bit representation |
| 179 | `0x36c288` | **CALLIND** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff10, 4)` | Indirect (virtual/computed) function call |
| 180 | `0x36c288` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36c288` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36c288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x36c288` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 184 | `0x36c290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x36c290` | **CBRANCH** | `` | `(ram, 0x36c3b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x36c294` | **COPY** | `(unique, 0x10000186, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x36c298` | **INT_EQUAL** | `(unique, 0x10000218, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x36c298` | **CBRANCH** | `` | `(ram, 0x36c134, 1), (unique, 0x10000218, 1)` | Conditional branch based on boolean condition |
| 189 | `0x36c298` | **MULTIEQUAL** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x36c298` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x36c298` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x36c298` | **MULTIEQUAL** | `(unique, 0x10000229, 1)` | `(unique, 0x10000186, 1), (unique, 0x10000187, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x36c298` | **MULTIEQUAL** | `(unique, 0x1000022a, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x36c29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x36c2a0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36c2a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x36c2b0` | **BRANCH** | `` | `(ram, 0x36c358, 1)` | Unconditional jump to target address |
| 198 | `0x36c2b0` | **COPY** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000219, 8)` | Direct copy/assignment of a value |
| 199 | `0x36c2b0` | **COPY** | `(unique, 0x1000032c, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 200 | `0x36c2b4` | **INT_RIGHT** | `(unique, 0x1000011f, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x36c2b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 202 | `0x36c2bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000011f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x36c2bc` | **CBRANCH** | `` | `(ram, 0x36c314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x36c2c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 205 | `0x36c2c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000011f, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x36c2c8` | **CBRANCH** | `` | `(ram, 0x36c2f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 207 | `0x36c2cc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x36c2cc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 209 | `0x36c2cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x36c2d0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 211 | `0x36c2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x36c2d4` | **CBRANCH** | `` | `(ram, 0x36c2f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x36c2d8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 214 | `0x36c2d8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x36c2d8` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (unique, 0x8800, 8)` | Integer addition |
| 216 | `0x36c2d8` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 217 | `0x36c2d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 218 | `0x36c2dc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 219 | `0x36c2e0` | **CBRANCH** | `` | `(ram, 0x36c324, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x36c2e4` | **PTRADD** | `(unique, 0x10000370, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x36c2e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 222 | `0x36c2ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 223 | `0x36c2ec` | **CBRANCH** | `` | `(ram, 0x36c324, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 224 | `0x36c2f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x36c2f4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 226 | `0x36c2f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x36c2f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x36c2f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x36c2fc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 230 | `0x36c2fc` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x36c2fc` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (unique, 0x8800, 8)` | Integer addition |
| 232 | `0x36c2fc` | **COPY** | `(unique, 0x100002dc, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 233 | `0x36c2fc` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 234 | `0x36c2fc` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 235 | `0x36c2fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 236 | `0x36c300` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x36c300` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 238 | `0x36c300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x36c300` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x36c300` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002ec, 8), (unique, 0x100002f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x36c300` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x36c304` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 243 | `0x36c308` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x36c308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 245 | `0x36c308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x36c30c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x36c30c` | **CBRANCH** | `` | `(ram, 0x36c300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x36c30c` | **COPY** | `(unique, 0x100002e4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 249 | `0x36c30c` | **COPY** | `(unique, 0x100002f4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 250 | `0x36c314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 251 | `0x36c318` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x36c318` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x36c318` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x36c31c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x36c31c` | **CBRANCH** | `` | `(ram, 0x36c358, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x36c324` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x36c32c` | **COPY** | `(unique, 0x10000304, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 258 | `0x36c32c` | **COPY** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 259 | `0x36c330` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 260 | `0x36c330` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 261 | `0x36c330` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 262 | `0x36c330` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 263 | `0x36c330` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x36c330` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000304, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x36c330` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000314, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x36c330` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x36c330` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x36c330` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x36c330` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x36c334` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x36c338` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 272 | `0x36c33c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(register, 0x5000, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x36c33c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(register, 0x5000, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x36c33c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(register, 0x5000, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x36c33c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x36c33c` | **SUBPIECE** | `(register, 0x500a, 1)` | `(register, 0x5008, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x36c33c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(register, 0x5008, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x36c33c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(register, 0x5008, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x36c33c` | **SUBPIECE** | `(unique, 0x10000117, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x36c33c` | **PIECE** | `(unique, 0x1000012b, 2)` | `(register, 0x5002, 1), (unique, 0x10000117, 1)` | Concatenate two values into a larger one |
| 281 | `0x36c33c` | **PIECE** | `(unique, 0x1000012d, 3)` | `(register, 0x5004, 1), (unique, 0x1000012b, 2)` | Concatenate two values into a larger one |
| 282 | `0x36c33c` | **PIECE** | `(unique, 0x10000130, 4)` | `(register, 0x5006, 1), (unique, 0x1000012d, 3)` | Concatenate two values into a larger one |
| 283 | `0x36c33c` | **PIECE** | `(unique, 0x10000134, 5)` | `(register, 0x5008, 1), (unique, 0x10000130, 4)` | Concatenate two values into a larger one |
| 284 | `0x36c33c` | **PIECE** | `(unique, 0x10000139, 6)` | `(register, 0x500a, 1), (unique, 0x10000134, 5)` | Concatenate two values into a larger one |
| 285 | `0x36c33c` | **PIECE** | `(unique, 0x1000013f, 7)` | `(register, 0x500c, 1), (unique, 0x10000139, 6)` | Concatenate two values into a larger one |
| 286 | `0x36c33c` | **PIECE** | `(unique, 0x10000146, 8)` | `(register, 0x500e, 1), (unique, 0x1000013f, 7)` | Concatenate two values into a larger one |
| 287 | `0x36c340` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5020, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x36c340` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x36c340` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x5020, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x36c340` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x36c340` | **SUBPIECE** | `(register, 0x502a, 1)` | `(register, 0x5028, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x36c340` | **SUBPIECE** | `(register, 0x502c, 1)` | `(register, 0x5028, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x36c340` | **SUBPIECE** | `(register, 0x502e, 1)` | `(register, 0x5028, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x36c340` | **SUBPIECE** | `(unique, 0x10000119, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x36c340` | **PIECE** | `(unique, 0x1000014e, 2)` | `(register, 0x5022, 1), (unique, 0x10000119, 1)` | Concatenate two values into a larger one |
| 296 | `0x36c340` | **PIECE** | `(unique, 0x10000150, 3)` | `(register, 0x5024, 1), (unique, 0x1000014e, 2)` | Concatenate two values into a larger one |
| 297 | `0x36c340` | **PIECE** | `(unique, 0x10000153, 4)` | `(register, 0x5026, 1), (unique, 0x10000150, 3)` | Concatenate two values into a larger one |
| 298 | `0x36c340` | **PIECE** | `(unique, 0x10000157, 5)` | `(register, 0x5028, 1), (unique, 0x10000153, 4)` | Concatenate two values into a larger one |
| 299 | `0x36c340` | **PIECE** | `(unique, 0x1000015c, 6)` | `(register, 0x502a, 1), (unique, 0x10000157, 5)` | Concatenate two values into a larger one |
| 300 | `0x36c340` | **PIECE** | `(unique, 0x10000162, 7)` | `(register, 0x502c, 1), (unique, 0x1000015c, 6)` | Concatenate two values into a larger one |
| 301 | `0x36c340` | **PIECE** | `(unique, 0x10000169, 8)` | `(register, 0x502e, 1), (unique, 0x10000162, 7)` | Concatenate two values into a larger one |
| 302 | `0x36c344` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x36c344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (unique, 0x10000146, 8)` | Store value to memory address |
| 304 | `0x36c344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (unique, 0x10000169, 8)` | Store value to memory address |
| 305 | `0x36c344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x36c344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x36c344` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 308 | `0x36c344` | **CAST** | `(unique, 0x10000380, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 309 | `0x36c348` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x36c34c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x36c34c` | **CBRANCH** | `` | `(ram, 0x36c330, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x36c350` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x36c350` | **CBRANCH** | `` | `(ram, 0x36c2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x36c358` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 315 | `0x36c358` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000031c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x36c358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000221, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x36c358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000225, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x36c358` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000032c, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x36c358` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000022a, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x36c35c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x36c35c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002c8, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x36c35c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 323 | `0x36c35c` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 324 | `0x36c360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x36c36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 326 | `0x36c36c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x36c36c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x36c36c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x36c370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 330 | `0x36c374` | **CBRANCH** | `` | `(ram, 0x36c2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x36c37c` | **CBRANCH** | `` | `(ram, 0x36c130, 1), (unique, 0x10000229, 1)` | Conditional branch based on boolean condition |
| 332 | `0x36c390` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x250, 8)` | Integer addition |
| 333 | `0x36c390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x36c390` | **CAST** | `(unique, 0x10000350, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 335 | `0x36c390` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 336 | `0x36c394` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000219, 8)` | Indirect (virtual/computed) function call |
| 337 | `0x36c394` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x36c394` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x36c394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x36c398` | **BRANCH** | `` | `(ram, 0x36c130, 1)` | Unconditional jump to target address |
| 341 | `0x36c3a8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x36c3ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 343 | `0x36c3ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x36c3ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x36c3b0` | **BRANCH** | `` | `(ram, 0x36c3c8, 1)` | Unconditional jump to target address |
| 346 | `0x36c3bc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff10, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x36c3c0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x36c3c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 349 | `0x36c3c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x36c3c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x36c3c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x36c3c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x36c3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x36c3c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x36c3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x36c3d0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 357 | `0x36c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x36c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x4000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x36c3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x36c3d4` | **BRANCH** | `` | `(ram, 0x36c134, 1)` | Unconditional jump to target address |
| 361 | `0x36c3d8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 362 | `0x36c3d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 363 | `0x36c3d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x36c3d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x36c3d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x36c3d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 45 | 778 | 733 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2312 | 2312 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2285 | 2312 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 115 | 2865 | 2750 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2294 | 2312 | 18 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 1629 | 2816 | 1187 |
| pRVar16 | (unique, 0x1000030c, 8) | ? | — | 1629 | 2861 | 1232 |
| pRVar16 | (register, 0x4068, 8) | ? | — | 789 | 2816 | 2027 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 637 | 1643 | 1006 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 323 | 1701 | 1378 |
| pRVar17 | (unique, 0x1000031c, 8) | ? | — | 1643 | 2863 | 1220 |
| pRVar17 | (unique, 0x10000324, 8) | ? | — | 1701 | 2864 | 1163 |
| pRVar17 | (register, 0x4098, 8) | ? | — | 576 | 1643 | 1067 |
| pRVar17 | (register, 0x40e0, 8) | ? | — | 298 | 1701 | 1403 |
| local_e8 | (unique, 0x10000221, 4) | ? | — | 2365 | 2827 | 462 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2370 | 2370 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2343 | 2370 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2343 | 2827 | 484 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2352 | 2370 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2364 | 2365 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2353 | 2365 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2348 | 2369 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2365 | 2369 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2351 | 2366 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2351 | 2366 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2344 | 2827 | 483 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2346 | 2367 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2346 | 2367 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2347 | 2364 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 440 | 2349 | 1909 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2349 | 2368 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 748 | 2345 | 1597 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2345 | 2368 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2350 | 2368 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2350 | 2365 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2353 | 2353 | 0 |
| pRVar14 | (unique, 0x100002ec, 8) | ? | — | 1584 | 2857 | 1273 |
| pRVar14 | (unique, 0x100002f4, 8) | ? | — | 1584 | 2858 | 1274 |
| pRVar14 | (register, 0x4058, 8) | ? | — | 629 | 1584 | 955 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2341 | 2341 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2314 | 2341 | 27 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 93 | 2323 | 2230 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2323 | 2341 | 18 |
| uVar15 | (unique, 0x3c900, 8) | ? | — | 369 | 2835 | 2466 |
| uVar15 | (unique, 0x3c900, 8) | ? | — | 347 | 1016 | 669 |
| uVar15 | (unique, 0x100002cc, 8) | ? | — | 1016 | 2853 | 1837 |
| uVar15 | (unique, 0x100002fc, 8) | ? | — | 1603 | 2859 | 1256 |
| uVar15 | (register, 0x4060, 8) | ? | — | 409 | 1603 | 1194 |
| uVar15 | (register, 0x4060, 8) | ? | — | 409 | 1603 | 1194 |
| lVar12 | (unique, 0x10000304, 8) | ? | — | 1606 | 2860 | 1254 |
| lVar12 | (register, 0x4050, 8) | ? | — | 626 | 1552 | 926 |
| lVar12 | (register, 0x4050, 8) | ? | — | 606 | 1552 | 946 |
| lVar12 | (register, 0x4050, 8) | ? | — | 626 | 1552 | 926 |
| lVar12 | (register, 0x4060, 8) | ? | — | 668 | 1606 | 938 |
| lVar12 | (register, 0x4060, 8) | ? | — | 668 | 1606 | 938 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 1632 | 2822 | 1190 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 1573 | 2885 | 1312 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 1573 | 2849 | 1276 |
| pRVar13 | (unique, 0x10000314, 8) | ? | — | 1632 | 2862 | 1230 |
| pRVar13 | (register, 0x4058, 8) | ? | — | 795 | 2849 | 2054 |
| pRVar13 | (register, 0x4068, 8) | ? | — | 792 | 2822 | 2030 |
| lVar10 | (register, 0x4048, 8) | ? | — | 606 | 1527 | 921 |
| lVar10 | (register, 0x4048, 8) | ? | — | 565 | 2860 | 2295 |
| lVar10 | (register, 0x4048, 8) | ? | — | 605 | 1527 | 922 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 647 | 1577 | 930 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 714 | 1577 | 863 |
| pRVar11 | (unique, 0x100002dc, 8) | ? | — | 1525 | 2855 | 1330 |
| pRVar11 | (unique, 0x100002e4, 8) | ? | — | 1525 | 2856 | 1331 |
| pRVar11 | (register, 0x4048, 8) | ? | — | 623 | 1525 | 902 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 707 | 2876 | 2169 |
| uVar8 | (register, 0x4040, 8) | ? | — | 258 | 2854 | 2596 |
| string | (unique, 0x10000219, 8) | ? | — | 536 | 2863 | 2327 |
| string | (register, 0x4000, 8) | ? | — | 187 | 2826 | 2639 |
| string | (register, 0x4000, 8) | ? | — | 201 | 2881 | 2680 |
| string | (register, 0x4000, 8) | ? | — | 736 | 2869 | 2133 |
| string | (register, 0x40c8, 8) | ? | — | 134 | 1692 | 1558 |
| string | (register, 0x40c8, 8) | ? | — | 118 | 1692 | 1574 |
| string | (register, 0x40c8, 8) | ? | — | 1691 | 1692 | 1 |
| string | (register, 0x40c8, 8) | ? | — | 1690 | 2864 | 1174 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 303 | 1521 | 1218 |
| uVar9 | (register, 0x4048, 8) | ? | — | 298 | 2837 | 2539 |
| uVar9 | (register, 0x4048, 8) | ? | — | 286 | 1521 | 1235 |
| uVar9 | (register, 0x4048, 8) | ? | — | 330 | 2859 | 2529 |
| uVar9 | (register, 0x4048, 8) | ? | — | 383 | 1521 | 1138 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 115 | 116 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 82 | 510 | 428 |
| lVar7 | (register, 0x4040, 8) | ? | — | 46 | 127 | 81 |
| RVar4 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 510 | 515 | 5 |
| RVar5 | (register, 0x4000, 4) | ? | — | 246 | 251 | 5 |
| pRVar2 | (unique, 0x1000006b, 8) | ? | — | 779 | 2814 | 2035 |
| bVar3 | (unique, 0x10000186, 1) | ? | — | 2769 | 2829 | 60 |
| bVar3 | (unique, 0x10000187, 1) | ? | — | 2770 | 2829 | 59 |
| bVar3 | (unique, 0x10000229, 1) | ? | — | 525 | 2829 | 2304 |
| RVar24 | (register, 0x5028, 8) | ? | — | 791 | 2084 | 1293 |
| RVar22 | (register, 0x5008, 8) | ? | — | 782 | 1948 | 1166 |
| RVar22 | (register, 0x5020, 8) | ? | — | 789 | 795 | 6 |
| RVar23 | (register, 0x5020, 8) | ? | — | 792 | 2197 | 1405 |
| RVar23 | (register, 0x5028, 8) | ? | — | 788 | 794 | 6 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 246 | 1010 | 764 |
| uVar20 | (unique, 0x79a00, 4) | ? | — | 540 | 2751 | 2211 |
| uVar20 | (unique, 0x100002c4, 4) | ? | — | 1010 | 2851 | 1841 |
| uVar20 | (unique, 0x1000032c, 4) | ? | — | 2751 | 2865 | 114 |
| uVar20 | (register, 0x40a8, 4) | ? | — | 486 | 2852 | 2366 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 1010 | 1697 | 687 |
| RVar21 | (register, 0x5000, 8) | ? | — | 783 | 2192 | 1409 |
| RVar21 | (register, 0x5000, 8) | ? | — | 780 | 786 | 6 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 510 | 2210 | 1700 |
| uVar18 | (unique, 0x81f00, 4) | ? | — | 563 | 720 | 157 |
| uVar18 | (unique, 0x100002c8, 4) | ? | — | 1014 | 2852 | 1838 |
| uVar18 | (register, 0x40a8, 4) | ? | — | 222 | 2851 | 2629 |
| uVar18 | (register, 0x40e0, 4) | ? | — | 1014 | 1700 | 686 |
| uVar19 | (unique, 0x3c900, 8) | ? | — | 276 | 1021 | 745 |
| uVar19 | (unique, 0x3c900, 8) | ? | — | 273 | 1021 | 748 |
| uVar19 | (unique, 0x100002d4, 8) | ? | — | 1021 | 2854 | 1833 |
| uVar19 | (register, 0x4040, 8) | ? | — | 637 | 1504 | 867 |
| uVar19 | (register, 0x4040, 8) | ? | — | 723 | 1504 | 781 |
| uVar19 | (register, 0x4040, 8) | ? | — | 554 | 1504 | 950 |
| uVar19 | (register, 0x40a8, 8) | ? | — | 1647 | 1662 | 15 |
| uVar19 | (register, 0x40a8, 8) | ? | — | 186 | 1662 | 1476 |
| uVar19 | (register, 0x40a8, 8) | ? | — | 319 | 1662 | 1343 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 8 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| string | RwChar * | (register, 0x4000, 8) |
| string | RwChar * | (register, 0x4000, 8) |
| string | RwChar * | (register, 0x4000, 8) |
| pRVar6 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x36c0f0 | INDIRECT@0x36c104 |
| pRVar16 | (register, 0x4068, 8) | 0x36c230 | PTRADD@0x36c230, PTRADD@0x36c230, PTRADD@0x36c230, LOAD@0x36c230, PTRADD@0x36c234 |
| pRVar17 | (register, 0x4098, 8) | 0x36c358 | INT_LESS@0x36c2dc, PTRADD@0x36c2e4, PTRADD@0x36c324, PTRADD@0x36c2f8, PTRADD@0x36c318 |
| pRVar17 | (register, 0x40e0, 8) | 0x36c1b8 | INT_LESS@0x36c208, PTRADD@0x36c210, PTRADD@0x36c224, PTRADD@0x36c254, PTRADD@0x36c268 |
| local_e8 | (unique, 0x10000221, 4) | 0x36c298 | MULTIEQUAL@0x36c358, MULTIEQUAL@0x36c134 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c0f0 | INDIRECT@0x36c104 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c130 | MULTIEQUAL@0x36c134 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c134 | INDIRECT@0x36c3d8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c1a4 | MULTIEQUAL@0x36c1b8, MULTIEQUAL@0x36c134 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c1b8 | INDIRECT@0x36c1cc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c358 | INDIRECT@0x36c36c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x36c3c8 | INDIRECT@0x36c3d0 |
| pRVar14 | (register, 0x4058, 8) | 0x36c300 | PTRADD@0x36c308, STORE@0x36c308 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x36c0f0 | INDIRECT@0x36c104 |
| uVar15 | (unique, 0x3c900, 8) | 0x36c200 | INT_ADD@0x36c204, PTRADD@0x36c210 |
| uVar15 | (register, 0x4060, 8) | 0x36c230 | INT_SUB@0x36c238 |
| lVar12 | (register, 0x4050, 8) | 0x36c300 | INT_ADD@0x36c304 |
| lVar12 | (register, 0x4060, 8) | 0x36c330 | INT_ADD@0x36c338 |
| pRVar13 | (register, 0x4058, 8) | 0x36c230 | PTRADD@0x36c23c, PTRADD@0x36c23c, PTRADD@0x36c23c, STORE@0x36c23c, PTRADD@0x36c240 |
| pRVar13 | (register, 0x4068, 8) | 0x36c330 | PTRADD@0x36c330, PTRADD@0x36c330, PTRADD@0x36c330, LOAD@0x36c330, PTRADD@0x36c334 |
| lVar10 | (register, 0x4048, 8) | 0x36c2f4 | INT_SUB@0x36c2f4, PTRADD@0x36c2f8, INT_MULT@0x36c2fc |
| pRVar11 | (register, 0x4048, 8) | 0x36c300 | PTRADD@0x36c300, LOAD@0x36c300 |
| pRVar11 | (register, 0x4058, 8) | 0x36c330 | PTRADD@0x36c344, CAST@0x36c344, PTRADD@0x36c348 |
| string | (unique, 0x10000219, 8) | 0x36c298 | COPY@0x36c2b0, CALLIND@0x36c394, MULTIEQUAL@0x36c134, MULTIEQUAL@0x36c134 |
| string | (register, 0x40c8, 8) | 0x36c134 | COPY@0x36c144 |
| string | (register, 0x40c8, 8) | 0x36c3c8 | MULTIEQUAL@0x36c134 |
| string | (register, 0x40c8, 8) | 0x36c1a4 | COPY@0x36c1b4, MULTIEQUAL@0x36c134, MULTIEQUAL@0x36c134 |
| uVar9 | (register, 0x4048, 8) | 0x36c250 | INT_ADD@0x36c250, PTRADD@0x36c254, INT_ADD@0x36c258 |
| bVar3 | (unique, 0x10000229, 1) | 0x36c298 | CBRANCH@0x36c37c |
| uVar20 | (unique, 0x3b200, 4) | 0x36c1bc | CALL@0x36c1cc, INT_NOTEQUAL@0x36c1d0, INT_ZEXT@0x36c1d8, INT_LESS@0x36c1e0, INT_SUB@0x3... |
| uVar20 | (register, 0x40a8, 4) | 0x36c358 | INT_LESS@0x36c358, COPY@0x36c35c, INT_SUB@0x36c2b8 |
| uVar18 | (unique, 0x3b200, 4) | 0x36c35c | CALL@0x36c36c, INT_NOTEQUAL@0x36c370, INT_RIGHT@0x36c2b4, INT_SUB@0x36c2b8, INT_LESS@0x... |
| uVar19 | (unique, 0x3c900, 8) | 0x36c1e0 | INT_LESS@0x36c1e4, INT_AND@0x36c1f4, INT_NOTEQUAL@0x36c248 |
| uVar19 | (register, 0x4040, 8) | 0x36c318 | PTRADD@0x36c318 |
| uVar19 | (register, 0x40a8, 8) | 0x36c1b8 | SUBPIECE@0x36c1b8 |

### SSA Def-Use Graph

Nodes: 121 | Edges: 354

## Decompiler AST

Nodes: 793 | Edges: 792

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c0b8 | — |
| block_1 | BlockNode | B1 | 0x36c0f0 | — |
| block_2 | BlockNode | B2 | 0x36c10c | — |
| block_3 | BlockNode | B3 | 0x36c168 | — |
| block_4 | BlockNode | B4 | 0x36c274 | — |
| block_5 | BlockNode | B5 | 0x36c3b4 | — |
| block_6 | BlockNode | B6 | 0x36c294 | — |
| block_7 | BlockNode | B7 | 0x36c170 | — |
| block_8 | BlockNode | B8 | 0x36c298 | — |
| block_9 | BlockNode | B9 | 0x36c29c | — |
| block_10 | BlockNode | B10 | 0x36c358 | — |
| block_11 | BlockNode | B11 | 0x36c35c | — |
| block_12 | BlockNode | B12 | 0x36c35c | — |
| block_13 | BlockNode | B13 | 0x36c378 | — |
| block_14 | BlockNode | B14 | 0x36c380 | — |
| block_15 | BlockNode | B15 | 0x36c2b4 | — |
| block_16 | BlockNode | B16 | 0x36c314 | — |
| block_17 | BlockNode | B17 | 0x36c2c0 | — |
| block_18 | BlockNode | B18 | 0x36c2cc | — |
| block_19 | BlockNode | B19 | 0x36c2d8 | — |
| block_20 | BlockNode | B20 | 0x36c2e4 | — |
| block_21 | BlockNode | B21 | 0x36c2f0 | — |
| block_22 | BlockNode | B22 | 0x36c324 | — |
| block_23 | BlockNode | B23 | 0x36c330 | — |
| block_24 | BlockNode | B24 | 0x36c350 | — |
| block_25 | BlockNode | B25 | 0x36c2f4 | — |
| block_26 | BlockNode | B26 | 0x36c300 | — |
| block_27 | BlockNode | B27 | 0x36c318 | — |
| block_28 | BlockNode | B28 | 0x36c118 | — |
| block_29 | BlockNode | B29 | 0x36c17c | — |
| block_30 | BlockNode | B30 | 0x36c184 | — |
| block_31 | BlockNode | B31 | 0x36c1a4 | — |
| block_32 | BlockNode | B32 | 0x36c1a8 | — |
| block_33 | BlockNode | B33 | 0x36c1b8 | — |
| block_34 | BlockNode | B34 | 0x36c1bc | — |
| block_35 | BlockNode | B35 | 0x36c1bc | — |
| block_36 | BlockNode | B36 | 0x36c1d8 | — |
| block_37 | BlockNode | B37 | 0x36c1e0 | — |
| block_38 | BlockNode | B38 | 0x36c1e0 | — |
| block_39 | BlockNode | B39 | 0x36c1f4 | — |
| block_40 | BlockNode | B40 | 0x36c1fc | — |
| block_41 | BlockNode | B41 | 0x36c200 | — |
| block_42 | BlockNode | B42 | 0x36c200 | — |
| block_43 | BlockNode | B43 | 0x36c210 | — |
| block_44 | BlockNode | B44 | 0x36c21c | — |
| block_45 | BlockNode | B45 | 0x36c224 | — |
| block_46 | BlockNode | B46 | 0x36c230 | — |
| block_47 | BlockNode | B47 | 0x36c248 | — |
| block_48 | BlockNode | B48 | 0x36c1ec | — |
| block_49 | BlockNode | B49 | 0x36c250 | — |
| block_50 | BlockNode | B50 | 0x36c264 | — |
| block_51 | BlockNode | B51 | 0x36c39c | — |
| block_52 | BlockNode | B52 | 0x36c3c8 | — |
| block_53 | BlockNode | B53 | 0x36c120 | — |
| block_54 | BlockNode | B54 | 0x36c130 | — |
| block_55 | BlockNode | B55 | 0x36c134 | — |
| block_56 | BlockNode | B56 | 0x36c3d8 | — |
| block_57 | BlockNode | B57 | 0x36c144 | — |
| stmt_0 | StmtNode | call | 0x36c0d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c0dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36c0dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c0dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c0f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x36c0f0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x36c0f0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x36c0f0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x36c0f0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c0f0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36c0f4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c0f8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36c104 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_26 | StmtNode | assignment | 0x36c104 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36c104 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c104 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c104 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c104 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36c108 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x36c108 | 19 |
| expr_39 | ExprNode | None (ram, 0x36c130, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x36c110 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff14, 4), (const, 0x13, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x36c114 | 21 |
| expr_43 | ExprNode | None (ram, 0x36c168, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x36c118 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff14, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x36c11c | 23 |
| expr_47 | ExprNode | None (ram, 0x36c17c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x36c128 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xff... | — | — |
| stmt_50 | StmtNode | assignment | 0x36c128 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x73, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36c128 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x73, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36c128 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x73, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36c128 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x73, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36c128 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36c12c | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x36c12c | 31 |
| expr_63 | ExprNode | None (ram, 0x36c0f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x36c130 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36c130 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x36c130 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x36c130 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x36c134 | 36 |
| expr_73 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x36c134 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36c134 | 38 |
| expr_77 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x36c134 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x36c134 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x36c134 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x36c134 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36c13c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x36c140 | 44 |
| expr_89 | ExprNode | None (ram, 0x36c3d8, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x36c144 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8) | — | — |
| stmt_92 | StmtNode | return | 0x36c164 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36c164 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36c16c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x36c16c | 49 |
| expr_99 | ExprNode | None (ram, 0x36c274, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x36c170 | 50 |
| expr_101 | ExprNode | (unique, 0x10000187, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x36c17c | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36c180 | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x36c180 | 53 |
| expr_107 | ExprNode | None (ram, 0x36c1a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x36c194 | 54 |
| expr_109 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x248, 8) | — | — |
| stmt_110 | StmtNode | load | 0x36c194 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36c194 | 56 |
| expr_113 | ExprNode | (unique, 0x10000398, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36c194 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x36c198 | 58 |
| expr_117 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36c198 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36c198 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xc7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36c198 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36c198 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36c1a0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x36c1a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x36c39c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x36c1a4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff10, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x36c1a4 | 66 |
| expr_133 | ExprNode | None (ram, 0x36c134, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x36c1a4 | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36c1a4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x36c1a4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x36c1a4 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36c1a8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36c1ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000233, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36c1ac | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36c1b4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000324, 8) (register, 0x40c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36c1b8 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (const, 0x3f, 4), (register, 0x40a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36c1b8 | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36c1b8 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36c1b8 | 78 |
| expr_157 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000324, 8), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36c1b8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x36c1b8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x36c1b8 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x36c1bc | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x36c1bc | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002c4, 4), (register, 0x40d8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36c1bc | 84 |
| expr_169 | ExprNode | (register, 0x40d8, 4) (const, 0x40, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36c1bc | 85 |
| expr_171 | ExprNode | (unique, 0x100002c4, 4) (register, 0x40a8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36c1c0 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_174 | StmtNode | call | 0x36c1cc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x36c1cc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xf6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36c1cc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36c1cc | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36c1d0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x36c1d4 | 92 |
| expr_185 | ExprNode | None (ram, 0x36c130, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x36c1d8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36c1e0 | 94 |
| expr_189 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x36c1e0 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x36c1e0 | 96 |
| expr_193 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36c1e0 | 97 |
| expr_195 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100002d4, 8), (unique, 0x3c900, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36c1e0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36c1e4 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (unique, 0x3c900, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x36c1e8 | 100 |
| expr_201 | ExprNode | None (ram, 0x36c1f4, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x36c1ec | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x36c1f0 | 102 |
| expr_205 | ExprNode | None (ram, 0x36c250, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x36c1f4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (unique, 0x3c900, 8), (const, 0x60, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36c1f8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x36c1f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x36c250, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x36c200 | 106 |
| expr_213 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x36c200 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x36c200 | 108 |
| expr_217 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36c200 | 109 |
| expr_219 | ExprNode | (unique, 0x3c900, 8) (unique, 0x100002cc, 8), (unique, 0x3c900, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36c200 | 110 |
| expr_221 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36c204 | 111 |
| expr_223 | ExprNode | (unique, 0x10000243, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36c204 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (unique, 0x3c900, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36c204 | 113 |
| expr_227 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000243, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36c204 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36c208 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (register, 0x40e0, 8), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x36c20c | 116 |
| expr_233 | ExprNode | None (ram, 0x36c224, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x36c210 | 117 |
| expr_235 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40e0, 8), (unique, 0x3c900, 8), (const, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x36c210 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36c214 | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x36c218 | 120 |
| expr_241 | ExprNode | None (ram, 0x36c224, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x36c21c | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x36c220 | 122 |
| expr_245 | ExprNode | None (ram, 0x36c250, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x36c224 | 123 |
| expr_247 | ExprNode | (unique, 0x100003c8, 8) (register, 0x40e0, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36c224 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36c22c | 125 |
| expr_251 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36c22c | 126 |
| expr_253 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x36c230 | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_256 | StmtNode | load | 0x36c230 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_258 | StmtNode | load | 0x36c230 | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_260 | StmtNode | load | 0x36c230 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36c230 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36c230 | 132 |
| expr_265 | ExprNode | (register, 0x4060, 8) (unique, 0x100002fc, 8), (register, 0x4060, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36c230 | 133 |
| expr_267 | ExprNode | (register, 0x4068, 8) (unique, 0x1000030c, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36c230 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36c230 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_272 | StmtNode | assignment | 0x36c230 | 136 |
| expr_273 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_274 | StmtNode | assignment | 0x36c230 | 137 |
| expr_275 | ExprNode | (unique, 0x10000083, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36c234 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36c238 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | store | 0x36c23c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8) | — | — |
| stmt_282 | StmtNode | store | 0x36c23c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_284 | StmtNode | store | 0x36c23c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (register, 0x5028, 8) | — | — |
| stmt_286 | StmtNode | store | 0x36c23c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36c23c | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x311, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36c23c | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x312, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36c23c | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36c23c | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36c23c | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_298 | StmtNode | assignment | 0x36c23c | 149 |
| expr_299 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x36c23c | 150 |
| expr_301 | ExprNode | (unique, 0x10000093, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36c240 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36c244 | 152 |
| expr_305 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x36c244 | 153 |
| expr_307 | ExprNode | None (ram, 0x36c230, 1), (unique, 0x31400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x36c248 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x3c900, 8), (register, 0x4048, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x36c24c | 155 |
| expr_311 | ExprNode | None (ram, 0x36c264, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | load | 0x36c250 | 156 |
| expr_313 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36c250 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_316 | StmtNode | assignment | 0x36c250 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x36c250 | 159 |
| expr_319 | ExprNode | (unique, 0x10000253, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36c250 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36c250 | 161 |
| expr_323 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000253, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36c250 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36c254 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x40e0, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_328 | StmtNode | store | 0x36c254 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x36c254 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36c258 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x36c25c | 167 |
| expr_335 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x36c260 | 168 |
| expr_337 | ExprNode | None (ram, 0x36c250, 1), (register, 0x105, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x36c264 | 169 |
| expr_339 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36c264 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 8) (unique, 0x79a00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36c264 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36c268 | 172 |
| expr_345 | ExprNode | (unique, 0x24100, 8) (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x36c26c | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x36c26c | 174 |
| expr_349 | ExprNode | None (ram, 0x36c1b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x36c284 | 175 |
| expr_351 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x248, 8) | — | — |
| stmt_352 | StmtNode | load | 0x36c284 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36c284 | 177 |
| expr_355 | ExprNode | (unique, 0x10000338, 8) (ram, 0x99a358, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x36c284 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8) | — | — |
| stmt_358 | StmtNode | call | 0x36c288 | 179 |
| expr_359 | ExprNode | (unique, 0x10000348, 8) (register, 0x4040, 8), (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36c288 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x2de, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36c288 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x2de, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36c288 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2de, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x36c288 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (unique, 0x10000348, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x36c290 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x36c290 | 185 |
| expr_371 | ExprNode | None (ram, 0x36c3b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x36c294 | 186 |
| expr_373 | ExprNode | (unique, 0x10000186, 1) (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x36c298 | 187 |
| expr_375 | ExprNode | (unique, 0x10000218, 1) (stack, 0xffffffffffffff10, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x36c298 | 188 |
| expr_377 | ExprNode | None (ram, 0x36c134, 1), (unique, 0x10000218, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x36c298 | 189 |
| expr_379 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x36c298 | 190 |
| expr_381 | ExprNode | (unique, 0x10000221, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x36c298 | 191 |
| expr_383 | ExprNode | (unique, 0x10000225, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x36c298 | 192 |
| expr_385 | ExprNode | (unique, 0x10000229, 1) (unique, 0x10000186, 1), (unique, 0x10000187, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x36c298 | 193 |
| expr_387 | ExprNode | (unique, 0x1000022a, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36c29c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36c2a0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000263, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36c2a0 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x36c2b0 | 197 |
| expr_395 | ExprNode | None (ram, 0x36c358, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x36c2b0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000219, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36c2b0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000032c, 4) (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x36c2b4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x36c2b8 | 201 |
| expr_403 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x36c2bc | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000011f, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x36c2bc | 203 |
| expr_407 | ExprNode | None (ram, 0x36c314, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x36c2c0 | 204 |
| expr_409 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36c2c4 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011f, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x36c2c8 | 206 |
| expr_413 | ExprNode | None (ram, 0x36c2f0, 1), (register, 0x105, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x36c2cc | 207 |
| expr_415 | ExprNode | (unique, 0x81900, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36c2cc | 208 |
| expr_417 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x36c2cc | 209 |
| expr_419 | ExprNode | (register, 0x4050, 8) (unique, 0x81f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x36c2d0 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x36c2d4 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x36c2d4 | 212 |
| expr_425 | ExprNode | None (ram, 0x36c2f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x36c2d8 | 213 |
| expr_427 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x36c2d8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000273, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x36c2d8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (unique, 0x8800, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36c2d8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000273, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x36c2d8 | 217 |
| expr_435 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000368, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x36c2dc | 218 |
| expr_437 | ExprNode | (register, 0x105, 1) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x36c2e0 | 219 |
| expr_439 | ExprNode | None (ram, 0x36c324, 1), (register, 0x105, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x36c2e4 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c0d8 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x36c0dc | (unique, 0x10000330, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000330, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x36c0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36c0dc | (unique, 0xc200, 8) = cast((unique, 0x10000330, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8) | inferred |
| 4 | 0x36c0f0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 5 | 0x36c0f0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 6 | 0x36c0f0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 7 | 0x36c0f0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 8 | 0x36c0f0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 9 | 0x36c0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 10 | 0x36c0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 11 | 0x36c0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 12 | 0x36c104 | (register, 0x4000, 4) = (ram, 0x31eb50, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 13 | 0x36c104 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x52, 4) | inferred |
| 14 | 0x36c104 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x52, 4) | inferred |
| 15 | 0x36c104 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x52, 4) | inferred |
| 16 | 0x36c104 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x52, 4) | inferred |
| 17 | 0x36c104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 18 | 0x36c108 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x36c108 | if ((unique, 0x31500, 1)) goto (ram, 0x36c130, 1) |  | (ram, 0x36c130, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x36c110 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff14, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff14, 4), (const, 0x13, 4) | inferred |
| 21 | 0x36c114 | if ((register, 0x108, 1)) goto (ram, 0x36c168, 1) |  | (ram, 0x36c168, 1), (register, 0x108, 1) | inferred |
| 22 | 0x36c118 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff14, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff14, 4), (const, 0x2, 4) | inferred |
| 23 | 0x36c11c | if ((register, 0x108, 1)) goto (ram, 0x36c17c, 1) |  | (ram, 0x36c17c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x36c128 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4008, 8), (stack, 0xffffffffffffff10, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff... | inferred |
| 25 | 0x36c128 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x73, 4) | inferred |
| 26 | 0x36c128 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x73, 4) | inferred |
| 27 | 0x36c128 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x73, 4) | inferred |
| 28 | 0x36c128 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x73, 4) | inferred |
| 29 | 0x36c128 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 30 | 0x36c12c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x36c12c | if ((unique, 0x31400, 1)) goto (ram, 0x36c0f0, 1) |  | (ram, 0x36c0f0, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x36c130 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x36c130 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 34 | 0x36c130 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 35 | 0x36c130 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 36 | 0x36c134 | (unique, 0x100003e0, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100003e0, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 37 | 0x36c134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x36c134 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x10000219, 8), (unique, 0x10000219, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 39 | 0x36c134 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (unique, 0x10000221, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 40 | 0x36c134 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (unique, 0x10000225, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 41 | 0x36c134 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x1000022a, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique... | inferred |
| 42 | 0x36c134 | (unique, 0xc200, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8) | inferred |
| 43 | 0x36c13c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x36c140 | if ((register, 0x108, 1)) goto (ram, 0x36c3d8, 1) |  | (ram, 0x36c3d8, 1), (register, 0x108, 1) | inferred |
| 45 | 0x36c144 | (register, 0x4000, 8) = copy((register, 0x40c8, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8) | inferred |
| 46 | 0x36c164 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x36c164 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x36c16c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x36c16c | if ((unique, 0x31600, 1)) goto (ram, 0x36c274, 1) |  | (ram, 0x36c274, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x36c170 | (unique, 0x10000187, 1) = copy((const, 0x0, 1)) | (unique, 0x10000187, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x36c17c | (register, 0x40a8, 8) = int_zext((stack, 0xffffffffffffff10, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffff10, 4) | inferred |
| 52 | 0x36c180 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x36c180 | if ((unique, 0x31400, 1)) goto (ram, 0x36c1a4, 1) |  | (ram, 0x36c1a4, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x36c194 | (unique, 0x100003a0, 8) = (unique, 0x10000398, 8) + (const, 0x248, 8) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x248, 8) | exact |
| 55 | 0x36c194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x36c194 | (unique, 0x10000398, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000398, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x36c194 | (unique, 0xc200, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a0, 8) | inferred |
| 58 | 0x36c198 | (unique, 0x100003a8, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 59 | 0x36c198 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xc7, 4) | inferred |
| 60 | 0x36c198 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xc7, 4) | inferred |
| 61 | 0x36c198 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 62 | 0x36c198 | (register, 0x4000, 8) = cast((unique, 0x100003a8, 8)) | (register, 0x4000, 8) | (unique, 0x100003a8, 8) | inferred |
| 63 | 0x36c1a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x36c1a0 | if ((unique, 0x31600, 1)) goto (ram, 0x36c39c, 1) |  | (ram, 0x36c39c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x36c1a4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff10, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff10, 4), (const, 0x0, 4) | inferred |
| 66 | 0x36c1a4 | if ((unique, 0x31500, 1)) goto (ram, 0x36c134, 1) |  | (ram, 0x36c134, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x36c1a4 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x36c1a4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 69 | 0x36c1a4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 70 | 0x36c1a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x36c1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 72 | 0x36c1ac | (unique, 0x10000233, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000233, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 73 | 0x36c1ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000233, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x36c1b4 | (unique, 0x10000324, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000324, 8) | (register, 0x40c8, 8) | inferred |
| 75 | 0x36c1b8 | (register, 0x105, 1) = int_less((const, 0x3f, 4), (register, 0x40a8, 4)) | (register, 0x105, 1) | (const, 0x3f, 4), (register, 0x40a8, 4) | inferred |
| 76 | 0x36c1b8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 77 | 0x36c1b8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 78 | 0x36c1b8 | (register, 0x40e0, 8) = phi((unique, 0x10000324, 8), (unique, 0x24100, 8)) | (register, 0x40e0, 8) | (unique, 0x10000324, 8), (unique, 0x24100, 8) | inferred |
| 79 | 0x36c1b8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 80 | 0x36c1b8 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 81 | 0x36c1b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 82 | 0x36c1bc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 83 | 0x36c1bc | (unique, 0x3b200, 4) = phi((unique, 0x100002c4, 4), (register, 0x40d8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002c4, 4), (register, 0x40d8, 4) | inferred |
| 84 | 0x36c1bc | (register, 0x40d8, 4) = copy((const, 0x40, 4)) | (register, 0x40d8, 4) | (const, 0x40, 4) | inferred |
| 85 | 0x36c1bc | (unique, 0x100002c4, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100002c4, 4) | (register, 0x40a8, 4) | inferred |
| 86 | 0x36c1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 87 | 0x36c1cc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 88 | 0x36c1cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf6, 4) | inferred |
| 89 | 0x36c1cc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xf6, 4) | inferred |
| 90 | 0x36c1cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 91 | 0x36c1d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 92 | 0x36c1d4 | if ((register, 0x108, 1)) goto (ram, 0x36c130, 1) |  | (ram, 0x36c130, 1), (register, 0x108, 1) | inferred |
| 93 | 0x36c1d8 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 94 | 0x36c1e0 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 95 | 0x36c1e0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 96 | 0x36c1e0 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 97 | 0x36c1e0 | (unique, 0x3c900, 8) = phi((unique, 0x100002d4, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100002d4, 8), (unique, 0x3c900, 8) | inferred |
| 98 | 0x36c1e0 | (unique, 0x100002d4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002d4, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x36c1e4 | (register, 0x105, 1) = int_less((unique, 0x3c900, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x3c900, 8), (const, 0x20, 8) | inferred |
| 100 | 0x36c1e8 | if ((register, 0x105, 1)) goto (ram, 0x36c1f4, 1) |  | (ram, 0x36c1f4, 1), (register, 0x105, 1) | inferred |
| 101 | 0x36c1ec | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x36c1f0 | branch((ram, 0x36c250, 1)) |  | (ram, 0x36c250, 1) | inferred |
| 103 | 0x36c1f4 | (register, 0x4048, 8) = int_and((unique, 0x3c900, 8), (const, 0x60, 8)) | (register, 0x4048, 8) | (unique, 0x3c900, 8), (const, 0x60, 8) | inferred |
| 104 | 0x36c1f8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x36c1f8 | if ((unique, 0x31600, 1)) goto (ram, 0x36c250, 1) |  | (ram, 0x36c250, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x36c200 | (unique, 0x3600, 1) = int_less((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 107 | 0x36c200 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 108 | 0x36c200 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 109 | 0x36c200 | (unique, 0x3c900, 8) = phi((unique, 0x100002cc, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x100002cc, 8), (unique, 0x3c900, 8) | inferred |
| 110 | 0x36c200 | (unique, 0x100002cc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8) | inferred |
| 111 | 0x36c204 | (unique, 0x10000243, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 112 | 0x36c204 | (unique, 0x100003b8, 8) = (unique, 0x100003b0, 8) + (unique, 0x3c900, 8) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (unique, 0x3c900, 8) | exact |
| 113 | 0x36c204 | (unique, 0x100003b0, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000243, 8) | inferred |
| 114 | 0x36c204 | (unique, 0x24100, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b8, 8) | inferred |
| 115 | 0x36c208 | (register, 0x105, 1) = int_less((register, 0x40e0, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x40e0, 8), (unique, 0x24100, 8) | inferred |
| 116 | 0x36c20c | if ((register, 0x105, 1)) goto (ram, 0x36c224, 1) |  | (ram, 0x36c224, 1), (register, 0x105, 1) | inferred |
| 117 | 0x36c210 | (unique, 0x100003c0, 8) = ptradd((register, 0x40e0, 8), (unique, 0x3c900, 8), (const, 0x1, 8)) | (unique, 0x100003c0, 8) | (register, 0x40e0, 8), (unique, 0x3c900, 8), (const, 0x1, 8) | inferred |
| 118 | 0x36c210 | (unique, 0x24100, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c0, 8) | inferred |
| 119 | 0x36c214 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 120 | 0x36c218 | if ((register, 0x105, 1)) goto (ram, 0x36c224, 1) |  | (ram, 0x36c224, 1), (register, 0x105, 1) | inferred |
| 121 | 0x36c21c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x36c220 | branch((ram, 0x36c250, 1)) |  | (ram, 0x36c250, 1) | inferred |
| 123 | 0x36c224 | (unique, 0x100003c8, 8) = ptradd((register, 0x40e0, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100003c8, 8) | (register, 0x40e0, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 124 | 0x36c224 | (unique, 0x23700, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c8, 8) | inferred |
| 125 | 0x36c22c | (unique, 0x100002fc, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002fc, 8) | (register, 0x4048, 8) | inferred |
| 126 | 0x36c22c | (unique, 0x1000030c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x36c230 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 128 | 0x36c230 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 129 | 0x36c230 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 130 | 0x36c230 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 131 | 0x36c230 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x36c230 | (register, 0x4060, 8) = phi((unique, 0x100002fc, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100002fc, 8), (register, 0x4060, 8) | inferred |
| 133 | 0x36c230 | (register, 0x4068, 8) = phi((unique, 0x1000030c, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x1000030c, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x36c230 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 135 | 0x36c230 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 136 | 0x36c230 | (unique, 0x1000006b, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 137 | 0x36c230 | (unique, 0x10000083, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 138 | 0x36c234 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 139 | 0x36c238 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x20, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x20, 8) | exact |
| 140 | 0x36c23c | *((unique, 0x1000007b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8) | exact |
| 141 | 0x36c23c | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 142 | 0x36c23c | *((unique, 0x10000093, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (register, 0x5028, 8) | exact |
| 143 | 0x36c23c | *((register, 0x4058, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 8) | exact |
| 144 | 0x36c23c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x311, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x311, 4) | inferred |
| 145 | 0x36c23c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x312, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x312, 4) | inferred |
| 146 | 0x36c23c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31a, 4) | inferred |
| 147 | 0x36c23c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31b, 4) | inferred |
| 148 | 0x36c23c | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 149 | 0x36c23c | (unique, 0x1000007b, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 150 | 0x36c23c | (unique, 0x10000093, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 151 | 0x36c240 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 152 | 0x36c244 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 153 | 0x36c244 | if ((unique, 0x31400, 1)) goto (ram, 0x36c230, 1) |  | (ram, 0x36c230, 1), (unique, 0x31400, 1) | inferred |
| 154 | 0x36c248 | (register, 0x108, 1) = int_notequal((unique, 0x3c900, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x3c900, 8), (register, 0x4048, 8) | inferred |
| 155 | 0x36c24c | if ((register, 0x108, 1)) goto (ram, 0x36c264, 1) |  | (ram, 0x36c264, 1), (register, 0x108, 1) | inferred |
| 156 | 0x36c250 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x36c250 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8),... | inferred |
| 158 | 0x36c250 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 159 | 0x36c250 | (unique, 0x10000253, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 160 | 0x36c250 | (unique, 0x100003d8, 8) = (unique, 0x100003d0, 8) + (register, 0x4048, 8) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (register, 0x4048, 8) | exact |
| 161 | 0x36c250 | (unique, 0x100003d0, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000253, 8) | inferred |
| 162 | 0x36c250 | (unique, 0xe300, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d8, 8) | inferred |
| 163 | 0x36c254 | (unique, 0xe300, 8) = ptradd((register, 0x40e0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40e0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 164 | 0x36c254 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 165 | 0x36c254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 166 | 0x36c258 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 167 | 0x36c25c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 168 | 0x36c260 | if ((register, 0x105, 1)) goto (ram, 0x36c250, 1) |  | (ram, 0x36c250, 1), (register, 0x105, 1) | inferred |
| 169 | 0x36c264 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | exact |
| 170 | 0x36c264 | (register, 0x40a8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40a8, 8) | (unique, 0x79a00, 4) | inferred |
| 171 | 0x36c264 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 172 | 0x36c268 | (unique, 0x24100, 8) = ptradd((register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 173 | 0x36c26c | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 174 | 0x36c26c | if ((unique, 0x31300, 1)) goto (ram, 0x36c1b8, 1) |  | (ram, 0x36c1b8, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x36c284 | (unique, 0x10000340, 8) = (unique, 0x10000338, 8) + (const, 0x248, 8) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x248, 8) | exact |
| 176 | 0x36c284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x36c284 | (unique, 0x10000338, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000338, 8) | (ram, 0x99a358, 8) | inferred |
| 178 | 0x36c284 | (unique, 0xc200, 8) = cast((unique, 0x10000340, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8) | inferred |
| 179 | 0x36c288 | (unique, 0x10000348, 8) = (register, 0x4040, 8)((stack, 0xffffffffffffff10, 4)) | (unique, 0x10000348, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff10, 4) | inferred |
| 180 | 0x36c288 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2de, 4) | inferred |
| 181 | 0x36c288 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x2de, 4) | inferred |
| 182 | 0x36c288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2de, 4) | inferred |
| 183 | 0x36c288 | (register, 0x4000, 8) = cast((unique, 0x10000348, 8)) | (register, 0x4000, 8) | (unique, 0x10000348, 8) | inferred |
| 184 | 0x36c290 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x36c290 | if ((unique, 0x31600, 1)) goto (ram, 0x36c3b4, 1) |  | (ram, 0x36c3b4, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x36c294 | (unique, 0x10000186, 1) = copy((const, 0x1, 1)) | (unique, 0x10000186, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x36c298 | (unique, 0x10000218, 1) = int_equal((stack, 0xffffffffffffff10, 4), (const, 0x0, 4)) | (unique, 0x10000218, 1) | (stack, 0xffffffffffffff10, 4), (const, 0x0, 4) | inferred |
| 188 | 0x36c298 | if ((unique, 0x10000218, 1)) goto (ram, 0x36c134, 1) |  | (ram, 0x36c134, 1), (unique, 0x10000218, 1) | inferred |
| 189 | 0x36c298 | (unique, 0x10000219, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x36c298 | (unique, 0x10000221, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x10000221, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 191 | 0x36c298 | (unique, 0x10000225, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (unique, 0x10000225, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 192 | 0x36c298 | (unique, 0x10000229, 1) = phi((unique, 0x10000186, 1), (unique, 0x10000187, 1)) | (unique, 0x10000229, 1) | (unique, 0x10000186, 1), (unique, 0x10000187, 1) | inferred |
| 193 | 0x36c298 | (unique, 0x1000022a, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000022a, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 194 | 0x36c29c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 195 | 0x36c2a0 | (unique, 0x10000263, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000263, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 196 | 0x36c2a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 197 | 0x36c2b0 | branch((ram, 0x36c358, 1)) |  | (ram, 0x36c358, 1) | inferred |
| 198 | 0x36c2b0 | (unique, 0x1000031c, 8) = copy((unique, 0x10000219, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000219, 8) | inferred |
| 199 | 0x36c2b0 | (unique, 0x1000032c, 4) = copy((stack, 0xffffffffffffff10, 4)) | (unique, 0x1000032c, 4) | (stack, 0xffffffffffffff10, 4) | inferred |
| 200 | 0x36c2b4 | (unique, 0x1000011f, 4) = int_right((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x1000011f, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 201 | 0x36c2b8 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (unique, 0x3b200, 4) | exact |
| 202 | 0x36c2bc | (unique, 0x31500, 1) = int_equal((unique, 0x1000011f, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000011f, 4), (const, 0x0, 4) | inferred |
| 203 | 0x36c2bc | if ((unique, 0x31500, 1)) goto (ram, 0x36c314, 1) |  | (ram, 0x36c314, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x36c2c0 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x20, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x20, 4) | inferred |
| 205 | 0x36c2c4 | (register, 0x4040, 8) = int_zext((unique, 0x1000011f, 4)) | (register, 0x4040, 8) | (unique, 0x1000011f, 4) | inferred |
| 206 | 0x36c2c8 | if ((register, 0x105, 1)) goto (ram, 0x36c2f0, 1) |  | (ram, 0x36c2f0, 1), (register, 0x105, 1) | inferred |
| 207 | 0x36c2cc | (unique, 0x81900, 4) = int_right((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 208 | 0x36c2cc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 209 | 0x36c2cc | (register, 0x4050, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4050, 8) | (unique, 0x81f00, 4) | inferred |
| 210 | 0x36c2d0 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 211 | 0x36c2d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 212 | 0x36c2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x36c2f4, 1) |  | (ram, 0x36c2f4, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x36c2d8 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 214 | 0x36c2d8 | (unique, 0x10000273, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 215 | 0x36c2d8 | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (unique, 0x8800, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (unique, 0x8800, 8) | exact |
| 216 | 0x36c2d8 | (unique, 0x10000360, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000273, 8) | inferred |
| 217 | 0x36c2d8 | (unique, 0x24100, 8) = cast((unique, 0x10000368, 8)) | (unique, 0x24100, 8) | (unique, 0x10000368, 8) | inferred |
| 218 | 0x36c2dc | (register, 0x105, 1) = int_less((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 219 | 0x36c2e0 | if ((register, 0x105, 1)) goto (ram, 0x36c324, 1) |  | (ram, 0x36c324, 1), (register, 0x105, 1) | inferred |
| 220 | 0x36c2e4 | (unique, 0x10000370, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000370, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 221 | 0x36c2e4 | (unique, 0x24100, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x24100, 8) | (unique, 0x10000370, 8) | inferred |
| 222 | 0x36c2ec | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 223 | 0x36c2ec | if ((unique, 0x2000, 1)) goto (ram, 0x36c324, 1) |  | (ram, 0x36c324, 1), (unique, 0x2000, 1) | inferred |
| 224 | 0x36c2f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x36c2f4 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 226 | 0x36c2f4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 227 | 0x36c2f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 228 | 0x36c2f8 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 229 | 0x36c2fc | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 230 | 0x36c2fc | (unique, 0x10000283, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 231 | 0x36c2fc | (unique, 0x10000390, 8) = (unique, 0x10000388, 8) + (unique, 0x8800, 8) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (unique, 0x8800, 8) | exact |
| 232 | 0x36c2fc | (unique, 0x100002dc, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002dc, 8) | (unique, 0x24100, 8) | inferred |
| 233 | 0x36c2fc | (unique, 0x100002ec, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002ec, 8) | (unique, 0x24100, 8) | inferred |
| 234 | 0x36c2fc | (unique, 0x10000388, 8) = cast((unique, 0x10000283, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000283, 8) | inferred |
| 235 | 0x36c2fc | (unique, 0x24100, 8) = cast((unique, 0x10000390, 8)) | (unique, 0x24100, 8) | (unique, 0x10000390, 8) | inferred |
| 236 | 0x36c300 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 237 | 0x36c300 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 238 | 0x36c300 | (register, 0x4048, 8) = phi((unique, 0x100002dc, 8), (unique, 0x100002e4, 8)) | (register, 0x4048, 8) | (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | inferred |
| 239 | 0x36c300 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 240 | 0x36c300 | (register, 0x4058, 8) = phi((unique, 0x100002ec, 8), (unique, 0x100002f4, 8)) | (register, 0x4058, 8) | (unique, 0x100002ec, 8), (unique, 0x100002f4, 8) | inferred |
| 241 | 0x36c300 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 242 | 0x36c304 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 243 | 0x36c308 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 244 | 0x36c308 | *((register, 0x4058, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49f00, 1) | exact |
| 245 | 0x36c308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x276, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x276, 4) | inferred |
| 246 | 0x36c30c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 247 | 0x36c30c | if ((unique, 0x31400, 1)) goto (ram, 0x36c300, 1) |  | (ram, 0x36c300, 1), (unique, 0x31400, 1) | inferred |
| 248 | 0x36c30c | (unique, 0x100002e4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002e4, 8) | (register, 0x4048, 8) | inferred |
| 249 | 0x36c30c | (unique, 0x100002f4, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002f4, 8) | (register, 0x4058, 8) | inferred |
| 250 | 0x36c314 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 251 | 0x36c318 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 252 | 0x36c318 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 253 | 0x36c318 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 254 | 0x36c31c | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 255 | 0x36c31c | if ((unique, 0x31300, 1)) goto (ram, 0x36c358, 1) |  | (ram, 0x36c358, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x36c324 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 257 | 0x36c32c | (unique, 0x10000304, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000304, 8) | (register, 0x4048, 8) | inferred |
| 258 | 0x36c32c | (unique, 0x10000314, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x36c330 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 260 | 0x36c330 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 261 | 0x36c330 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 262 | 0x36c330 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 263 | 0x36c330 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 264 | 0x36c330 | (register, 0x4060, 8) = phi((unique, 0x10000304, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000304, 8), (register, 0x4060, 8) | inferred |
| 265 | 0x36c330 | (register, 0x4068, 8) = phi((unique, 0x10000314, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x10000314, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x36c330 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 267 | 0x36c330 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 268 | 0x36c330 | (unique, 0x10000073, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 269 | 0x36c330 | (unique, 0x1000008b, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000008b, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 270 | 0x36c334 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 271 | 0x36c338 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 272 | 0x36c33c | (register, 0x5002, 1) = subpiece((register, 0x5000, 8), (const, 0x2, 4)) | (register, 0x5002, 1) | (register, 0x5000, 8), (const, 0x2, 4) | inferred |
| 273 | 0x36c33c | (register, 0x5004, 1) = subpiece((register, 0x5000, 8), (const, 0x4, 4)) | (register, 0x5004, 1) | (register, 0x5000, 8), (const, 0x4, 4) | inferred |
| 274 | 0x36c33c | (register, 0x5006, 1) = subpiece((register, 0x5000, 8), (const, 0x6, 4)) | (register, 0x5006, 1) | (register, 0x5000, 8), (const, 0x6, 4) | inferred |
| 275 | 0x36c33c | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 276 | 0x36c33c | (register, 0x500a, 1) = subpiece((register, 0x5008, 8), (const, 0x2, 4)) | (register, 0x500a, 1) | (register, 0x5008, 8), (const, 0x2, 4) | inferred |
| 277 | 0x36c33c | (register, 0x500c, 1) = subpiece((register, 0x5008, 8), (const, 0x4, 4)) | (register, 0x500c, 1) | (register, 0x5008, 8), (const, 0x4, 4) | inferred |
| 278 | 0x36c33c | (register, 0x500e, 1) = subpiece((register, 0x5008, 8), (const, 0x6, 4)) | (register, 0x500e, 1) | (register, 0x5008, 8), (const, 0x6, 4) | inferred |
| 279 | 0x36c33c | (unique, 0x10000117, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x10000117, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 280 | 0x36c33c | (unique, 0x1000012b, 2) = piece((register, 0x5002, 1), (unique, 0x10000117, 1)) | (unique, 0x1000012b, 2) | (register, 0x5002, 1), (unique, 0x10000117, 1) | inferred |
| 281 | 0x36c33c | (unique, 0x1000012d, 3) = piece((register, 0x5004, 1), (unique, 0x1000012b, 2)) | (unique, 0x1000012d, 3) | (register, 0x5004, 1), (unique, 0x1000012b, 2) | inferred |
| 282 | 0x36c33c | (unique, 0x10000130, 4) = piece((register, 0x5006, 1), (unique, 0x1000012d, 3)) | (unique, 0x10000130, 4) | (register, 0x5006, 1), (unique, 0x1000012d, 3) | inferred |
| 283 | 0x36c33c | (unique, 0x10000134, 5) = piece((register, 0x5008, 1), (unique, 0x10000130, 4)) | (unique, 0x10000134, 5) | (register, 0x5008, 1), (unique, 0x10000130, 4) | inferred |
| 284 | 0x36c33c | (unique, 0x10000139, 6) = piece((register, 0x500a, 1), (unique, 0x10000134, 5)) | (unique, 0x10000139, 6) | (register, 0x500a, 1), (unique, 0x10000134, 5) | inferred |
| 285 | 0x36c33c | (unique, 0x1000013f, 7) = piece((register, 0x500c, 1), (unique, 0x10000139, 6)) | (unique, 0x1000013f, 7) | (register, 0x500c, 1), (unique, 0x10000139, 6) | inferred |
| 286 | 0x36c33c | (unique, 0x10000146, 8) = piece((register, 0x500e, 1), (unique, 0x1000013f, 7)) | (unique, 0x10000146, 8) | (register, 0x500e, 1), (unique, 0x1000013f, 7) | inferred |
| 287 | 0x36c340 | (register, 0x5022, 1) = subpiece((register, 0x5020, 8), (const, 0x2, 4)) | (register, 0x5022, 1) | (register, 0x5020, 8), (const, 0x2, 4) | inferred |
| 288 | 0x36c340 | (register, 0x5024, 1) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 1) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 289 | 0x36c340 | (register, 0x5026, 1) = subpiece((register, 0x5020, 8), (const, 0x6, 4)) | (register, 0x5026, 1) | (register, 0x5020, 8), (const, 0x6, 4) | inferred |
| 290 | 0x36c340 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 291 | 0x36c340 | (register, 0x502a, 1) = subpiece((register, 0x5028, 8), (const, 0x2, 4)) | (register, 0x502a, 1) | (register, 0x5028, 8), (const, 0x2, 4) | inferred |
| 292 | 0x36c340 | (register, 0x502c, 1) = subpiece((register, 0x5028, 8), (const, 0x4, 4)) | (register, 0x502c, 1) | (register, 0x5028, 8), (const, 0x4, 4) | inferred |
| 293 | 0x36c340 | (register, 0x502e, 1) = subpiece((register, 0x5028, 8), (const, 0x6, 4)) | (register, 0x502e, 1) | (register, 0x5028, 8), (const, 0x6, 4) | inferred |
| 294 | 0x36c340 | (unique, 0x10000119, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x10000119, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 295 | 0x36c340 | (unique, 0x1000014e, 2) = piece((register, 0x5022, 1), (unique, 0x10000119, 1)) | (unique, 0x1000014e, 2) | (register, 0x5022, 1), (unique, 0x10000119, 1) | inferred |
| 296 | 0x36c340 | (unique, 0x10000150, 3) = piece((register, 0x5024, 1), (unique, 0x1000014e, 2)) | (unique, 0x10000150, 3) | (register, 0x5024, 1), (unique, 0x1000014e, 2) | inferred |
| 297 | 0x36c340 | (unique, 0x10000153, 4) = piece((register, 0x5026, 1), (unique, 0x10000150, 3)) | (unique, 0x10000153, 4) | (register, 0x5026, 1), (unique, 0x10000150, 3) | inferred |
| 298 | 0x36c340 | (unique, 0x10000157, 5) = piece((register, 0x5028, 1), (unique, 0x10000153, 4)) | (unique, 0x10000157, 5) | (register, 0x5028, 1), (unique, 0x10000153, 4) | inferred |
| 299 | 0x36c340 | (unique, 0x1000015c, 6) = piece((register, 0x502a, 1), (unique, 0x10000157, 5)) | (unique, 0x1000015c, 6) | (register, 0x502a, 1), (unique, 0x10000157, 5) | inferred |
| 300 | 0x36c340 | (unique, 0x10000162, 7) = piece((register, 0x502c, 1), (unique, 0x1000015c, 6)) | (unique, 0x10000162, 7) | (register, 0x502c, 1), (unique, 0x1000015c, 6) | inferred |
| 301 | 0x36c340 | (unique, 0x10000169, 8) = piece((register, 0x502e, 1), (unique, 0x10000162, 7)) | (unique, 0x10000169, 8) | (register, 0x502e, 1), (unique, 0x10000162, 7) | inferred |
| 302 | 0x36c344 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 303 | 0x36c344 | *((unique, 0x10000378, 8)) = (unique, 0x10000146, 8) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (unique, 0x10000146, 8) | exact |
| 304 | 0x36c344 | *((unique, 0x10000380, 8)) = (unique, 0x10000169, 8) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (unique, 0x10000169, 8) | exact |
| 305 | 0x36c344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c4, 4) | inferred |
| 306 | 0x36c344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c6, 4) | inferred |
| 307 | 0x36c344 | (unique, 0x10000378, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000378, 8) | (unique, 0xef00, 8) | inferred |
| 308 | 0x36c344 | (unique, 0x10000380, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000380, 8) | (register, 0x4058, 8) | inferred |
| 309 | 0x36c348 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 310 | 0x36c34c | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 311 | 0x36c34c | if ((unique, 0x31400, 1)) goto (ram, 0x36c330, 1) |  | (ram, 0x36c330, 1), (unique, 0x31400, 1) | inferred |
| 312 | 0x36c350 | (unique, 0x31300, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 313 | 0x36c350 | if ((unique, 0x31300, 1)) goto (ram, 0x36c2f4, 1) |  | (ram, 0x36c2f4, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x36c358 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (register, 0x40a8, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (register, 0x40a8, 4) | inferred |
| 315 | 0x36c358 | (register, 0x4098, 8) = phi((unique, 0x1000031c, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (unique, 0x1000031c, 8), (unique, 0x24100, 8) | inferred |
| 316 | 0x36c358 | (stack, 0xffffffffffffff18, 4) = phi((unique, 0x10000221, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x10000221, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 317 | 0x36c358 | (stack, 0xffffffffffffff1c, 4) = phi((unique, 0x10000225, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000225, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 318 | 0x36c358 | (register, 0x40a8, 4) = phi((unique, 0x1000032c, 4), (unique, 0x79a00, 4)) | (register, 0x40a8, 4) | (unique, 0x1000032c, 4), (unique, 0x79a00, 4) | inferred |
| 319 | 0x36c358 | (ram, 0x99a358, 8) = phi((unique, 0x1000022a, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000022a, 8), (ram, 0x99a358, 8) | inferred |
| 320 | 0x36c35c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 321 | 0x36c35c | (unique, 0x3b200, 4) = phi((unique, 0x100002c8, 4), (register, 0x40e0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002c8, 4), (register, 0x40e0, 4) | inferred |
| 322 | 0x36c35c | (register, 0x40e0, 4) = copy((const, 0x80, 4)) | (register, 0x40e0, 4) | (const, 0x80, 4) | inferred |
| 323 | 0x36c35c | (unique, 0x100002c8, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100002c8, 4) | (register, 0x40a8, 4) | inferred |
| 324 | 0x36c360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 325 | 0x36c36c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 326 | 0x36c36c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1fe, 4) | inferred |
| 327 | 0x36c36c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1fe, 4) | inferred |
| 328 | 0x36c36c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fe, 4) | inferred |
| 329 | 0x36c370 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 330 | 0x36c374 | if ((register, 0x108, 1)) goto (ram, 0x36c2b4, 1) |  | (ram, 0x36c2b4, 1), (register, 0x108, 1) | inferred |
| 331 | 0x36c37c | if ((unique, 0x10000229, 1)) goto (ram, 0x36c130, 1) |  | (ram, 0x36c130, 1), (unique, 0x10000229, 1) | inferred |
| 332 | 0x36c390 | (unique, 0x10000358, 8) = (unique, 0x10000350, 8) + (const, 0x250, 8) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x250, 8) | exact |
| 333 | 0x36c390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x36c390 | (unique, 0x10000350, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000350, 8) | (ram, 0x99a358, 8) | inferred |
| 335 | 0x36c390 | (unique, 0xc200, 8) = cast((unique, 0x10000358, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8) | inferred |
| 336 | 0x36c394 | (register, 0x4040, 8)((unique, 0x10000219, 8)) |  | (register, 0x4040, 8), (unique, 0x10000219, 8) | inferred |
| 337 | 0x36c394 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x218, 4) | inferred |
| 338 | 0x36c394 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x218, 4) | inferred |
| 339 | 0x36c394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x218, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x218, 4) | inferred |
| 340 | 0x36c398 | branch((ram, 0x36c130, 1)) |  | (ram, 0x36c130, 1) | inferred |
| 341 | 0x36c3a8 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 342 | 0x36c3ac | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 343 | 0x36c3ac | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4) | inferred |
| 344 | 0x36c3ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ba, 4) | inferred |
| 345 | 0x36c3b0 | branch((ram, 0x36c3c8, 1)) |  | (ram, 0x36c3c8, 1) | inferred |
| 346 | 0x36c3bc | (register, 0x4008, 8) = int_zext((stack, 0xffffffffffffff10, 4)) | (register, 0x4008, 8) | (stack, 0xffffffffffffff10, 4) | inferred |
| 347 | 0x36c3c0 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x36c3c4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 349 | 0x36c3c4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2ee, 4) | inferred |
| 350 | 0x36c3c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ee, 4) | inferred |
| 351 | 0x36c3c8 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x36c3c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 353 | 0x36c3c8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 354 | 0x36c3c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 355 | 0x36c3cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 356 | 0x36c3d0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 357 | 0x36c3d0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c6, 4) | inferred |
| 358 | 0x36c3d0 | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x4000, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x4000, 4), (const, 0x1c6, 4) | inferred |
| 359 | 0x36c3d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c6, 4) | inferred |
| 360 | 0x36c3d4 | branch((ram, 0x36c134, 1)) |  | (ram, 0x36c134, 1) | inferred |
| 361 | 0x36c3d8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 362 | 0x36c3d8 | return  |  | (const, 0x1, 4) | inferred |
| 363 | 0x36c3d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb5, 4) | inferred |
| 364 | 0x36c3d8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xb5, 4) | inferred |
| 365 | 0x36c3d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 366 | 0x36c3d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x36c0b8\n0x36c0ec"]
    BB1["Block 1\n0x36c0f0\n0x36c108"]
    BB2["Block 2\n0x36c10c\n0x36c114"]
    BB3["Block 3\n0x36c168\n0x36c16c"]
    BB4["Block 4\n0x36c274\n0x36c290"]
    BB5["Block 5\n0x36c3b4\n0x36c3c4"]
    BB6["Block 6\n0x36c294\n0x36c298"]
    BB7["Block 7\n0x36c170\n0x36c174"]
    BB8["Block 8\n0x36c298\n0x36c298"]
    BB9["Block 9\n0x36c29c\n0x36c2b0"]
    BB10["Block 10\n0x36c358\n0x36c35c"]
    BB11["Block 11\n0x36c35c\n0x36c35c"]
    BB12["Block 12\n0x36c35c\n0x36c374"]
    BB13["Block 13\n0x36c378\n0x36c37c"]
    BB14["Block 14\n0x36c380\n0x36c398"]
    BB15["Block 15\n0x36c2b4\n0x36c2bc"]
    BB16["Block 16\n0x36c314\n0x36c314"]
    BB17["Block 17\n0x36c2c0\n0x36c2c8"]
    BB18["Block 18\n0x36c2cc\n0x36c2d4"]
    BB19["Block 19\n0x36c2d8\n0x36c2e0"]
    BB20["Block 20\n0x36c2e4\n0x36c2ec"]
    BB21["Block 21\n0x36c2f0\n0x36c2f0"]
    BB22["Block 22\n0x36c324\n0x36c32c"]
    BB23["Block 23\n0x36c330\n0x36c34c"]
    BB24["Block 24\n0x36c350\n0x36c350"]
    BB25["Block 25\n0x36c2f4\n0x36c2fc"]
    BB26["Block 26\n0x36c300\n0x36c30c"]
    BB27["Block 27\n0x36c318\n0x36c31c"]
    BB28["Block 28\n0x36c118\n0x36c11c"]
    BB29["Block 29\n0x36c17c\n0x36c180"]
    BB30["Block 30\n0x36c184\n0x36c1a0"]
    BB31["Block 31\n0x36c1a4\n0x36c1a4"]
    BB32["Block 32\n0x36c1a8\n0x36c1b4"]
    BB33["Block 33\n0x36c1b8\n0x36c1bc"]
    BB34["Block 34\n0x36c1bc\n0x36c1bc"]
    BB35["Block 35\n0x36c1bc\n0x36c1d4"]
    BB36["Block 36\n0x36c1d8\n0x36c1e0"]
    BB37["Block 37\n0x36c1e0\n0x36c1e0"]
    BB38["Block 38\n0x36c1e0\n0x36c1e8"]
    BB39["Block 39\n0x36c1f4\n0x36c1f8"]
    BB40["Block 40\n0x36c1fc\n0x36c200"]
    BB41["Block 41\n0x36c200\n0x36c200"]
    BB42["Block 42\n0x36c200\n0x36c20c"]
    BB43["Block 43\n0x36c210\n0x36c218"]
    BB44["Block 44\n0x36c21c\n0x36c220"]
    BB45["Block 45\n0x36c224\n0x36c22c"]
    BB46["Block 46\n0x36c230\n0x36c244"]
    BB47["Block 47\n0x36c248\n0x36c24c"]
    BB48["Block 48\n0x36c1ec\n0x36c1f0"]
    BB49["Block 49\n0x36c250\n0x36c260"]
    BB50["Block 50\n0x36c264\n0x36c26c"]
    BB51["Block 51\n0x36c39c\n0x36c3b0"]
    BB52["Block 52\n0x36c3c8\n0x36c3d4"]
    BB53["Block 53\n0x36c120\n0x36c12c"]
    BB54["Block 54\n0x36c130\n0x36c130"]
    BB55["Block 55\n0x36c134\n0x36c140"]
    BB56["Block 56\n0x36c3d8\n0x36c3d8"]
    BB57["Block 57\n0x36c144\n0x36c164"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB54
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB52
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB55
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB54
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB54
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB55
    BB27 -->|"branch true"| BB10
    BB28 -->|"branch false"| BB53
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB51
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB55
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB54
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB49
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB33
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB1
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c0b8 | 0x36c0ec | 0 | 1 |
| 1 | 0x36c0f0 | 0x36c108 | 2 | 2 |
| 2 | 0x36c10c | 0x36c114 | 1 | 2 |
| 3 | 0x36c168 | 0x36c16c | 1 | 2 |
| 4 | 0x36c274 | 0x36c290 | 1 | 2 |
| 5 | 0x36c3b4 | 0x36c3c4 | 1 | 1 |
| 6 | 0x36c294 | 0x36c298 | 1 | 1 |
| 7 | 0x36c170 | 0x36c174 | 1 | 1 |
| 8 | 0x36c298 | 0x36c298 | 2 | 2 |
| 9 | 0x36c29c | 0x36c2b0 | 1 | 1 |
| 10 | 0x36c358 | 0x36c35c | 2 | 2 |
| 11 | 0x36c35c | 0x36c35c | 1 | 1 |
| 12 | 0x36c35c | 0x36c374 | 2 | 2 |
| 13 | 0x36c378 | 0x36c37c | 1 | 2 |
| 14 | 0x36c380 | 0x36c398 | 1 | 1 |
| 15 | 0x36c2b4 | 0x36c2bc | 1 | 2 |
| 16 | 0x36c314 | 0x36c314 | 1 | 1 |
| 17 | 0x36c2c0 | 0x36c2c8 | 1 | 2 |
| 18 | 0x36c2cc | 0x36c2d4 | 1 | 2 |
| 19 | 0x36c2d8 | 0x36c2e0 | 1 | 2 |
| 20 | 0x36c2e4 | 0x36c2ec | 1 | 2 |
| 21 | 0x36c2f0 | 0x36c2f0 | 2 | 1 |
| 22 | 0x36c324 | 0x36c32c | 2 | 1 |
| 23 | 0x36c330 | 0x36c34c | 2 | 2 |
| 24 | 0x36c350 | 0x36c350 | 1 | 2 |
| 25 | 0x36c2f4 | 0x36c2fc | 3 | 1 |
| 26 | 0x36c300 | 0x36c30c | 2 | 2 |
| 27 | 0x36c318 | 0x36c31c | 3 | 2 |
| 28 | 0x36c118 | 0x36c11c | 1 | 2 |
| 29 | 0x36c17c | 0x36c180 | 1 | 2 |
| 30 | 0x36c184 | 0x36c1a0 | 1 | 2 |
| 31 | 0x36c1a4 | 0x36c1a4 | 2 | 2 |
| 32 | 0x36c1a8 | 0x36c1b4 | 1 | 1 |
| 33 | 0x36c1b8 | 0x36c1bc | 2 | 2 |
| 34 | 0x36c1bc | 0x36c1bc | 1 | 1 |
| 35 | 0x36c1bc | 0x36c1d4 | 2 | 2 |
| 36 | 0x36c1d8 | 0x36c1e0 | 1 | 2 |
| 37 | 0x36c1e0 | 0x36c1e0 | 1 | 1 |
| 38 | 0x36c1e0 | 0x36c1e8 | 2 | 2 |
| 39 | 0x36c1f4 | 0x36c1f8 | 1 | 2 |
| 40 | 0x36c1fc | 0x36c200 | 1 | 2 |
| 41 | 0x36c200 | 0x36c200 | 1 | 1 |
| 42 | 0x36c200 | 0x36c20c | 2 | 2 |
| 43 | 0x36c210 | 0x36c218 | 1 | 2 |
| 44 | 0x36c21c | 0x36c220 | 1 | 1 |
| 45 | 0x36c224 | 0x36c22c | 2 | 1 |
| 46 | 0x36c230 | 0x36c244 | 2 | 2 |
| 47 | 0x36c248 | 0x36c24c | 1 | 2 |
| 48 | 0x36c1ec | 0x36c1f0 | 1 | 1 |
| 49 | 0x36c250 | 0x36c260 | 5 | 2 |
| 50 | 0x36c264 | 0x36c26c | 2 | 2 |
| 51 | 0x36c39c | 0x36c3b0 | 1 | 1 |
| 52 | 0x36c3c8 | 0x36c3d4 | 2 | 1 |
| 53 | 0x36c120 | 0x36c12c | 1 | 2 |
| 54 | 0x36c130 | 0x36c130 | 5 | 1 |
| 55 | 0x36c134 | 0x36c140 | 6 | 2 |
| 56 | 0x36c3d8 | 0x36c3d8 | 1 | 0 |
| 57 | 0x36c144 | 0x36c164 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x36c0b8\n0x36c0ef"]
    BB1["Block 1\n0x36c0f0\n0x36c10b"]
    BB2["Block 2\n0x36c10c\n0x36c117"]
    BB3["Block 3\n0x36c118\n0x36c11f"]
    BB4["Block 4\n0x36c120\n0x36c12f"]
    BB5["Block 5\n0x36c130\n0x36c133"]
    BB6["Block 6\n0x36c134\n0x36c143"]
    BB7["Block 7\n0x36c144\n0x36c167"]
    BB8["Block 8\n0x36c168\n0x36c16f"]
    BB9["Block 9\n0x36c170\n0x36c177"]
    BB10["Block 10\n0x36c178\n0x36c17b"]
    BB11["Block 11\n0x36c17c\n0x36c183"]
    BB12["Block 12\n0x36c184\n0x36c1a3"]
    BB13["Block 13\n0x36c1a4\n0x36c1a7"]
    BB14["Block 14\n0x36c1a8\n0x36c1b7"]
    BB15["Block 15\n0x36c1b8\n0x36c1d7"]
    BB16["Block 16\n0x36c1d8\n0x36c1eb"]
    BB17["Block 17\n0x36c1ec\n0x36c1f3"]
    BB18["Block 18\n0x36c1f4\n0x36c1fb"]
    BB19["Block 19\n0x36c1fc\n0x36c20f"]
    BB20["Block 20\n0x36c210\n0x36c21b"]
    BB21["Block 21\n0x36c21c\n0x36c223"]
    BB22["Block 22\n0x36c224\n0x36c22f"]
    BB23["Block 23\n0x36c230\n0x36c247"]
    BB24["Block 24\n0x36c248\n0x36c24f"]
    BB25["Block 25\n0x36c250\n0x36c263"]
    BB26["Block 26\n0x36c264\n0x36c26f"]
    BB27["Block 27\n0x36c270\n0x36c273"]
    BB28["Block 28\n0x36c274\n0x36c293"]
    BB29["Block 29\n0x36c294\n0x36c29b"]
    BB30["Block 30\n0x36c29c\n0x36c2b3"]
    BB31["Block 31\n0x36c2b4\n0x36c2bf"]
    BB32["Block 32\n0x36c2c0\n0x36c2cb"]
    BB33["Block 33\n0x36c2cc\n0x36c2d7"]
    BB34["Block 34\n0x36c2d8\n0x36c2e3"]
    BB35["Block 35\n0x36c2e4\n0x36c2ef"]
    BB36["Block 36\n0x36c2f0\n0x36c2f3"]
    BB37["Block 37\n0x36c2f4\n0x36c2ff"]
    BB38["Block 38\n0x36c300\n0x36c30f"]
    BB39["Block 39\n0x36c310\n0x36c313"]
    BB40["Block 40\n0x36c314\n0x36c317"]
    BB41["Block 41\n0x36c318\n0x36c31f"]
    BB42["Block 42\n0x36c320\n0x36c323"]
    BB43["Block 43\n0x36c324\n0x36c32f"]
    BB44["Block 44\n0x36c330\n0x36c34f"]
    BB45["Block 45\n0x36c350\n0x36c353"]
    BB46["Block 46\n0x36c354\n0x36c357"]
    BB47["Block 47\n0x36c358\n0x36c377"]
    BB48["Block 48\n0x36c378\n0x36c37f"]
    BB49["Block 49\n0x36c380\n0x36c39b"]
    BB50["Block 50\n0x36c39c\n0x36c3b3"]
    BB51["Block 51\n0x36c3b4\n0x36c3c7"]
    BB52["Block 52\n0x36c3c8\n0x36c3d7"]
    BB53["Block 53\n0x36c3d8\n0x36c3db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB53
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB50
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB15
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB6
    BB28 -->|"CONDITIONAL JUMP"| BB51
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB6
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB47
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB6
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB37
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB41
    BB47 -->|"CONDITIONAL JUMP"| BB31
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB5
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB5
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c0b8 | 0x36c0ef | 14 |
| 1 | 0x36c0f0 | 0x36c10b | 7 |
| 2 | 0x36c10c | 0x36c117 | 3 |
| 3 | 0x36c118 | 0x36c11f | 2 |
| 4 | 0x36c120 | 0x36c12f | 4 |
| 5 | 0x36c130 | 0x36c133 | 1 |
| 6 | 0x36c134 | 0x36c143 | 4 |
| 7 | 0x36c144 | 0x36c167 | 9 |
| 8 | 0x36c168 | 0x36c16f | 2 |
| 9 | 0x36c170 | 0x36c177 | 2 |
| 10 | 0x36c178 | 0x36c17b | 1 |
| 11 | 0x36c17c | 0x36c183 | 2 |
| 12 | 0x36c184 | 0x36c1a3 | 8 |
| 13 | 0x36c1a4 | 0x36c1a7 | 1 |
| 14 | 0x36c1a8 | 0x36c1b7 | 4 |
| 15 | 0x36c1b8 | 0x36c1d7 | 8 |
| 16 | 0x36c1d8 | 0x36c1eb | 5 |
| 17 | 0x36c1ec | 0x36c1f3 | 2 |
| 18 | 0x36c1f4 | 0x36c1fb | 2 |
| 19 | 0x36c1fc | 0x36c20f | 5 |
| 20 | 0x36c210 | 0x36c21b | 3 |
| 21 | 0x36c21c | 0x36c223 | 2 |
| 22 | 0x36c224 | 0x36c22f | 3 |
| 23 | 0x36c230 | 0x36c247 | 6 |
| 24 | 0x36c248 | 0x36c24f | 2 |
| 25 | 0x36c250 | 0x36c263 | 5 |
| 26 | 0x36c264 | 0x36c26f | 3 |
| 27 | 0x36c270 | 0x36c273 | 1 |
| 28 | 0x36c274 | 0x36c293 | 8 |
| 29 | 0x36c294 | 0x36c29b | 2 |
| 30 | 0x36c29c | 0x36c2b3 | 6 |
| 31 | 0x36c2b4 | 0x36c2bf | 3 |
| 32 | 0x36c2c0 | 0x36c2cb | 3 |
| 33 | 0x36c2cc | 0x36c2d7 | 3 |
| 34 | 0x36c2d8 | 0x36c2e3 | 3 |
| 35 | 0x36c2e4 | 0x36c2ef | 3 |
| 36 | 0x36c2f0 | 0x36c2f3 | 1 |
| 37 | 0x36c2f4 | 0x36c2ff | 3 |
| 38 | 0x36c300 | 0x36c30f | 4 |
| 39 | 0x36c310 | 0x36c313 | 1 |
| 40 | 0x36c314 | 0x36c317 | 1 |
| 41 | 0x36c318 | 0x36c31f | 2 |
| 42 | 0x36c320 | 0x36c323 | 1 |
| 43 | 0x36c324 | 0x36c32f | 3 |
| 44 | 0x36c330 | 0x36c34f | 8 |
| 45 | 0x36c350 | 0x36c353 | 1 |
| 46 | 0x36c354 | 0x36c357 | 1 |
| 47 | 0x36c358 | 0x36c377 | 8 |
| 48 | 0x36c378 | 0x36c37f | 2 |
| 49 | 0x36c380 | 0x36c39b | 7 |
| 50 | 0x36c39c | 0x36c3b3 | 6 |
| 51 | 0x36c3b4 | 0x36c3c7 | 5 |
| 52 | 0x36c3c8 | 0x36c3d7 | 4 |
| 53 | 0x36c3d8 | 0x36c3db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 17 | 25 |
| 25 | 26 |
| 15 | 27 |
| 2 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 38 | 48 |
| 30 | 51 |
| 2 | 52 |
| 28 | 53 |
| 55 | 56 |
| 55 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31eb50, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x10000378, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rwStringStreamFindAndRead["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead_caller["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead_caller --> _rwStringStreamFindAndRead
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> _rwStringStreamFindAndRead
    None_callee[""]
    _rwStringStreamFindAndRead -->|"call"| None_callee
    _rwStreamReadChunkHeader_callee["_rwStreamReadChunkHeader"]
    _rwStringStreamFindAndRead -->|"call"| _rwStreamReadChunkHeader_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwStringStreamFindAndRead -->|"call"| RwStreamSkip_callee
    None_callee[""]
    _rwStringStreamFindAndRead --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwStringStreamFindAndRead -->|"call"| RwStreamRead_callee
    None_callee[""]
    _rwStringStreamFindAndRead --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwStringStreamFindAndRead -->|"call"| RwStreamRead_callee
    None_callee[""]
    _rwStringStreamFindAndRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwStringStreamFindAndRead -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    _rwStringStreamFindAndRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwStringStreamFindAndRead -->|"call"| RwErrorSet_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwStringStreamFindAndRead -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStringStreamFindAndRead` | `—` | `0x32a4a0` |
| `RwTextureStreamRead` | `—` | `0x36c670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x36c0d8` | No | No |  |
| `_rwStreamReadChunkHeader` | `—` | `0x31eb50` | `0x36c104` | No | Yes | _rwStreamReadChunkHeader |
| `RwStreamSkip` | `—` | `0x325310` | `0x36c128` | No | Yes | RwStreamSkip |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c198` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36c1cc` | No | Yes | RwStreamRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c288` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36c36c` | No | Yes | RwStreamRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c394` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36c3ac` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x36c3c4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36c3d0` | No | Yes | RwErrorSet |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x36c3d8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946300` | — | — | DATA | No | Yes |
| `0x32a4ac` | _rwStringStreamFindAndRead | — | COMPUTED_CALL | Yes | Yes |
| `0x8687a8` | — | — | INDIRECTION | No | Yes |
| `0x88e928` | — | — | DATA | No | Yes |
| `0x36c774` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c784` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
