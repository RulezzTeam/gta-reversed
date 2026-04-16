# Function: `AddToCheatString`

> **Qualified Name:** `CCheat::AddToCheatString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c34ac` |
| **Signature** | `void AddToCheatString(char NewChar)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x4c34ac` .. `0x4c36c7` |

## Function Metadata

**Comment:**

cheat.cpp:956
DWARF DIE: 5055ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c34ac
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void AddToCheatString(char NewChar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: GetKey @ 0x324360 | CKeyGen
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 */

/* cheat.cpp:956
   DWARF DIE: 5055ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::AddToCheatString(char NewChar)

{
  bool bVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  uint32 uVar5;
  size_t sVar6;
  GxtChar *pGVar7;
  long lVar8;
  char acStack_79 [33];
  long local_58;
  
                    /* Unresolved local var: bool bDisplayedCheatWarning@[???]
                       Unresolved local var: char[30] testStr@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint32 len@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: uint32 hashKey@[???] */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (!CCutsceneMgr::ms_running) {
    lVar8 = 0x1d;
    do {
      pcVar2 = m_CheatString + lVar8;
      lVar4 = lVar8 + 3;
      lVar8 = lVar8 + -1;
      *pcVar2 = *(char *)((long)&m_nLastScriptBypasstime + lVar4);
    } while (0 < lVar8);
    m_CheatString[0x1d] = '\0';
    m_CheatString[0] = NewChar;
    sVar6 = strlen(m_CheatString);
    if (5 < (int)sVar6) {
      sVar6 = (long)(int)sVar6;
      do {
        strncpy(acStack_79 + 1,m_CheatString,sVar6);
        acStack_79[sVar6 + 1] = '\0';
        uVar5 = CKeyGen::GetKey(acStack_79 + 1);
        lVar8 = 0;
        do {
          if (m_aCheatHashKeys[lVar8] == uVar5) {
            if (m_aCheatsActive[lVar8] == '\0') {
              pGVar7 = CText::Get(&TheText,"CHEAT1");
              CHud::SetHelpMessage("CHEAT1",pGVar7,true,false,false,0);
              if ((AddToCheatString(char)::bDisplayedCheatWarning & 1) == 0) {
                pGVar7 = CText::Get(&TheText,"YOUCHTD");
                CHud::SetHelpMessage("YOUCHTD",pGVar7,true,false,false,0);
                AddToCheatString(char)::bDisplayedCheatWarning = 1;
              }
            }
            else {
              pGVar7 = CText::Get(&TheText,"CHEAT8");
              CHud::SetHelpMessage("CHEAT8",pGVar7,true,false,false,0);
            }
            CStats::IncrementStat(0x89,1.0);
                    /* Begin: inline void ActivateCheat(uint32 ch) */
            m_bHasPlayerCheated = '\x01';
            if (m_aCheatFunctions[lVar8] == (CheatFunction)0x0) {
              m_CheatString[0] = '\0';
              m_aCheatsActive[lVar8] = m_aCheatsActive[lVar8] == '\0';
            }
            else {
              (*m_aCheatFunctions[lVar8])();
              m_CheatString[0] = '\0';
            }
            goto LAB_004c3698;
          }
          bVar1 = lVar8 < 0x6e;
          lVar8 = lVar8 + 1;
        } while (bVar1);
        acStack_79[sVar6] = '\0';
        bVar1 = 6 < (long)sVar6;
        sVar6 = sVar6 - 1;
      } while (bVar1);
    }
  }
LAB_004c3698:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c34c8` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c34cc` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c34cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c34cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 4 | `0x4c34e0` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1)` | Boolean NOT (logical negation) |
| 5 | `0x4c34e0` | **CBRANCH** | `` | `(ram, 0x4c3698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c34ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1d, 8)` | Direct copy/assignment of a value |
| 7 | `0x4c34f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4c34f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4c34f0` | **MULTIEQUAL** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (ram, 0xa76980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4c34f0` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4c34f0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c34f0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xa76954, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c34f4` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (unique, 0x1000016f, 8)` | Integer addition |
| 14 | `0x4c34f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x4c34f4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xa76950, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c34f4` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 17 | `0x4c34f4` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 18 | `0x4c34f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 19 | `0x4c34f8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 20 | `0x4c3500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 21 | `0x4c3500` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c3500` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c3500` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c3504` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 25 | `0x4c3504` | **CBRANCH** | `` | `(ram, 0x4c34f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c3510` | **COPY** | `(ram, 0xa76971, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c3514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000147, 8)` | Direct function call |
| 28 | `0x4c3514` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c3514` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c3514` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c3514` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(unique, 0x10000208, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c3514` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c3514` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c3514` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xa76954, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c3514` | **COPY** | `(unique, 0x10000208, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 36 | `0x4c3518` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4c351c` | **INT_SLESS** | `(unique, 0x33200, 1)` | `(const, 0x5, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 38 | `0x4c351c` | **CBRANCH** | `` | `(ram, 0x4c3520, 1), (unique, 0x33200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4c3534` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4c3538` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c353c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001e8, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c353c` | **MULTIEQUAL** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (ram, 0xa76980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c353c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4c353c` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c353c` | **MULTIEQUAL** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (ram, 0xa76954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c353c` | **MULTIEQUAL** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (ram, 0xa76971, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c353c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4c353c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff87, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c353c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c3548` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x1000014f, 8), (r...` | Direct function call |
| 51 | `0x4c3548` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c3548` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c3548` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c3548` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c3548` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c3548` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c3548` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xa76954, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c354c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff87, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c354c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4c3550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x4c3550` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c3550` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x4c3550` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff87, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c3550` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8), (unique, 0x100001a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4c3554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x4c3554` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c3554` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c3554` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c3554` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c3554` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c3554` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c3558` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c3558` | **COPY** | `(unique, 0x100001f8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c355c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x4c355c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c355c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x95f2f0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4c355c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4c3560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 79 | `0x4c3564` | **CBRANCH** | `` | `(ram, 0x4c3588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4c356c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x4c3570` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x6e, 8)` | Signed integer less-than (<) |
| 82 | `0x4c3570` | **CBRANCH** | `` | `(ram, 0x4c355c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4c3570` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x4c3578` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 85 | `0x4c357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x4c357c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c357c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff87, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c357c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4c3580` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6, 8), (unique, 0x10000221, 8)` | Signed integer less-than (<) |
| 90 | `0x4c3580` | **CBRANCH** | `` | `(ram, 0x4c353c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4c3580` | **COPY** | `(unique, 0x100001f0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 92 | `0x4c3580` | **CAST** | `(unique, 0x10000221, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 93 | `0x4c3590` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000117, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4c3590` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x4c3590` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c3594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x4c3594` | **CBRANCH** | `` | `(ram, 0x4c35d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4c35ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000157, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 99 | `0x4c35ac` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c35ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c35ac` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c35ac` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c35ac` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c35ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c35ac` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x83fe87, 8)` | Direct copy/assignment of a value |
| 106 | `0x4c35ac` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4c35c8` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000df, 8), (register, 0x4000, 8), (...` | Direct function call |
| 108 | `0x4c35c8` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c35c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c35c8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c35c8` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c35c8` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c35c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c35c8` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x83fe87, 8)` | Direct copy/assignment of a value |
| 115 | `0x4c35cc` | **BRANCH** | `` | `(ram, 0x4c364c, 1)` | Unconditional jump to target address |
| 116 | `0x4c35e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000015f, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 117 | `0x4c35e4` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c35e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c35e4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c35e4` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c35e4` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c35e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c35e4` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x83fe8e, 8)` | Direct copy/assignment of a value |
| 124 | `0x4c35e4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4c3604` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000ef, 8), (register, 0x4000, 8), (...` | Direct function call |
| 126 | `0x4c3604` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c3604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c3604` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c3604` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c3604` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c3604` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c3604` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x83fe8e, 8)` | Direct copy/assignment of a value |
| 133 | `0x4c3610` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x4c3610` | **CBRANCH** | `` | `(ram, 0x4c364c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4c3610` | **INT_AND** | `(unique, 0x100000cc, 1)` | `(ram, 0xa76980, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x4c3628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000167, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 137 | `0x4c3628` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c3628` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c3628` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c3628` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c3628` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c3628` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c3628` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x83fe95, 8)` | Direct copy/assignment of a value |
| 144 | `0x4c3628` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4c3644` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000ff, 8), (register, 0x4000, 8), (...` | Direct function call |
| 146 | `0x4c3644` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c3644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c3644` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c3644` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c3644` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c3644` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c3644` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x83fe95, 8)` | Direct copy/assignment of a value |
| 153 | `0x4c3648` | **COPY** | `(ram, 0xa76980, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 154 | `0x4c364c` | **MULTIEQUAL** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4c364c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4c364c` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4c364c` | **MULTIEQUAL** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4c364c` | **MULTIEQUAL** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4c364c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4c3654` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x89, 2), (const, 0x3f800000, 4)` | Direct function call |
| 161 | `0x4c3654` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c3654` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c3654` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c3654` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c3654` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c3654` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c3668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x4c3668` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x95ef78, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4c3668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4c3670` | **COPY** | `(ram, 0xa7694f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x4c3674` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x4c3674` | **CBRANCH** | `` | `(ram, 0x4c3684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4c3678` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 174 | `0x4c3678` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c3678` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c3678` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c3678` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c3678` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c3678` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c367c` | **COPY** | `(ram, 0xa76954, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x4c3680` | **BRANCH** | `` | `(ram, 0x4c3698, 1)` | Unconditional jump to target address |
| 182 | `0x4c3684` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011f, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4c3684` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x4c3684` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c3688` | **COPY** | `(ram, 0xa76954, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x4c368c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x4c3694` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000127, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4c3694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1)` | Store value to memory address |
| 189 | `0x4c3694` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c3694` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c3694` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c3694` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c3694` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c3694` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4c3698` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 196 | `0x4c3698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x4c3698` | **MULTIEQUAL** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4c3698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4c3698` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4c3698` | **MULTIEQUAL** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4c3698` | **MULTIEQUAL** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4c3698` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4c3698` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 204 | `0x4c36a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 205 | `0x4c36a4` | **CBRANCH** | `` | `(ram, 0x4c36c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4c36c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 207 | `0x4c36c0` | **COPY** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1)` | Direct copy/assignment of a value |
| 208 | `0x4c36c0` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 209 | `0x4c36c0` | **COPY** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1)` | Direct copy/assignment of a value |
| 210 | `0x4c36c0` | **COPY** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1)` | Direct copy/assignment of a value |
| 211 | `0x4c36c0` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 212 | `0x4c36c4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 213 | `0x4c36c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 214 | `0x4c36c4` | **INDIRECT** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c36c4` | **COPY** | `(ram, 0xa76980, 1)` | `(ram, 0xa76980, 1)` | Direct copy/assignment of a value |
| 216 | `0x4c36c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c36c4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c36c4` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 219 | `0x4c36c4` | **INDIRECT** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c36c4` | **COPY** | `(ram, 0xa76954, 1)` | `(ram, 0xa76954, 1)` | Direct copy/assignment of a value |
| 221 | `0x4c36c4` | **INDIRECT** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c36c4` | **COPY** | `(ram, 0xa76971, 1)` | `(ram, 0xa76971, 1)` | Direct copy/assignment of a value |
| 223 | `0x4c36c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4c36c4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewChar | (register, 0x4000, 1) | ? | — | 1395 | 1395 | 0 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 390 | 402 | 12 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 425 | 436 | 11 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 304 | 315 | 11 |
| lVar8 | (unique, 0x100001f8, 8) | ? | — | 924 | 1393 | 469 |
| lVar8 | (unique, 0x10000200, 8) | ? | — | 924 | 1394 | 470 |
| lVar8 | (register, 0x4048, 8) | ? | — | 54 | 1375 | 1321 |
| lVar8 | (register, 0x4048, 8) | ? | — | 50 | 885 | 835 |
| lVar8 | (register, 0x4048, 8) | ? | — | 61 | 885 | 824 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 197 | 1389 | 1192 |
| uVar5 | (register, 0x4000, 4) | ? | — | 166 | 178 | 12 |
| sVar6 | (unique, 0x100001e8, 8) | ? | — | 923 | 1391 | 468 |
| sVar6 | (unique, 0x100001f0, 8) | ? | — | 923 | 1392 | 469 |
| sVar6 | (register, 0x4000, 8) | ? | — | 88 | 735 | 647 |
| sVar6 | (register, 0x40a0, 8) | ? | — | 150 | 1399 | 1249 |
| lVar3 | (unique, 0x1000006c, 8) | ? | — | 35 | 466 | 431 |
| lVar4 | (unique, 0x1000016f, 8) | ? | — | 58 | 1375 | 1317 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 1107 | 1071 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1093 | 1109 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1094 | 1109 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1094 | 1105 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1095 | 1105 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1095 | 1106 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1106 | 1109 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1100 | 1101 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1101 | 1108 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1096 | 1097 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1097 | 1108 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1098 | 1099 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1099 | 1108 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1102 | 1108 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1102 | 1107 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1103 | 1107 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 234 | 1107 | 873 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1104 | 1104 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 201 | 202 | 1 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 223 | 224 | 1 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 54 | 74 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewChar | char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4048, 8) | 0x4c34f0 | PTRADD@0x4c34f0, INT_ADD@0x4c34f4, INT_ADD@0x4c34f8 |
| lVar8 | (register, 0x40b0, 8) | 0x4c355c | PTRADD@0x4c355c, PTRADD@0x4c3590, PTRADD@0x4c3668, PTRADD@0x4c3684, PTRADD@0x4c3694, IN... |
| sVar6 | (register, 0x40a0, 8) | 0x4c353c | CALL@0x4c3548, INT_ADD@0x4c3550, INT_SUB@0x4c3578, PTRADD@0x4c357c, CAST@0x4c3580 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4c353c | INDIRECT@0x4c3548 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4c364c | INDIRECT@0x4c3654 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4c3698 | INT_EQUAL@0x4c36a0, INDIRECT@0x4c36c4 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 96

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c34ac | — |
| block_1 | BlockNode | B1 | 0x4c34e4 | — |
| block_2 | BlockNode | B2 | 0x4c34f0 | — |
| block_3 | BlockNode | B3 | 0x4c3508 | — |
| block_4 | BlockNode | B4 | 0x4c351c | — |
| block_5 | BlockNode | B5 | 0x4c353c | — |
| block_6 | BlockNode | B6 | 0x4c355c | — |
| block_7 | BlockNode | B7 | 0x4c3588 | — |
| block_8 | BlockNode | B8 | 0x4c35d0 | — |
| block_9 | BlockNode | B9 | 0x4c3614 | — |
| block_10 | BlockNode | B10 | 0x4c3598 | — |
| block_11 | BlockNode | B11 | 0x4c364c | — |
| block_12 | BlockNode | B12 | 0x4c3684 | — |
| block_13 | BlockNode | B13 | 0x4c3678 | — |
| block_14 | BlockNode | B14 | 0x4c3568 | — |
| block_15 | BlockNode | B15 | 0x4c3574 | — |
| block_16 | BlockNode | B16 | 0x4c3698 | — |
| block_17 | BlockNode | B17 | 0x4c36c4 | — |
| block_18 | BlockNode | B18 | 0x4c36a8 | — |
| stmt_0 | StmtNode | call | 0x4c34c8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c34cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000209, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c34cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c34cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c34e0 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8925, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4c34e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c3698, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c34ec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c34f0 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013f, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x4c34f0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c34f0 | 9 |
| expr_19 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (ram, 0xa76980, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c34f0 | 10 |
| expr_21 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c34f0 | 11 |
| expr_23 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c34f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xa76954, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c34f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4c34f4 | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c34f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xa76950, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c34f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c34f4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000211, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c34f4 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000219, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c34f8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4c3500 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4d400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c3500 | 21 |
| expr_43 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c3500 | 22 |
| expr_45 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c3500 | 23 |
| expr_47 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c3504 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4c3504 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c34f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c3510 | 26 |
| expr_53 | ExprNode | (ram, 0xa76971, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x4c3514 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000147, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c3514 | 28 |
| expr_57 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c3514 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c3514 | 30 |
| expr_61 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3514 | 31 |
| expr_63 | ExprNode | (ram, 0xa76954, 1) (unique, 0x10000208, 1), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c3514 | 32 |
| expr_65 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c3514 | 33 |
| expr_67 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c3514 | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xa76954, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c3514 | 35 |
| expr_71 | ExprNode | (unique, 0x10000208, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c3518 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c351c | 37 |
| expr_75 | ExprNode | (unique, 0x33200, 1) (const, 0x5, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4c351c | 38 |
| expr_77 | ExprNode | None (ram, 0x4c3520, 1), (unique, 0x33200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c3534 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c3538 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c353c | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c353c | 42 |
| expr_85 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (ram, 0xa76980, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c353c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c353c | 44 |
| expr_89 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c353c | 45 |
| expr_91 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (ram, 0xa76954, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c353c | 46 |
| expr_93 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (ram, 0xa76971, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c353c | 47 |
| expr_95 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c353c | 48 |
| expr_97 | ExprNode | (unique, 0x10000187, 8) (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c353c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4c3548 | 50 |
| expr_101 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x1000014f, 8), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x4c3548 | 51 |
| expr_103 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x96, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c3548 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c3548 | 53 |
| expr_107 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x96, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c3548 | 54 |
| expr_109 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x96, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c3548 | 55 |
| expr_111 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3548 | 56 |
| expr_113 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c3548 | 57 |
| expr_115 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xa76954, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c354c | 58 |
| expr_117 | ExprNode | (unique, 0x10000197, 8) (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c354c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4c3550 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c3550 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c3550 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c3550 | 63 |
| expr_127 | ExprNode | (unique, 0x100001af, 8) (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3550 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001af, 8), (unique, 0x100001a7, 8), (const,... | — | — |
| stmt_130 | StmtNode | call | 0x4c3554 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c3554 | 66 |
| expr_133 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3554 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c3554 | 68 |
| expr_137 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0xa6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3554 | 69 |
| expr_139 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0xa6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c3554 | 70 |
| expr_141 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0xa6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c3554 | 71 |
| expr_143 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xa6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c3558 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c3558 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40b0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4c355c | 74 |
| expr_149 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c355c | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c355c | 76 |
| expr_153 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x95f2f0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c355c | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c3560 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4c3564 | 79 |
| expr_159 | ExprNode | None (ram, 0x4c3588, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c356c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c3570 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (register, 0x40b0, 8), (const, 0x6e, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4c3570 | 82 |
| expr_165 | ExprNode | None (ram, 0x4c355c, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c3570 | 83 |
| expr_167 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c3578 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4c357c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c357c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c357c | 87 |
| expr_175 | ExprNode | (unique, 0x100001cf, 8) (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c357c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cf, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x4c3580 | 89 |
| expr_179 | ExprNode | (unique, 0x2800, 1) (const, 0x6, 8), (unique, 0x10000221, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x4c3580 | 90 |
| expr_181 | ExprNode | None (ram, 0x4c353c, 1), (unique, 0x2800, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c3580 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f0, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c3580 | 92 |
| expr_185 | ExprNode | (unique, 0x10000221, 8) (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c3590 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000117, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x4c3590 | 94 |
| expr_189 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c3590 | 95 |
| expr_191 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c3594 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x4c3594 | 97 |
| expr_195 | ExprNode | None (ram, 0x4c35d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | call | 0x4c35ac | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000157, 8), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x4c35ac | 99 |
| expr_199 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x130, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c35ac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x130, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c35ac | 101 |
| expr_203 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x130, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c35ac | 102 |
| expr_205 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x130, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c35ac | 103 |
| expr_207 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x130, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c35ac | 104 |
| expr_209 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x130, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c35ac | 105 |
| expr_211 | ExprNode | (unique, 0x100000d7, 8) (const, 0x83fe87, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c35ac | 106 |
| expr_213 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_214 | StmtNode | call | 0x4c35c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000df, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_216 | StmtNode | assignment | 0x4c35c8 | 108 |
| expr_217 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x13b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c35c8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c35c8 | 110 |
| expr_221 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x13b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c35c8 | 111 |
| expr_223 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x13b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c35c8 | 112 |
| expr_225 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x13b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c35c8 | 113 |
| expr_227 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x13b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c35c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000df, 8) (const, 0x83fe87, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4c35cc | 115 |
| expr_231 | ExprNode | None (ram, 0x4c364c, 1) | — | — |
| stmt_232 | StmtNode | call | 0x4c35e4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000015f, 8), (unique, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c35e4 | 117 |
| expr_235 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x186, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c35e4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x186, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c35e4 | 119 |
| expr_239 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x186, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c35e4 | 120 |
| expr_241 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x186, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c35e4 | 121 |
| expr_243 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x186, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c35e4 | 122 |
| expr_245 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x186, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c35e4 | 123 |
| expr_247 | ExprNode | (unique, 0x100000e7, 8) (const, 0x83fe8e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c35e4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4c3604 | 125 |
| expr_251 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000ef, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_252 | StmtNode | assignment | 0x4c3604 | 126 |
| expr_253 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x192, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c3604 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x192, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c3604 | 128 |
| expr_257 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x192, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c3604 | 129 |
| expr_259 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x192, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c3604 | 130 |
| expr_261 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x192, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c3604 | 131 |
| expr_263 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x192, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c3604 | 132 |
| expr_265 | ExprNode | (unique, 0x100000ef, 8) (const, 0x83fe8e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c3610 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cc, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x4c3610 | 134 |
| expr_269 | ExprNode | None (ram, 0x4c364c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c3610 | 135 |
| expr_271 | ExprNode | (unique, 0x100000cc, 1) (ram, 0xa76980, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | call | 0x4c3628 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000167, 8), (unique, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x4c3628 | 137 |
| expr_275 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x1a9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c3628 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1a9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c3628 | 139 |
| expr_279 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x1a9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c3628 | 140 |
| expr_281 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x1a9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c3628 | 141 |
| expr_283 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x1a9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c3628 | 142 |
| expr_285 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x1a9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c3628 | 143 |
| expr_287 | ExprNode | (unique, 0x100000f7, 8) (const, 0x83fe95, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c3628 | 144 |
| expr_289 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4c3644 | 145 |
| expr_291 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000ff, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_292 | StmtNode | assignment | 0x4c3644 | 146 |
| expr_293 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x1b4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c3644 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c3644 | 148 |
| expr_297 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x1b4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c3644 | 149 |
| expr_299 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x1b4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c3644 | 150 |
| expr_301 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x1b4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c3644 | 151 |
| expr_303 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x1b4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c3644 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ff, 8) (const, 0x83fe95, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c3648 | 153 |
| expr_307 | ExprNode | (ram, 0xa76980, 1) (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c364c | 154 |
| expr_309 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c364c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x4c364c | 156 |
| expr_313 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c364c | 157 |
| expr_315 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c364c | 158 |
| expr_317 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c364c | 159 |
| expr_319 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_320 | StmtNode | call | 0x4c3654 | 160 |
| expr_321 | ExprNode | None (ram, 0x324570, 8), (const, 0x89, 2), (const, 0x3f800000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c3654 | 161 |
| expr_323 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x144, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c3654 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c3654 | 163 |
| expr_327 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x144, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c3654 | 164 |
| expr_329 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x144, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c3654 | 165 |
| expr_331 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x144, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c3654 | 166 |
| expr_333 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x144, 4) | — | — |
| stmt_334 | StmtNode | load | 0x4c3668 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c3668 | 168 |
| expr_337 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0x95ef78, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c3668 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x4c3670 | 170 |
| expr_341 | ExprNode | (ram, 0xa7694f, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c3674 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x4c3674 | 172 |
| expr_345 | ExprNode | None (ram, 0x4c3684, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | call | 0x4c3678 | 173 |
| expr_347 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c3678 | 174 |
| expr_349 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x158, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c3678 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x158, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c3678 | 176 |
| expr_353 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x158, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c3678 | 177 |
| expr_355 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x158, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c3678 | 178 |
| expr_357 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x158, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c3678 | 179 |
| expr_359 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x158, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c367c | 180 |
| expr_361 | ExprNode | (ram, 0xa76954, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x4c3680 | 181 |
| expr_363 | ExprNode | None (ram, 0x4c3698, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c3684 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011f, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | load | 0x4c3684 | 183 |
| expr_367 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c3684 | 184 |
| expr_369 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c3688 | 185 |
| expr_371 | ExprNode | (ram, 0xa76954, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c368c | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c3694 | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000127, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | store | 0x4c3694 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c3694 | 189 |
| expr_379 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x178, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c3694 | 190 |
| expr_381 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x178, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c3694 | 191 |
| expr_383 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x178, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c3694 | 192 |
| expr_385 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x178, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c3694 | 193 |
| expr_387 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x178, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c3694 | 194 |
| expr_389 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c3698 | 195 |
| expr_391 | ExprNode | (unique, 0x10000229, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4c3698 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c3698 | 197 |
| expr_395 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1)... | — | — |
| stmt_396 | StmtNode | assignment | 0x4c3698 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x4c3698 | 199 |
| expr_399 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1)... | — | — |
| stmt_400 | StmtNode | assignment | 0x4c3698 | 200 |
| expr_401 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1)... | — | — |
| stmt_402 | StmtNode | assignment | 0x4c3698 | 201 |
| expr_403 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1)... | — | — |
| stmt_404 | StmtNode | assignment | 0x4c3698 | 202 |
| expr_405 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_406 | StmtNode | assignment | 0x4c3698 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c36a0 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4c36a4 | 205 |
| expr_411 | ExprNode | None (ram, 0x4c36c4, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | return | 0x4c36c0 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c36c0 | 207 |
| expr_415 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c36c0 | 208 |
| expr_417 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c36c0 | 209 |
| expr_419 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c36c0 | 210 |
| expr_421 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c36c0 | 211 |
| expr_423 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_424 | StmtNode | call | 0x4c36c4 | 212 |
| expr_425 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_426 | StmtNode | return | 0x4c36c4 | 213 |
| expr_427 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c36c4 | 214 |
| expr_429 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1), (const, 0x115, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c36c4 | 215 |
| expr_431 | ExprNode | (ram, 0xa76980, 1) (ram, 0xa76980, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c36c4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c36c4 | 217 |
| expr_435 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x115, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c36c4 | 218 |
| expr_437 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c36c4 | 219 |
| expr_439 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1), (const, 0x115, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c36c4 | 220 |
| expr_441 | ExprNode | (ram, 0xa76954, 1) (ram, 0xa76954, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c36c4 | 221 |
| expr_443 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1), (const, 0x115, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c36c4 | 222 |
| expr_445 | ExprNode | (ram, 0xa76971, 1) (ram, 0xa76971, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c36c4 | 223 |
| expr_447 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x115, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c36c4 | 224 |
| expr_449 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c34c8 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c34cc | (unique, 0x10000209, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000209, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c34cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c34cc | (unique, 0xc200, 8) = cast((unique, 0x10000209, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8) | inferred |
| 4 | 0x4c34e0 | (unique, 0x31300, 1) = bool_negate((ram, 0xca8925, 1)) | (unique, 0x31300, 1) | (ram, 0xca8925, 1) | inferred |
| 5 | 0x4c34e0 | if ((unique, 0x31300, 1)) goto (ram, 0x4c3698, 1) |  | (ram, 0x4c3698, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x4c34ec | (register, 0x4048, 8) = copy((const, 0x1d, 8)) | (register, 0x4048, 8) | (const, 0x1d, 8) | inferred |
| 7 | 0x4c34f0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4c34f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x4c34f0 | (ram, 0xa76980, 1) = phi((ram, 0xa76980, 1), (ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (ram, 0xa76980, 1) | inferred |
| 10 | 0x4c34f0 | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 11 | 0x4c34f0 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 12 | 0x4c34f0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xa76954, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xa76954, 8) | inferred |
| 13 | 0x4c34f4 | (unique, 0x10000219, 8) = (unique, 0x10000211, 8) + (unique, 0x1000016f, 8) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (unique, 0x1000016f, 8) | exact |
| 14 | 0x4c34f4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x4c34f4 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xa76950, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xa76950, 8) | inferred |
| 16 | 0x4c34f4 | (unique, 0x1000016f, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x1000016f, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 17 | 0x4c34f4 | (unique, 0x10000211, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x10000211, 8) | (unique, 0x1000012f, 8) | inferred |
| 18 | 0x4c34f4 | (unique, 0xcb00, 8) = cast((unique, 0x10000219, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000219, 8) | inferred |
| 19 | 0x4c34f8 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 20 | 0x4c3500 | *((unique, 0x24100, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4d400, 1) | exact |
| 21 | 0x4c3500 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x4a, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x4a, 4) | inferred |
| 22 | 0x4c3500 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x4a, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x4a, 4) | inferred |
| 23 | 0x4c3500 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4a, 4) | inferred |
| 24 | 0x4c3504 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x4c3504 | if ((unique, 0x2800, 1)) goto (ram, 0x4c34f0, 1) |  | (ram, 0x4c34f0, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x4c3510 | (ram, 0xa76971, 1) = copy((const, 0x0, 1)) | (ram, 0xa76971, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4c3514 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000147, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000147, 8) | inferred |
| 28 | 0x4c3514 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x58, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x58, 4) | inferred |
| 29 | 0x4c3514 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x58, 4) | inferred |
| 30 | 0x4c3514 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x58, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x58, 4) | inferred |
| 31 | 0x4c3514 | (ram, 0xa76954, 1) = indirect((unique, 0x10000208, 1), (const, 0x58, 4)) | (ram, 0xa76954, 1) | (unique, 0x10000208, 1), (const, 0x58, 4) | inferred |
| 32 | 0x4c3514 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x58, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x58, 4) | inferred |
| 33 | 0x4c3514 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x58, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x58, 4) | inferred |
| 34 | 0x4c3514 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xa76954, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xa76954, 8) | inferred |
| 35 | 0x4c3514 | (unique, 0x10000208, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000208, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x4c3518 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4c351c | (unique, 0x33200, 1) = int_sless((const, 0x5, 4), (register, 0x4000, 4)) | (unique, 0x33200, 1) | (const, 0x5, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x4c351c | if ((unique, 0x33200, 1)) goto (ram, 0x4c3520, 1) |  | (ram, 0x4c3520, 1), (unique, 0x33200, 1) | inferred |
| 39 | 0x4c3534 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 40 | 0x4c3538 | (unique, 0x100001e8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001e8, 8) | (register, 0x40a0, 8) | inferred |
| 41 | 0x4c353c | (register, 0x40a0, 8) = phi((unique, 0x100001e8, 8), (unique, 0x100001f0, 8)) | (register, 0x40a0, 8) | (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | inferred |
| 42 | 0x4c353c | (ram, 0xa76980, 1) = phi((ram, 0xa76980, 1), (ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (ram, 0xa76980, 1) | inferred |
| 43 | 0x4c353c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 44 | 0x4c353c | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 45 | 0x4c353c | (ram, 0xa76954, 1) = phi((ram, 0xa76954, 1), (ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (ram, 0xa76954, 1) | inferred |
| 46 | 0x4c353c | (ram, 0xa76971, 1) = phi((ram, 0xa76971, 1), (ram, 0xa76971, 1)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (ram, 0xa76971, 1) | inferred |
| 47 | 0x4c353c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 48 | 0x4c353c | (unique, 0x10000187, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff87, 8)) | (unique, 0x10000187, 8) | (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | inferred |
| 49 | 0x4c353c | (unique, 0x23700, 8) = ptradd((unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4c3548 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x1000014f, 8), (register, 0x40a0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x1000014f, 8), ... | inferred |
| 51 | 0x4c3548 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x96, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x96, 4) | inferred |
| 52 | 0x4c3548 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | inferred |
| 53 | 0x4c3548 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x96, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x96, 4) | inferred |
| 54 | 0x4c3548 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x96, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x96, 4) | inferred |
| 55 | 0x4c3548 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x96, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x96, 4) | inferred |
| 56 | 0x4c3548 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x96, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x96, 4) | inferred |
| 57 | 0x4c3548 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xa76954, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xa76954, 8) | inferred |
| 58 | 0x4c354c | (unique, 0x10000197, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff87, 8)) | (unique, 0x10000197, 8) | (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | inferred |
| 59 | 0x4c354c | (unique, 0x23700, 8) = ptradd((unique, 0x10000197, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4c3550 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 61 | 0x4c3550 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa4, 4) | inferred |
| 62 | 0x4c3550 | (unique, 0x100001a7, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x100001a7, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 63 | 0x4c3550 | (unique, 0x100001af, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff87, 8)) | (unique, 0x100001af, 8) | (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | inferred |
| 64 | 0x4c3550 | (unique, 0xe300, 8) = ptradd((unique, 0x100001af, 8), (unique, 0x100001a7, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8), (unique, 0x100001a7, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4c3554 | (register, 0x4000, 4) = (ram, 0x324360, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x4c3554 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0xa6, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0xa6, 4) | inferred |
| 67 | 0x4c3554 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4) | inferred |
| 68 | 0x4c3554 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0xa6, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0xa6, 4) | inferred |
| 69 | 0x4c3554 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0xa6, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0xa6, 4) | inferred |
| 70 | 0x4c3554 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0xa6, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0xa6, 4) | inferred |
| 71 | 0x4c3554 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa6, 4) | inferred |
| 72 | 0x4c3558 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x4c3558 | (unique, 0x100001f8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100001f8, 8) | (register, 0x40b0, 8) | inferred |
| 74 | 0x4c355c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x4c355c | (register, 0x40b0, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) | (register, 0x40b0, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 76 | 0x4c355c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x95f2f0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x95f2f0, 8) | inferred |
| 77 | 0x4c355c | (unique, 0xe300, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4c3560 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x4c3564 | if ((register, 0x108, 1)) goto (ram, 0x4c3588, 1) |  | (ram, 0x4c3588, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4c356c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 81 | 0x4c3570 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x6e, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x6e, 8) | inferred |
| 82 | 0x4c3570 | if ((unique, 0x2400, 1)) goto (ram, 0x4c355c, 1) |  | (ram, 0x4c355c, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x4c3570 | (unique, 0x10000200, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4c3578 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 85 | 0x4c357c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 86 | 0x4c357c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | inferred |
| 87 | 0x4c357c | (unique, 0x100001cf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff87, 8)) | (unique, 0x100001cf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff87, 8) | inferred |
| 88 | 0x4c357c | (unique, 0xe300, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4c3580 | (unique, 0x2800, 1) = int_sless((const, 0x6, 8), (unique, 0x10000221, 8)) | (unique, 0x2800, 1) | (const, 0x6, 8), (unique, 0x10000221, 8) | inferred |
| 90 | 0x4c3580 | if ((unique, 0x2800, 1)) goto (ram, 0x4c353c, 1) |  | (ram, 0x4c353c, 1), (unique, 0x2800, 1) | inferred |
| 91 | 0x4c3580 | (unique, 0x100001f0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001f0, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x4c3580 | (unique, 0x10000221, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000221, 8) | (register, 0x40a0, 8) | inferred |
| 93 | 0x4c3590 | (unique, 0xe300, 8) = ptradd((unique, 0x10000117, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000117, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4c3590 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x4c3590 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 96 | 0x4c3594 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 97 | 0x4c3594 | if ((unique, 0x31500, 1)) goto (ram, 0x4c35d0, 1) |  | (ram, 0x4c35d0, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x4c35ac | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000157, 8), (unique, 0x100000d7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000157, 8), (unique, 0x100000d7, 8) | inferred |
| 99 | 0x4c35ac | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x130, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x130, 4) | inferred |
| 100 | 0x4c35ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x130, 4) | inferred |
| 101 | 0x4c35ac | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x130, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x130, 4) | inferred |
| 102 | 0x4c35ac | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x130, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x130, 4) | inferred |
| 103 | 0x4c35ac | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x130, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x130, 4) | inferred |
| 104 | 0x4c35ac | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x130, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x130, 4) | inferred |
| 105 | 0x4c35ac | (unique, 0x100000d7, 8) = copy((const, 0x83fe87, 8)) | (unique, 0x100000d7, 8) | (const, 0x83fe87, 8) | inferred |
| 106 | 0x4c35ac | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 107 | 0x4c35c8 | (ram, 0x321a00, 8)((unique, 0x100000df, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000df, 8), (register, 0x4000, 8),... | inferred |
| 108 | 0x4c35c8 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x13b, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x13b, 4) | inferred |
| 109 | 0x4c35c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4) | inferred |
| 110 | 0x4c35c8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x13b, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x13b, 4) | inferred |
| 111 | 0x4c35c8 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x13b, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x13b, 4) | inferred |
| 112 | 0x4c35c8 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x13b, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x13b, 4) | inferred |
| 113 | 0x4c35c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x13b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x13b, 4) | inferred |
| 114 | 0x4c35c8 | (unique, 0x100000df, 8) = copy((const, 0x83fe87, 8)) | (unique, 0x100000df, 8) | (const, 0x83fe87, 8) | inferred |
| 115 | 0x4c35cc | branch((ram, 0x4c364c, 1)) |  | (ram, 0x4c364c, 1) | inferred |
| 116 | 0x4c35e4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000015f, 8), (unique, 0x100000e7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000015f, 8), (unique, 0x100000e7, 8) | inferred |
| 117 | 0x4c35e4 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x186, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x186, 4) | inferred |
| 118 | 0x4c35e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x186, 4) | inferred |
| 119 | 0x4c35e4 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x186, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x186, 4) | inferred |
| 120 | 0x4c35e4 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x186, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x186, 4) | inferred |
| 121 | 0x4c35e4 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x186, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x186, 4) | inferred |
| 122 | 0x4c35e4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x186, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x186, 4) | inferred |
| 123 | 0x4c35e4 | (unique, 0x100000e7, 8) = copy((const, 0x83fe8e, 8)) | (unique, 0x100000e7, 8) | (const, 0x83fe8e, 8) | inferred |
| 124 | 0x4c35e4 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 125 | 0x4c3604 | (ram, 0x321a00, 8)((unique, 0x100000ef, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000ef, 8), (register, 0x4000, 8),... | inferred |
| 126 | 0x4c3604 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x192, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x192, 4) | inferred |
| 127 | 0x4c3604 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x192, 4) | inferred |
| 128 | 0x4c3604 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x192, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x192, 4) | inferred |
| 129 | 0x4c3604 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x192, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x192, 4) | inferred |
| 130 | 0x4c3604 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x192, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x192, 4) | inferred |
| 131 | 0x4c3604 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x192, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x192, 4) | inferred |
| 132 | 0x4c3604 | (unique, 0x100000ef, 8) = copy((const, 0x83fe8e, 8)) | (unique, 0x100000ef, 8) | (const, 0x83fe8e, 8) | inferred |
| 133 | 0x4c3610 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cc, 1), (const, 0x0, 1) | inferred |
| 134 | 0x4c3610 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c364c, 1) |  | (ram, 0x4c364c, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x4c3610 | (unique, 0x100000cc, 1) = int_and((ram, 0xa76980, 1), (const, 0x1, 1)) | (unique, 0x100000cc, 1) | (ram, 0xa76980, 1), (const, 0x1, 1) | inferred |
| 136 | 0x4c3628 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000167, 8), (unique, 0x100000f7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000167, 8), (unique, 0x100000f7, 8) | inferred |
| 137 | 0x4c3628 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x1a9, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x1a9, 4) | inferred |
| 138 | 0x4c3628 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a9, 4) | inferred |
| 139 | 0x4c3628 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x1a9, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x1a9, 4) | inferred |
| 140 | 0x4c3628 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x1a9, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x1a9, 4) | inferred |
| 141 | 0x4c3628 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x1a9, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x1a9, 4) | inferred |
| 142 | 0x4c3628 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1a9, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1a9, 4) | inferred |
| 143 | 0x4c3628 | (unique, 0x100000f7, 8) = copy((const, 0x83fe95, 8)) | (unique, 0x100000f7, 8) | (const, 0x83fe95, 8) | inferred |
| 144 | 0x4c3628 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 145 | 0x4c3644 | (ram, 0x321a00, 8)((unique, 0x100000ff, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000ff, 8), (register, 0x4000, 8),... | inferred |
| 146 | 0x4c3644 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x1b4, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x1b4, 4) | inferred |
| 147 | 0x4c3644 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4) | inferred |
| 148 | 0x4c3644 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x1b4, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x1b4, 4) | inferred |
| 149 | 0x4c3644 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x1b4, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x1b4, 4) | inferred |
| 150 | 0x4c3644 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x1b4, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x1b4, 4) | inferred |
| 151 | 0x4c3644 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1b4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1b4, 4) | inferred |
| 152 | 0x4c3644 | (unique, 0x100000ff, 8) = copy((const, 0x83fe95, 8)) | (unique, 0x100000ff, 8) | (const, 0x83fe95, 8) | inferred |
| 153 | 0x4c3648 | (ram, 0xa76980, 1) = copy((const, 0x1, 1)) | (ram, 0xa76980, 1) | (const, 0x1, 1) | inferred |
| 154 | 0x4c364c | (ram, 0xa76980, 1) = phi((ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1) | inferred |
| 155 | 0x4c364c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 156 | 0x4c364c | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 157 | 0x4c364c | (ram, 0xa76954, 1) = phi((ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1) | inferred |
| 158 | 0x4c364c | (ram, 0xa76971, 1) = phi((ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1) | inferred |
| 159 | 0x4c364c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 160 | 0x4c3654 | (ram, 0x324570, 8)((const, 0x89, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x89, 2), (const, 0x3f800000, 4) | inferred |
| 161 | 0x4c3654 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x144, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x144, 4) | inferred |
| 162 | 0x4c3654 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | inferred |
| 163 | 0x4c3654 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x144, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x144, 4) | inferred |
| 164 | 0x4c3654 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x144, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x144, 4) | inferred |
| 165 | 0x4c3654 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x144, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x144, 4) | inferred |
| 166 | 0x4c3654 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x144, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x144, 4) | inferred |
| 167 | 0x4c3668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x4c3668 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x95ef78, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x95ef78, 8) | inferred |
| 169 | 0x4c3668 | (unique, 0xe300, 8) = ptradd((unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 170 | 0x4c3670 | (ram, 0xa7694f, 1) = copy((const, 0x1, 1)) | (ram, 0xa7694f, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x4c3674 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4c3674 | if ((unique, 0x31600, 1)) goto (ram, 0x4c3684, 1) |  | (ram, 0x4c3684, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x4c3678 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 174 | 0x4c3678 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x158, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x158, 4) | inferred |
| 175 | 0x4c3678 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x158, 4) | inferred |
| 176 | 0x4c3678 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x158, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x158, 4) | inferred |
| 177 | 0x4c3678 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x158, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x158, 4) | inferred |
| 178 | 0x4c3678 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x158, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x158, 4) | inferred |
| 179 | 0x4c3678 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x158, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x158, 4) | inferred |
| 180 | 0x4c367c | (ram, 0xa76954, 1) = copy((const, 0x0, 1)) | (ram, 0xa76954, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x4c3680 | branch((ram, 0x4c3698, 1)) |  | (ram, 0x4c3698, 1) | inferred |
| 182 | 0x4c3684 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011f, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 183 | 0x4c3684 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x4c3684 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 185 | 0x4c3688 | (ram, 0xa76954, 1) = copy((const, 0x0, 1)) | (ram, 0xa76954, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x4c368c | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 187 | 0x4c3694 | (unique, 0xe300, 8) = ptradd((unique, 0x10000127, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000127, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 188 | 0x4c3694 | *((unique, 0xe300, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1) | exact |
| 189 | 0x4c3694 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x178, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x178, 4) | inferred |
| 190 | 0x4c3694 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x178, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x178, 4) | inferred |
| 191 | 0x4c3694 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x178, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x178, 4) | inferred |
| 192 | 0x4c3694 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x178, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x178, 4) | inferred |
| 193 | 0x4c3694 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x178, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x178, 4) | inferred |
| 194 | 0x4c3694 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 195 | 0x4c3698 | (unique, 0x10000229, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000229, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 196 | 0x4c3698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x4c3698 | (ram, 0xa76980, 1) = phi((ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0xa76980, 1), (ram, 0... | inferred |
| 198 | 0x4c3698 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 199 | 0x4c3698 | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0xa7694f, 1), (ram, 0... | inferred |
| 200 | 0x4c3698 | (ram, 0xa76954, 1) = phi((ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0xa76954, 1), (ram, 0... | inferred |
| 201 | 0x4c3698 | (ram, 0xa76971, 1) = phi((ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0xa76971, 1), (ram, 0... | inferred |
| 202 | 0x4c3698 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 203 | 0x4c3698 | (unique, 0xc200, 8) = cast((unique, 0x10000229, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8) | inferred |
| 204 | 0x4c36a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 205 | 0x4c36a4 | if ((register, 0x108, 1)) goto (ram, 0x4c36c4, 1) |  | (ram, 0x4c36c4, 1), (register, 0x108, 1) | inferred |
| 206 | 0x4c36c0 | return  |  | (const, 0x0, 8) | inferred |
| 207 | 0x4c36c0 | (ram, 0xa76980, 1) = copy((ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1) | inferred |
| 208 | 0x4c36c0 | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |
| 209 | 0x4c36c0 | (ram, 0xa76954, 1) = copy((ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1) | inferred |
| 210 | 0x4c36c0 | (ram, 0xa76971, 1) = copy((ram, 0xa76971, 1)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1) | inferred |
| 211 | 0x4c36c0 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 212 | 0x4c36c4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 213 | 0x4c36c4 | return  |  | (const, 0x1, 4) | inferred |
| 214 | 0x4c36c4 | (ram, 0xa76980, 1) = indirect((ram, 0xa76980, 1), (const, 0x115, 4)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1), (const, 0x115, 4) | inferred |
| 215 | 0x4c36c4 | (ram, 0xa76980, 1) = copy((ram, 0xa76980, 1)) | (ram, 0xa76980, 1) | (ram, 0xa76980, 1) | inferred |
| 216 | 0x4c36c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | inferred |
| 217 | 0x4c36c4 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x115, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x115, 4) | inferred |
| 218 | 0x4c36c4 | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |
| 219 | 0x4c36c4 | (ram, 0xa76954, 1) = indirect((ram, 0xa76954, 1), (const, 0x115, 4)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1), (const, 0x115, 4) | inferred |
| 220 | 0x4c36c4 | (ram, 0xa76954, 1) = copy((ram, 0xa76954, 1)) | (ram, 0xa76954, 1) | (ram, 0xa76954, 1) | inferred |
| 221 | 0x4c36c4 | (ram, 0xa76971, 1) = indirect((ram, 0xa76971, 1), (const, 0x115, 4)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1), (const, 0x115, 4) | inferred |
| 222 | 0x4c36c4 | (ram, 0xa76971, 1) = copy((ram, 0xa76971, 1)) | (ram, 0xa76971, 1) | (ram, 0xa76971, 1) | inferred |
| 223 | 0x4c36c4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x115, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x115, 4) | inferred |
| 224 | 0x4c36c4 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4c34ac\n0x4c34e0"]
    BB1["Block 1\n0x4c34e4\n0x4c34ec"]
    BB2["Block 2\n0x4c34f0\n0x4c3504"]
    BB3["Block 3\n0x4c3508\n0x4c351c"]
    BB4["Block 4\n0x4c351c\n0x4c3538"]
    BB5["Block 5\n0x4c353c\n0x4c3558"]
    BB6["Block 6\n0x4c355c\n0x4c3564"]
    BB7["Block 7\n0x4c3588\n0x4c3594"]
    BB8["Block 8\n0x4c35d0\n0x4c3610"]
    BB9["Block 9\n0x4c3614\n0x4c3648"]
    BB10["Block 10\n0x4c3598\n0x4c35cc"]
    BB11["Block 11\n0x4c364c\n0x4c3674"]
    BB12["Block 12\n0x4c3684\n0x4c3694"]
    BB13["Block 13\n0x4c3678\n0x4c3680"]
    BB14["Block 14\n0x4c3568\n0x4c3570"]
    BB15["Block 15\n0x4c3574\n0x4c3580"]
    BB16["Block 16\n0x4c3698\n0x4c36a4"]
    BB17["Block 17\n0x4c36c4\n0x4c36c4"]
    BB18["Block 18\n0x4c36a8\n0x4c36c0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c34ac | 0x4c34e0 | 0 | 2 |
| 1 | 0x4c34e4 | 0x4c34ec | 1 | 1 |
| 2 | 0x4c34f0 | 0x4c3504 | 2 | 2 |
| 3 | 0x4c3508 | 0x4c351c | 1 | 2 |
| 4 | 0x4c351c | 0x4c3538 | 1 | 1 |
| 5 | 0x4c353c | 0x4c3558 | 2 | 1 |
| 6 | 0x4c355c | 0x4c3564 | 2 | 2 |
| 7 | 0x4c3588 | 0x4c3594 | 1 | 2 |
| 8 | 0x4c35d0 | 0x4c3610 | 1 | 2 |
| 9 | 0x4c3614 | 0x4c3648 | 1 | 1 |
| 10 | 0x4c3598 | 0x4c35cc | 1 | 1 |
| 11 | 0x4c364c | 0x4c3674 | 3 | 2 |
| 12 | 0x4c3684 | 0x4c3694 | 1 | 1 |
| 13 | 0x4c3678 | 0x4c3680 | 1 | 1 |
| 14 | 0x4c3568 | 0x4c3570 | 1 | 2 |
| 15 | 0x4c3574 | 0x4c3580 | 1 | 2 |
| 16 | 0x4c3698 | 0x4c36a4 | 5 | 2 |
| 17 | 0x4c36c4 | 0x4c36c4 | 1 | 0 |
| 18 | 0x4c36a8 | 0x4c36c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c34ac\n0x4c34e3"]
    BB1["Block 1\n0x4c34e4\n0x4c34ef"]
    BB2["Block 2\n0x4c34f0\n0x4c3507"]
    BB3["Block 3\n0x4c3508\n0x4c3523"]
    BB4["Block 4\n0x4c3524\n0x4c353b"]
    BB5["Block 5\n0x4c353c\n0x4c355b"]
    BB6["Block 6\n0x4c355c\n0x4c3567"]
    BB7["Block 7\n0x4c3568\n0x4c3573"]
    BB8["Block 8\n0x4c3574\n0x4c3583"]
    BB9["Block 9\n0x4c3584\n0x4c3587"]
    BB10["Block 10\n0x4c3588\n0x4c3597"]
    BB11["Block 11\n0x4c3598\n0x4c35cf"]
    BB12["Block 12\n0x4c35d0\n0x4c3613"]
    BB13["Block 13\n0x4c3614\n0x4c364b"]
    BB14["Block 14\n0x4c364c\n0x4c3677"]
    BB15["Block 15\n0x4c3678\n0x4c3683"]
    BB16["Block 16\n0x4c3684\n0x4c3697"]
    BB17["Block 17\n0x4c3698\n0x4c36a7"]
    BB18["Block 18\n0x4c36a8\n0x4c36c3"]
    BB19["Block 19\n0x4c36c4\n0x4c36c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c34ac | 0x4c34e3 | 14 |
| 1 | 0x4c34e4 | 0x4c34ef | 3 |
| 2 | 0x4c34f0 | 0x4c3507 | 6 |
| 3 | 0x4c3508 | 0x4c3523 | 7 |
| 4 | 0x4c3524 | 0x4c353b | 6 |
| 5 | 0x4c353c | 0x4c355b | 8 |
| 6 | 0x4c355c | 0x4c3567 | 3 |
| 7 | 0x4c3568 | 0x4c3573 | 3 |
| 8 | 0x4c3574 | 0x4c3583 | 4 |
| 9 | 0x4c3584 | 0x4c3587 | 1 |
| 10 | 0x4c3588 | 0x4c3597 | 4 |
| 11 | 0x4c3598 | 0x4c35cf | 14 |
| 12 | 0x4c35d0 | 0x4c3613 | 17 |
| 13 | 0x4c3614 | 0x4c364b | 14 |
| 14 | 0x4c364c | 0x4c3677 | 11 |
| 15 | 0x4c3678 | 0x4c3683 | 3 |
| 16 | 0x4c3684 | 0x4c3697 | 5 |
| 17 | 0x4c3698 | 0x4c36a7 | 4 |
| 18 | 0x4c36a8 | 0x4c36c3 | 7 |
| 19 | 0x4c36c4 | 0x4c36c7 | 1 |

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
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewChar | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AddToCheatString["AddToCheatString"]
    DoCheats_caller["DoCheats"]
    DoCheats_caller --> AddToCheatString
    None_callee[""]
    AddToCheatString -->|"call"| None_callee
    strlen_callee["strlen"]
    AddToCheatString -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    AddToCheatString -->|"call"| strncpy_callee
    GetKey_callee["GetKey"]
    AddToCheatString -->|"call"| GetKey_callee
    Get_callee["Get"]
    AddToCheatString -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    AddToCheatString -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    AddToCheatString -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    AddToCheatString -->|"call"| SetHelpMessage_callee
    Get_callee["Get"]
    AddToCheatString -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    AddToCheatString -->|"call"| SetHelpMessage_callee
    IncrementStat_callee["IncrementStat"]
    AddToCheatString -->|"call"| IncrementStat_callee
    None_callee[""]
    AddToCheatString --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    AddToCheatString -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoCheats` | `CCheat` | `0x4c345c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c34c8` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4c3514` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4c3548` | No | Yes | strncpy |
| `GetKey` | `CKeyGen` | `0x324360` | `0x4c3554` | No | Yes | GetKey |
| `Get` | `CText` | `0x319730` | `0x4c35ac` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c35c8` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x4c35e4` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c3604` | No | Yes | SetHelpMessage |
| `Get` | `CText` | `0x319730` | `0x4c3628` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4c3644` | No | Yes | SetHelpMessage |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c3654` | No | Yes | IncrementStat |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4c3678` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c36c4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871908` | — | — | INDIRECTION | No | Yes |
| `0x8b41f8` | — | — | DATA | No | Yes |
| `0x4c3490` | CCheat::DoCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

