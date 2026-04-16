# Function: `LoadEventIndices`

> **Qualified Name:** `CDecisionMakerTypes::LoadEventIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660ba4` |
| **Signature** | `void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x660ba4` .. `0x660cc3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3206
DWARF DIE: c37c51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x660ba4
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: bool | bool
 * TYPE: char[264] | char[264
 */

/* Init_overlay.cpp:3206
   DWARF DIE: c37c51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char *
   pName) */

void __thiscall
CDecisionMakerTypes::LoadEventIndices(CDecisionMakerTypes *this,int *pMap,char *pName)

{
  long lVar1;
  bool bVar2;
  int32 iVar3;
  u_native id;
  long lVar4;
  int iVar5;
  int local_25c;
  char acStack_258 [256];
  char local_158 [264];
  
                    /* Unresolved local var: char[256] line@[DW_OP_breg31(sp): +280]
                       Unresolved local var: int i@[???]
                       Unresolved local var: u_native fileID@[???]
                       Unresolved local var: int index@[???] */
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  memset(pMap,0,0x180);
  CFileMgr::SetDir("");
  CFileMgr::SetDir("data\\decision\\");
  id = CFileMgr::OpenFile(pName,"r");
  CFileMgr::SetDir("");
  bVar2 = CFileMgr::ReadLine(id,local_158,0x100);
  if (bVar2) {
    iVar5 = 0;
    do {
      if ((local_158[0] != '\n') && (local_158[0] != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[256] eventName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int iEventType@[???] */
        sscanf(local_158,"%s %d",acStack_258,&local_25c);
        pMap[local_25c] = iVar5;
        iVar5 = iVar5 + 1;
      }
      bVar2 = CFileMgr::ReadLine(id,local_158,0x100);
    } while (bVar2);
  }
  iVar3 = CFileMgr::CloseFile(id);
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660bc0` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x660bc4` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x660bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x660bc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 4 | `0x660be4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 5 | `0x660be4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x660be4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x660bf4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000091, 8)` | Direct function call |
| 8 | `0x660bf4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x660bf4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x660bf4` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 11 | `0x660c00` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 12 | `0x660c00` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x660c00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x660c00` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x859b2b, 8)` | Direct copy/assignment of a value |
| 15 | `0x660c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4010, 8), (unique, 0x10000089, 8)` | Direct function call |
| 16 | `0x660c10` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x660c10` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x660c10` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 19 | `0x660c1c` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000099, 8)` | Direct function call |
| 20 | `0x660c1c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x660c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x660c1c` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 23 | `0x660c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x660c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 25 | `0x660c2c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x660c2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x660c30` | **CBRANCH** | `` | `(ram, 0x660c8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x660c38` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x660c40` | **BRANCH** | `` | `(ram, 0x660c68, 1)` | Unconditional jump to target address |
| 30 | `0x660c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x660c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x660c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x660c54` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), (u...` | Direct function call |
| 34 | `0x660c54` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x660c54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x660c54` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 37 | `0x660c58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffda4, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x660c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 39 | `0x660c5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x660c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x660c64` | **BRANCH** | `` | `(ram, 0x660c78, 1)` | Unconditional jump to target address |
| 42 | `0x660c68` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x660c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x660c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x660c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 46 | `0x660c70` | **CBRANCH** | `` | `(ram, 0x660c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x660c74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x660c74` | **CBRANCH** | `` | `(ram, 0x660c44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x660c78` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x660c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x660c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x660c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x660c84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 54 | `0x660c84` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x660c84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x660c88` | **CBRANCH** | `` | `(ram, 0x660c68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x660c90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x660c94` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 59 | `0x660c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x660c94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 61 | `0x660c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 62 | `0x660ca0` | **CBRANCH** | `` | `(ram, 0x660cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x660cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x660cc0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 65 | `0x660cc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 88 | 154 | 66 |
| iVar3 | (register, 0x4000, 4) | ? | — | 154 | 207 | 53 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 246 | 555 | 309 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 242 | 555 | 313 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 553 | 554 | 1 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 554 | 555 | 1 |
| pMap | (register, 0x4008, 8) | ? | — | 56 | 732 | 676 |
| lVar4 | (register, 0x4040, 8) | ? | — | 37 | 163 | 126 |
| pName | (register, 0x4010, 8) | ? | — | 88 | 88 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 103 | 108 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 146 | 151 | 5 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 36 | 275 | 239 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 574 | 574 | 0 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 574 | 575 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 575 | 576 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 576 | 577 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 577 | 578 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 578 | 579 | 1 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 579 | 586 | 7 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 236 | 584 | 348 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 580 | 586 | 6 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 581 | 584 | 3 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | ? | — | 581 | 586 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 587 | 587 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 587 | 588 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 588 | 589 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 589 | 590 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 590 | 591 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 591 | 592 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 592 | 599 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 593 | 597 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 128 | 599 | 471 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 594 | 597 | 3 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 594 | 599 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMap | int * | 1 |
| pName | char * | 1 |
| this | CDecisionMakerTypes * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40c0, 4) | 0x660c68 | STORE@0x660c5c, INT_ADD@0x660c60, MULTIEQUAL@0x660c78, MULTIEQUAL@0x660c78 |
| iVar5 | (register, 0x40c0, 4) | 0x660c78 | MULTIEQUAL@0x660c68 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | 0x660c68 | INDIRECT@0x660c54, MULTIEQUAL@0x660c78, MULTIEQUAL@0x660c78 |
| local_25c | (stack, 0xfffffffffffffda4, 4) | 0x660c78 | INDIRECT@0x660c84 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | 0x660c68 | INT_NOTEQUAL@0x660c6c, INT_NOTEQUAL@0x660c74, INDIRECT@0x660c54, MULTIEQUAL@0x660c78, M... |
| local_158 | (stack, 0xfffffffffffffea8, 1) | 0x660c78 | INDIRECT@0x660c84 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 78

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x660ba4 | — |
| block_1 | BlockNode | B1 | 0x660c34 | — |
| block_2 | BlockNode | B2 | 0x660c68 | — |
| block_3 | BlockNode | B3 | 0x660c74 | — |
| block_4 | BlockNode | B4 | 0x660c44 | — |
| block_5 | BlockNode | B5 | 0x660c78 | — |
| block_6 | BlockNode | B6 | 0x660c8c | — |
| block_7 | BlockNode | B7 | 0x660cc0 | — |
| block_8 | BlockNode | B8 | 0x660ca4 | — |
| stmt_0 | StmtNode | call | 0x660bc0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x660bc4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x660bc4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x660bc4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_8 | StmtNode | call | 0x660be4 | 4 |
| expr_9 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x18... | — | — |
| stmt_10 | StmtNode | assignment | 0x660be4 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x660be4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | call | 0x660bf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000091, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x660bf4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x660bf4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x660bf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000091, 8) (const, 0x856ffd, 8) | — | — |
| stmt_22 | StmtNode | call | 0x660c00 | 11 |
| expr_23 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x660c00 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x660c00 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x660c00 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b1, 8) (const, 0x859b2b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x660c10 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x660c10 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x660c10 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x660c10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (const, 0x845fd1, 8) | — | — |
| stmt_38 | StmtNode | call | 0x660c1c | 19 |
| expr_39 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000099, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x660c1c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x5c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x660c1c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x5c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x660c1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (const, 0x856ffd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x660c20 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x660c2c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x660c2c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x660c2c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x660c30 | 27 |
| expr_55 | ExprNode | None (ram, 0x660c8c, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x660c38 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x660c40 | 29 |
| expr_59 | ExprNode | None (ram, 0x660c68, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x660c44 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x660c48 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x660c4c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda4, 8) | — | — |
| stmt_66 | StmtNode | call | 0x660c54 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), (uniq... | — | — |
| stmt_68 | StmtNode | assignment | 0x660c54 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0xe9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x660c54 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0xe9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x660c54 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a9, 8) (const, 0x857df1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x660c58 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (stack, 0xfffffffffffffda4, 4) | — | — |
| stmt_76 | StmtNode | store | 0x660c5c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x660c5c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | assignment | 0x660c60 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x660c64 | 41 |
| expr_83 | ExprNode | None (ram, 0x660c78, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x660c68 | 42 |
| expr_85 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x660c68 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x660c68 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x660c6c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffea8, 1), (const, 0xa, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x660c70 | 46 |
| expr_93 | ExprNode | None (ram, 0x660c78, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x660c74 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x660c74 | 48 |
| expr_97 | ExprNode | None (ram, 0x660c44, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x660c78 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x660c78 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x660c78 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x660c78 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x660c84 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x660c84 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x660c84 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x660c88 | 56 |
| expr_113 | ExprNode | None (ram, 0x660c68, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | call | 0x660c90 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x660c94 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x660c94 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x660c94 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x660c9c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x660ca0 | 62 |
| expr_125 | ExprNode | None (ram, 0x660cc0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | return | 0x660cbc | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x660cc0 | 64 |
| expr_129 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | return | 0x660cc0 | 65 |
| expr_131 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660bc0 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x660bc4 | (unique, 0x100000e9, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000e9, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x660bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x660bc4 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 4 | 0x660be4 | (ram, 0x31fff0, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0x180, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 5 | 0x660be4 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x38, 4) | inferred |
| 6 | 0x660be4 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x38, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x38, 4) | inferred |
| 7 | 0x660bf4 | (ram, 0x319540, 8)((unique, 0x10000091, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000091, 8) | inferred |
| 8 | 0x660bf4 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x43, 4) | inferred |
| 9 | 0x660bf4 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x43, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x43, 4) | inferred |
| 10 | 0x660bf4 | (unique, 0x10000091, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000091, 8) | (const, 0x856ffd, 8) | inferred |
| 11 | 0x660c00 | (ram, 0x319540, 8)((unique, 0x100000b1, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000b1, 8) | inferred |
| 12 | 0x660c00 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x4d, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x4d, 4) | inferred |
| 13 | 0x660c00 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x4d, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x4d, 4) | inferred |
| 14 | 0x660c00 | (unique, 0x100000b1, 8) = copy((const, 0x859b2b, 8)) | (unique, 0x100000b1, 8) | (const, 0x859b2b, 8) | inferred |
| 15 | 0x660c10 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4010, 8), (unique, 0x10000089, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4010, 8), (unique, 0x10000089, 8) | inferred |
| 16 | 0x660c10 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x58, 4) | inferred |
| 17 | 0x660c10 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x58, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x58, 4) | inferred |
| 18 | 0x660c10 | (unique, 0x10000089, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000089, 8) | (const, 0x845fd1, 8) | inferred |
| 19 | 0x660c1c | (ram, 0x319540, 8)((unique, 0x10000099, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000099, 8) | inferred |
| 20 | 0x660c1c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x5c, 4) | inferred |
| 21 | 0x660c1c | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x5c, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x5c, 4) | inferred |
| 22 | 0x660c1c | (unique, 0x10000099, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000099, 8) | (const, 0x856ffd, 8) | inferred |
| 23 | 0x660c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 24 | 0x660c2c | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 25 | 0x660c2c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x67, 4) | inferred |
| 26 | 0x660c2c | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x67, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x67, 4) | inferred |
| 27 | 0x660c30 | if ((register, 0x4000, 1)) goto (ram, 0x660c8c, 1) |  | (ram, 0x660c8c, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x660c38 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x660c40 | branch((ram, 0x660c68, 1)) |  | (ram, 0x660c68, 1) | inferred |
| 30 | 0x660c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 31 | 0x660c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 32 | 0x660c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda4, 8) | inferred |
| 33 | 0x660c54 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), ... | inferred |
| 34 | 0x660c54 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0xe9, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0xe9, 4) | inferred |
| 35 | 0x660c54 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0xe9, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0xe9, 4) | inferred |
| 36 | 0x660c54 | (unique, 0x100000a9, 8) = copy((const, 0x857df1, 8)) | (unique, 0x100000a9, 8) | (const, 0x857df1, 8) | inferred |
| 37 | 0x660c58 | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffda4, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffda4, 4) | inferred |
| 38 | 0x660c5c | *((unique, 0xe300, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4) | exact |
| 39 | 0x660c5c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 40 | 0x660c60 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 41 | 0x660c64 | branch((ram, 0x660c78, 1)) |  | (ram, 0x660c78, 1) | inferred |
| 42 | 0x660c68 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 43 | 0x660c68 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4) | inferred |
| 44 | 0x660c68 | (stack, 0xfffffffffffffea8, 1) = phi((stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1) | inferred |
| 45 | 0x660c6c | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffea8, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0xa, 1) | inferred |
| 46 | 0x660c70 | if ((register, 0x108, 1)) goto (ram, 0x660c78, 1) |  | (ram, 0x660c78, 1), (register, 0x108, 1) | inferred |
| 47 | 0x660c74 | (unique, 0x31300, 1) = int_notequal((stack, 0xfffffffffffffea8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x0, 1) | inferred |
| 48 | 0x660c74 | if ((unique, 0x31300, 1)) goto (ram, 0x660c44, 1) |  | (ram, 0x660c44, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x660c78 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x660c78 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (st... | inferred |
| 51 | 0x660c78 | (stack, 0xfffffffffffffea8, 1) = phi((stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (stack, 0xfffffffffffffea8, 1), (st... | inferred |
| 52 | 0x660c78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 53 | 0x660c84 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 54 | 0x660c84 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x92, 4) | inferred |
| 55 | 0x660c84 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x92, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x92, 4) | inferred |
| 56 | 0x660c88 | if ((register, 0x4000, 1)) goto (ram, 0x660c68, 1) |  | (ram, 0x660c68, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x660c90 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x660c94 | (unique, 0x100000f1, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000f1, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 59 | 0x660c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x660c94 | (unique, 0xc200, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8) | inferred |
| 61 | 0x660c9c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x660ca0 | if ((register, 0x108, 1)) goto (ram, 0x660cc0, 1) |  | (ram, 0x660cc0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x660cbc | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x660cc0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x660cc0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x660ba4\n0x660c30"]
    BB1["Block 1\n0x660c34\n0x660c40"]
    BB2["Block 2\n0x660c68\n0x660c70"]
    BB3["Block 3\n0x660c74\n0x660c74"]
    BB4["Block 4\n0x660c44\n0x660c64"]
    BB5["Block 5\n0x660c78\n0x660c88"]
    BB6["Block 6\n0x660c8c\n0x660ca0"]
    BB7["Block 7\n0x660cc0\n0x660cc0"]
    BB8["Block 8\n0x660ca4\n0x660cbc"]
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
| 0 | 0x660ba4 | 0x660c30 | 0 | 2 |
| 1 | 0x660c34 | 0x660c40 | 1 | 1 |
| 2 | 0x660c68 | 0x660c70 | 2 | 2 |
| 3 | 0x660c74 | 0x660c74 | 1 | 2 |
| 4 | 0x660c44 | 0x660c64 | 1 | 1 |
| 5 | 0x660c78 | 0x660c88 | 3 | 2 |
| 6 | 0x660c8c | 0x660ca0 | 2 | 2 |
| 7 | 0x660cc0 | 0x660cc0 | 1 | 0 |
| 8 | 0x660ca4 | 0x660cbc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x660ba4\n0x660c33"]
    BB1["Block 1\n0x660c34\n0x660c43"]
    BB2["Block 2\n0x660c44\n0x660c53"]
    BB3["Block 3\n0x660c54\n0x660c67"]
    BB4["Block 4\n0x660c68\n0x660c73"]
    BB5["Block 5\n0x660c74\n0x660c77"]
    BB6["Block 6\n0x660c78\n0x660c8b"]
    BB7["Block 7\n0x660c8c\n0x660ca3"]
    BB8["Block 8\n0x660ca4\n0x660cbf"]
    BB9["Block 9\n0x660cc0\n0x660cc3"]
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
| 0 | 0x660ba4 | 0x660c33 | 36 |
| 1 | 0x660c34 | 0x660c43 | 4 |
| 2 | 0x660c44 | 0x660c53 | 4 |
| 3 | 0x660c54 | 0x660c67 | 5 |
| 4 | 0x660c68 | 0x660c73 | 3 |
| 5 | 0x660c74 | 0x660c77 | 1 |
| 6 | 0x660c78 | 0x660c8b | 5 |
| 7 | 0x660c8c | 0x660ca3 | 6 |
| 8 | 0x660ca4 | 0x660cbf | 7 |
| 9 | 0x660cc0 | 0x660cc3 | 1 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMap | int * |
| parameter | pName | char * |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEventIndices["LoadEventIndices"]
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> LoadEventIndices
    None_callee[""]
    LoadEventIndices -->|"call"| None_callee
    memset_callee["memset"]
    LoadEventIndices -->|"call"| memset_callee
    SetDir_callee["SetDir"]
    LoadEventIndices -->|"call"| SetDir_callee
    SetDir_callee["SetDir"]
    LoadEventIndices -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadEventIndices -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    LoadEventIndices -->|"call"| SetDir_callee
    ReadLine_callee["ReadLine"]
    LoadEventIndices -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadEventIndices -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    LoadEventIndices -->|"call"| ReadLine_callee
    CloseFile_callee["CloseFile"]
    LoadEventIndices -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadEventIndices -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x319df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x660bc0` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x660be4` | No | Yes | memset |
| `SetDir` | `CFileMgr` | `0x319540` | `0x660bf4` | No | Yes | SetDir |
| `SetDir` | `CFileMgr` | `0x319540` | `0x660c00` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x660c10` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x660c1c` | No | Yes | SetDir |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x660c2c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x660c54` | No | Yes | sscanf |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x660c84` | No | Yes | ReadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x660c90` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x660cc0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfa8` | — | — | DATA | No | Yes |
| `0x319dfc` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87b6f8` | — | — | INDIRECTION | No | Yes |
| `0x8dcb50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

