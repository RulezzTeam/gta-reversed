# Function: `ParseParameterLine`

> **Qualified Name:** `CBugstarInterface::ParseParameterLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e4f0` |
| **Signature** | `void ParseParameterLine(CBugstarInterface * this, char * param)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x59e4f0` .. `0x59e743` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:370
DWARF DIE: 9447b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ParseParameterLine(CBugstarInterface * this, char * param)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e4f0
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void ParseParameterLine(CBugstarInterface * this, char * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: puts @ 0x32d8d0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CBugstarInterface * | CBugstarInterface
 * TYPE: char * | char
 * TYPE: int | int
 */

/* BugstarInterface.cpp:370
   DWARF DIE: 9447b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ParseParameterLine(CBugstarInterface * this, char * param) */

void __thiscall CBugstarInterface::ParseParameterLine(CBugstarInterface *this,char *param)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  long lVar9;
  char local_9c [100];
  long local_38;
  
                    /* Unresolved local var: char[100] buff@[DW_OP_breg31(sp): +4]
                       Unresolved local var: int ti@[???]
                       Unresolved local var: int i@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puts(param);
  cVar7 = *param;
  if (cVar7 == ':') {
    pcVar4 = local_9c;
    lVar9 = 1;
  }
  else {
    lVar9 = 0x100000000;
    pcVar8 = local_9c;
    pcVar6 = param;
    do {
      pcVar6 = pcVar6 + 1;
      pcVar4 = pcVar8 + 1;
      *pcVar8 = cVar7;
      cVar7 = *pcVar6;
      lVar9 = lVar9 + 0x100000000;
      pcVar8 = pcVar4;
    } while (cVar7 != ':');
    lVar9 = lVar9 >> 0x20;
  }
  *pcVar4 = '\0';
  iVar2 = strcmp(local_9c,"target_ip");
  iVar3 = (int)lVar9;
  if (iVar2 == 0) {
    iVar3 = iVar3 + -1;
    lVar5 = (lVar9 << 0x20) + -0x100000000;
    pcVar6 = param + lVar9;
    do {
      cVar7 = *pcVar6;
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x100000000;
      pcVar6 = pcVar6 + 1;
    } while (cVar7 == ' ');
    cVar7 = param[lVar5 >> 0x20];
    pcVar6 = this->m_target_ip;
    if (cVar7 != '\n') {
      pcVar8 = param + iVar3;
      pcVar4 = pcVar6;
      do {
        pcVar8 = pcVar8 + 1;
        pcVar6 = pcVar4 + 1;
        *pcVar4 = cVar7;
        cVar7 = *pcVar8;
        pcVar4 = pcVar6;
      } while (cVar7 != '\n');
    }
  }
  else {
    iVar2 = strcmp(local_9c,"target_name");
    if (iVar2 == 0) {
      iVar3 = iVar3 + -1;
      lVar5 = (lVar9 << 0x20) + -0x100000000;
      pcVar6 = param + lVar9;
      do {
        cVar7 = *pcVar6;
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 0x100000000;
        pcVar6 = pcVar6 + 1;
      } while (cVar7 == ' ');
      cVar7 = param[lVar5 >> 0x20];
      pcVar6 = this->m_target_name;
      if (cVar7 != '\n') {
        pcVar8 = param + iVar3;
        pcVar4 = pcVar6;
        do {
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar4 + 1;
          *pcVar4 = cVar7;
          cVar7 = *pcVar8;
          pcVar4 = pcVar6;
        } while (cVar7 != '\n');
      }
    }
    else {
      iVar2 = strcmp(local_9c,"user_name");
      if (iVar2 == 0) {
        iVar3 = iVar3 + -1;
        lVar5 = (lVar9 << 0x20) + -0x100000000;
        pcVar6 = param + lVar9;
        do {
          cVar7 = *pcVar6;
          iVar3 = iVar3 + 1;
          lVar5 = lVar5 + 0x100000000;
          pcVar6 = pcVar6 + 1;
        } while (cVar7 == ' ');
        cVar7 = param[lVar5 >> 0x20];
        pcVar6 = this->m_user_name;
        if (cVar7 != '\n') {
          pcVar8 = param + iVar3;
          pcVar4 = pcVar6;
          do {
            pcVar8 = pcVar8 + 1;
            pcVar6 = pcVar4 + 1;
            *pcVar4 = cVar7;
            cVar7 = *pcVar8;
            pcVar4 = pcVar6;
          } while (cVar7 != '\n');
        }
      }
      else {
        iVar2 = strcmp(local_9c,"method");
        if (iVar2 != 0) goto LAB_0059e714;
        iVar3 = iVar3 + -1;
        lVar5 = (lVar9 << 0x20) + -0x100000000;
        pcVar6 = param + lVar9;
        do {
          cVar7 = *pcVar6;
          iVar3 = iVar3 + 1;
          lVar5 = lVar5 + 0x100000000;
          pcVar6 = pcVar6 + 1;
        } while (cVar7 == ' ');
        cVar7 = param[lVar5 >> 0x20];
        pcVar6 = this->m_method;
        if (cVar7 != '\n') {
          pcVar8 = param + iVar3;
          pcVar4 = pcVar6;
          do {
            pcVar8 = pcVar8 + 1;
            pcVar6 = pcVar4 + 1;
            *pcVar4 = cVar7;
            cVar7 = *pcVar8;
            pcVar4 = pcVar6;
          } while (cVar7 != '\n');
        }
      }
    }
  }
  *pcVar6 = '\0';
LAB_0059e714:
  iVar3 = puts(param);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e504` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x59e508` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x59e508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x59e508` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 4 | `0x59e51c` | **CALL** | `` | `(ram, 0x32d8d0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x59e51c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x59e520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x59e524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| 8 | `0x59e528` | **CBRANCH** | `` | `(ram, 0x59e538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x59e52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59e530` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 11 | `0x59e534` | **BRANCH** | `` | `(ram, 0x59e560, 1)` | Unconditional jump to target address |
| 12 | `0x59e538` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59e540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59e544` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 15 | `0x59e544` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x59e544` | **COPY** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 17 | `0x59e548` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x59e548` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 19 | `0x59e548` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000185, 8), (unique, 0x1000018d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x59e548` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x59e548` | **MULTIEQUAL** | `(unique, 0x1000009f, 8)` | `(unique, 0x100001d5, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x59e548` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x59e548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x59e548` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x59e54c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 26 | `0x59e550` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x100000000, 8)` | Integer addition |
| 27 | `0x59e554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| 28 | `0x59e558` | **CBRANCH** | `` | `(ram, 0x59e548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59e558` | **COPY** | `(unique, 0x1000018d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 30 | `0x59e55c` | **INT_SRIGHT** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x59e560` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x59e560` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x59e560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x59e568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59e56c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x59e56c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x59e570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 38 | `0x59e570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59e570` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x84ece9, 8)` | Direct copy/assignment of a value |
| 40 | `0x59e574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x59e574` | **CBRANCH** | `` | `(ram, 0x59e60c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x59e574` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x59e580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59e584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 45 | `0x59e584` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x59e584` | **COPY** | `(unique, 0x100000e4, 8)` | `(const, 0x84ecf3, 8)` | Direct copy/assignment of a value |
| 47 | `0x59e588` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x59e588` | **CBRANCH** | `` | `(ram, 0x59e664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x59e594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59e598` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 51 | `0x59e598` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59e598` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x84ecff, 8)` | Direct copy/assignment of a value |
| 53 | `0x59e59c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x59e59c` | **CBRANCH** | `` | `(ram, 0x59e6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x59e5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59e5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 57 | `0x59e5ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x59e5ac` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x81769c, 8)` | Direct copy/assignment of a value |
| 59 | `0x59e5b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x59e5b0` | **CBRANCH** | `` | `(ram, 0x59e714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x59e5b8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x59e5bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x59e5c0` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 4)` | Left bit shift |
| 64 | `0x59e5c0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 65 | `0x59e5c4` | **COPY** | `(unique, 0x10000195, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 66 | `0x59e5c8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x59e5c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 68 | `0x59e5c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x59e5c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000195, 8), (unique, 0x1000019d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x59e5c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x59e5cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x59e5d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 73 | `0x59e5d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 74 | `0x59e5d8` | **CBRANCH** | `` | `(ram, 0x59e5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x59e5d8` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 76 | `0x59e5dc` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 77 | `0x59e5e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x59e5e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x59e5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x59e5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 81 | `0x59e5ec` | **CBRANCH** | `` | `(ram, 0x59e710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x59e5f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x59e5f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x59e5f4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x59e5f4` | **COPY** | `(unique, 0x10000145, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x59e5f8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x59e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1)` | Store value to memory address |
| 88 | `0x59e5f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000014d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x59e5f8` | **MULTIEQUAL** | `(unique, 0x100000a7, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x59e5f8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x59e5fc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 92 | `0x59e600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 93 | `0x59e604` | **CBRANCH** | `` | `(ram, 0x59e5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x59e604` | **COPY** | `(unique, 0x1000014d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 95 | `0x59e610` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x59e614` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x59e618` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 4)` | Left bit shift |
| 98 | `0x59e618` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 99 | `0x59e61c` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 100 | `0x59e620` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x59e620` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 102 | `0x59e620` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x59e620` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001c5, 8), (unique, 0x100001cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x59e620` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x59e624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x59e628` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 107 | `0x59e62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 108 | `0x59e630` | **CBRANCH** | `` | `(ram, 0x59e620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x59e630` | **COPY** | `(unique, 0x100001cd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 110 | `0x59e634` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 111 | `0x59e638` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x59e638` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x59e63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x59e640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 115 | `0x59e644` | **CBRANCH** | `` | `(ram, 0x59e710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x59e648` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x59e648` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x59e64c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x59e64c` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x59e650` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x59e650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1)` | Store value to memory address |
| 122 | `0x59e650` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000175, 8), (unique, 0x1000017d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x59e650` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x59e650` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x59e654` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 126 | `0x59e658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 127 | `0x59e65c` | **CBRANCH** | `` | `(ram, 0x59e650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x59e65c` | **COPY** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 129 | `0x59e668` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x59e66c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x59e670` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 4)` | Left bit shift |
| 132 | `0x59e670` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 133 | `0x59e674` | **COPY** | `(unique, 0x100001b5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 134 | `0x59e678` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x59e678` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 136 | `0x59e678` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x59e678` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x59e678` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x59e67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x59e680` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 141 | `0x59e684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 142 | `0x59e688` | **CBRANCH** | `` | `(ram, 0x59e678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x59e688` | **COPY** | `(unique, 0x100001bd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 144 | `0x59e68c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 145 | `0x59e690` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x59e690` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x59e694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x59e698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 149 | `0x59e69c` | **CBRANCH** | `` | `(ram, 0x59e710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x59e6a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x59e6a0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x59e6a4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x59e6a4` | **COPY** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x59e6a8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x59e6a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1)` | Store value to memory address |
| 156 | `0x59e6a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000165, 8), (unique, 0x1000016d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x59e6a8` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x59e6a8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x59e6ac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 160 | `0x59e6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 161 | `0x59e6b4` | **CBRANCH** | `` | `(ram, 0x59e6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x59e6b4` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 163 | `0x59e6c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 164 | `0x59e6c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x59e6c8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40b0, 8), (const, 0x20, 4)` | Left bit shift |
| 166 | `0x59e6c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 167 | `0x59e6cc` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 168 | `0x59e6d0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x59e6d0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 170 | `0x59e6d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x59e6d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001a5, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x59e6d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x59e6d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x59e6d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 175 | `0x59e6dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 176 | `0x59e6e0` | **CBRANCH** | `` | `(ram, 0x59e6d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x59e6e0` | **COPY** | `(unique, 0x100001ad, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 178 | `0x59e6e4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 179 | `0x59e6e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x59e6e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x59e6ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x59e6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 183 | `0x59e6f4` | **CBRANCH** | `` | `(ram, 0x59e710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x59e6f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x59e6f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x59e6fc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x59e6fc` | **COPY** | `(unique, 0x10000155, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 188 | `0x59e700` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x59e700` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1)` | Store value to memory address |
| 190 | `0x59e700` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000155, 8), (unique, 0x1000015d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x59e700` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x59e700` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x59e704` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 194 | `0x59e708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 195 | `0x59e70c` | **CBRANCH** | `` | `(ram, 0x59e700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x59e70c` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 197 | `0x59e710` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x59e710` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x59e710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x59e714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x59e718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8d0, 8), (register, 0x4008, 8)` | Direct function call |
| 202 | `0x59e718` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x59e71c` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 204 | `0x59e71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x59e71c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 206 | `0x59e724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 207 | `0x59e728` | **CBRANCH** | `` | `(ram, 0x59e740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x59e73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x59e740` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 210 | `0x59e740` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 211 | `0x59e740` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x24100, 8) | ? | — | 674 | 1191 | 517 |
| lVar9 | (register, 0x4060, 8) | ? | — | 674 | 1191 | 517 |
| lVar9 | (register, 0x4060, 8) | ? | — | 662 | 1191 | 529 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 148 | 1218 | 1070 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 59 | 1197 | 1138 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 690 | 1197 | 507 |
| this | (register, 0x4000, 8) | ? | — | 1385 | 1388 | 3 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1056 | 1390 | 334 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1056 | 1392 | 336 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1056 | 1394 | 338 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1056 | 1396 | 340 |
| pcVar6 | (unique, 0x1000009f, 8) | ? | — | 648 | 1257 | 609 |
| pcVar6 | (unique, 0x10000195, 8) | ? | — | 1149 | 1400 | 251 |
| pcVar6 | (unique, 0x1000019d, 8) | ? | — | 1149 | 1401 | 252 |
| pcVar6 | (unique, 0x100001a5, 8) | ? | — | 1150 | 1402 | 252 |
| pcVar6 | (unique, 0x100001ad, 8) | ? | — | 1150 | 1403 | 253 |
| pcVar6 | (unique, 0x100001b5, 8) | ? | — | 1152 | 1404 | 252 |
| pcVar6 | (unique, 0x100001bd, 8) | ? | — | 1152 | 1405 | 253 |
| pcVar6 | (unique, 0x100001c5, 8) | ? | — | 1153 | 1406 | 253 |
| pcVar6 | (unique, 0x100001cd, 8) | ? | — | 1153 | 1407 | 254 |
| pcVar6 | (unique, 0x100001d5, 8) | ? | — | 1257 | 1408 | 151 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 257 | 1056 | 799 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 401 | 1393 | 992 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 626 | 1397 | 771 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 513 | 1395 | 882 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 235 | 1391 | 1156 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 648 | 1257 | 609 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 554 | 1153 | 599 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 441 | 1152 | 711 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 329 | 1150 | 821 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 163 | 1149 | 986 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 547 | 1064 | 517 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 567 | 1064 | 497 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 434 | 1063 | 629 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 454 | 1063 | 609 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 322 | 1061 | 739 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 342 | 1061 | 719 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 156 | 1060 | 904 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 176 | 1060 | 884 |
| lVar5 | (register, 0x4040, 8) | ? | — | 567 | 1064 | 497 |
| lVar5 | (register, 0x4040, 8) | ? | — | 454 | 1063 | 609 |
| lVar5 | (register, 0x4040, 8) | ? | — | 342 | 1061 | 719 |
| lVar5 | (register, 0x4040, 8) | ? | — | 176 | 1060 | 884 |
| param | (register, 0x4008, 8) | ? | — | 36 | 1408 | 1372 |
| pcVar8 | (unique, 0x22800, 8) | ? | — | 613 | 1259 | 646 |
| pcVar8 | (unique, 0x22800, 8) | ? | — | 500 | 1260 | 760 |
| pcVar8 | (unique, 0x22800, 8) | ? | — | 388 | 1261 | 873 |
| pcVar8 | (unique, 0x22800, 8) | ? | — | 222 | 1258 | 1036 |
| pcVar8 | (unique, 0x100000a7, 8) | ? | — | 229 | 1258 | 1029 |
| pcVar8 | (unique, 0x100000af, 8) | ? | — | 620 | 1259 | 639 |
| pcVar8 | (unique, 0x100000b7, 8) | ? | — | 507 | 1260 | 753 |
| pcVar8 | (unique, 0x100000bf, 8) | ? | — | 395 | 1261 | 866 |
| pcVar8 | (unique, 0x10000185, 8) | ? | — | 1065 | 1398 | 333 |
| pcVar8 | (unique, 0x1000018d, 8) | ? | — | 1065 | 1399 | 334 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 665 | 1065 | 400 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 620 | 1259 | 639 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 507 | 1260 | 753 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 395 | 1261 | 866 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 229 | 1258 | 1029 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 669 | 1360 | 691 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 555 | 576 | 21 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 630 | 1366 | 736 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 442 | 463 | 21 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 517 | 1369 | 852 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 330 | 351 | 21 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 405 | 1372 | 967 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 164 | 185 | 21 |
| cVar7 | (unique, 0x49f00, 1) | ? | — | 239 | 1363 | 1124 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 38 | 1360 | 1322 |
| cVar7 | (unique, 0x4a300, 1) | ? | — | 587 | 1366 | 779 |
| cVar7 | (unique, 0x4a300, 1) | ? | — | 474 | 1369 | 895 |
| cVar7 | (unique, 0x4a300, 1) | ? | — | 362 | 1372 | 1010 |
| cVar7 | (unique, 0x4a300, 1) | ? | — | 196 | 1363 | 1167 |
| cVar7 | (register, 0x4048, 1) | ? | — | 666 | 1360 | 694 |
| cVar7 | (register, 0x4050, 1) | ? | — | 627 | 1366 | 739 |
| cVar7 | (register, 0x4050, 1) | ? | — | 514 | 1369 | 855 |
| cVar7 | (register, 0x4050, 1) | ? | — | 402 | 1372 | 970 |
| cVar7 | (register, 0x4050, 1) | ? | — | 236 | 1363 | 1127 |
| iVar2 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 27 | 711 | 684 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1066 | 1379 | 313 |
| pcVar4 | (unique, 0x10000145, 8) | ? | — | 1055 | 1390 | 335 |
| pcVar4 | (unique, 0x1000014d, 8) | ? | — | 1055 | 1391 | 336 |
| pcVar4 | (unique, 0x10000155, 8) | ? | — | 1057 | 1392 | 335 |
| pcVar4 | (unique, 0x1000015d, 8) | ? | — | 1057 | 1393 | 336 |
| pcVar4 | (unique, 0x10000165, 8) | ? | — | 1058 | 1394 | 336 |
| pcVar4 | (unique, 0x1000016d, 8) | ? | — | 1058 | 1395 | 337 |
| pcVar4 | (unique, 0x10000175, 8) | ? | — | 1059 | 1396 | 337 |
| pcVar4 | (unique, 0x1000017d, 8) | ? | — | 1059 | 1397 | 338 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 79 | 1066 | 987 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 665 | 1399 | 734 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 626 | 1059 | 433 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 513 | 1058 | 545 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 401 | 1057 | 656 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 235 | 1055 | 820 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 560 | 1228 | 668 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 447 | 1238 | 791 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 335 | 1248 | 913 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 169 | 1216 | 1047 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 534 | 1228 | 694 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 421 | 1238 | 817 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 309 | 1248 | 939 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 143 | 1216 | 1073 |
| iVar3 | (register, 0x4000, 4) | ? | — | 260 | 304 | 44 |
| iVar3 | (register, 0x4048, 4) | ? | — | 560 | 1228 | 668 |
| iVar3 | (register, 0x4048, 4) | ? | — | 447 | 1238 | 791 |
| iVar3 | (register, 0x4048, 4) | ? | — | 335 | 1248 | 913 |
| iVar3 | (register, 0x4048, 4) | ? | — | 169 | 1216 | 1047 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 143 | 1218 | 1075 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 1262 | 1234 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1262 | 1274 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1270 | 1274 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1270 | 1273 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1269 | 1274 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1263 | 1269 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1263 | 1272 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1264 | 1272 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1265 | 1272 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1266 | 1272 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1271 | 1272 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1267 | 1271 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 269 | 1268 | 999 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1268 | 1268 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarInterface * | 1 |
| param | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4060, 8) | 0x59e548 | INT_ADD@0x59e550 |
| lVar9 | (register, 0x40b0, 8) | 0x59e560 | SUBPIECE@0x59e574, PTRADD@0x59e614, INT_LEFT@0x59e618, PTRADD@0x59e66c, INT_LEFT@0x59e6... |
| pcVar6 | (unique, 0x1000009f, 8) | 0x59e548 | PTRADD@0x59e538 |
| pcVar6 | (register, 0x4040, 8) | 0x59e710 | STORE@0x59e710 |
| pcVar6 | (register, 0x4050, 8) | 0x59e620 | PTRADD@0x59e620, LOAD@0x59e620 |
| pcVar6 | (register, 0x4050, 8) | 0x59e678 | PTRADD@0x59e678, LOAD@0x59e678 |
| pcVar6 | (register, 0x4050, 8) | 0x59e6d0 | PTRADD@0x59e6d0, LOAD@0x59e6d0 |
| pcVar6 | (register, 0x4050, 8) | 0x59e5c8 | PTRADD@0x59e5c8, LOAD@0x59e5c8 |
| lVar5 | (register, 0x4040, 8) | 0x59e620 | INT_ADD@0x59e628 |
| lVar5 | (register, 0x4040, 8) | 0x59e678 | INT_ADD@0x59e680 |
| lVar5 | (register, 0x4040, 8) | 0x59e6d0 | INT_ADD@0x59e6d8 |
| lVar5 | (register, 0x4040, 8) | 0x59e5c8 | INT_ADD@0x59e5d0 |
| pcVar8 | (unique, 0x100000a7, 8) | 0x59e5f8 | PTRADD@0x59e5f4 |
| pcVar8 | (unique, 0x100000af, 8) | 0x59e650 | PTRADD@0x59e64c |
| pcVar8 | (unique, 0x100000b7, 8) | 0x59e6a8 | PTRADD@0x59e6a4 |
| pcVar8 | (unique, 0x100000bf, 8) | 0x59e700 | PTRADD@0x59e6fc |
| pcVar8 | (register, 0x4040, 8) | 0x59e548 | PTRADD@0x59e548, STORE@0x59e548 |
| cVar7 | (register, 0x4048, 1) | 0x59e548 | STORE@0x59e548 |
| cVar7 | (register, 0x4050, 1) | 0x59e650 | STORE@0x59e650 |
| cVar7 | (register, 0x4050, 1) | 0x59e6a8 | STORE@0x59e6a8 |
| cVar7 | (register, 0x4050, 1) | 0x59e700 | STORE@0x59e700 |
| cVar7 | (register, 0x4050, 1) | 0x59e5f8 | STORE@0x59e5f8 |
| pcVar4 | (register, 0x4040, 8) | 0x59e560 | STORE@0x59e56c |
| pcVar4 | (register, 0x4040, 8) | 0x59e650 | PTRADD@0x59e650, STORE@0x59e650 |
| pcVar4 | (register, 0x4040, 8) | 0x59e6a8 | PTRADD@0x59e6a8, STORE@0x59e6a8 |
| pcVar4 | (register, 0x4040, 8) | 0x59e700 | PTRADD@0x59e700, STORE@0x59e700 |
| pcVar4 | (register, 0x4040, 8) | 0x59e5f8 | PTRADD@0x59e5f8, STORE@0x59e5f8 |
| iVar3 | (register, 0x4048, 4) | 0x59e620 | INT_ADD@0x59e624 |
| iVar3 | (register, 0x4048, 4) | 0x59e678 | INT_ADD@0x59e67c |
| iVar3 | (register, 0x4048, 4) | 0x59e6d0 | INT_ADD@0x59e6d4 |
| iVar3 | (register, 0x4048, 4) | 0x59e5c8 | INT_ADD@0x59e5cc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x59e548 | INDIRECT@0x59e548 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x59e560 | INDIRECT@0x59e56c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x59e710 | MULTIEQUAL@0x59e714 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x59e714 | INDIRECT@0x59e718 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 332

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e4f0 | — |
| block_1 | BlockNode | B1 | 0x59e538 | — |
| block_2 | BlockNode | B2 | 0x59e548 | — |
| block_3 | BlockNode | B3 | 0x59e55c | — |
| block_4 | BlockNode | B4 | 0x59e52c | — |
| block_5 | BlockNode | B5 | 0x59e560 | — |
| block_6 | BlockNode | B6 | 0x59e60c | — |
| block_7 | BlockNode | B7 | 0x59e620 | — |
| block_8 | BlockNode | B8 | 0x59e634 | — |
| block_9 | BlockNode | B9 | 0x59e648 | — |
| block_10 | BlockNode | B10 | 0x59e650 | — |
| block_11 | BlockNode | B11 | 0x59e578 | — |
| block_12 | BlockNode | B12 | 0x59e664 | — |
| block_13 | BlockNode | B13 | 0x59e678 | — |
| block_14 | BlockNode | B14 | 0x59e68c | — |
| block_15 | BlockNode | B15 | 0x59e6a0 | — |
| block_16 | BlockNode | B16 | 0x59e6a8 | — |
| block_17 | BlockNode | B17 | 0x59e58c | — |
| block_18 | BlockNode | B18 | 0x59e6bc | — |
| block_19 | BlockNode | B19 | 0x59e6d0 | — |
| block_20 | BlockNode | B20 | 0x59e6e4 | — |
| block_21 | BlockNode | B21 | 0x59e6f8 | — |
| block_22 | BlockNode | B22 | 0x59e700 | — |
| block_23 | BlockNode | B23 | 0x59e5a0 | — |
| block_24 | BlockNode | B24 | 0x59e5b4 | — |
| block_25 | BlockNode | B25 | 0x59e5c8 | — |
| block_26 | BlockNode | B26 | 0x59e5dc | — |
| block_27 | BlockNode | B27 | 0x59e5f0 | — |
| block_28 | BlockNode | B28 | 0x59e5f8 | — |
| block_29 | BlockNode | B29 | 0x59e710 | — |
| block_30 | BlockNode | B30 | 0x59e714 | — |
| block_31 | BlockNode | B31 | 0x59e72c | — |
| block_32 | BlockNode | B32 | 0x59e740 | — |
| stmt_0 | StmtNode | call | 0x59e504 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59e508 | 1 |
| expr_3 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x59e508 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59e508 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_8 | StmtNode | call | 0x59e51c | 4 |
| expr_9 | ExprNode | None (ram, 0x32d8d0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e51c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | load | 0x59e520 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59e524 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3a, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x59e528 | 8 |
| expr_17 | ExprNode | None (ram, 0x59e538, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x59e52c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59e530 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x59e534 | 11 |
| expr_23 | ExprNode | None (ram, 0x59e560, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59e538 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59e540 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59e544 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x100000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59e544 | 15 |
| expr_31 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59e544 | 16 |
| expr_33 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59e548 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x59e548 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x59e548 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59e548 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59e548 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100001d5, 8), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59e548 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x29a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59e548 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x59e548 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x59e54c | 25 |
| expr_51 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59e550 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x100000000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59e554 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x3a, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x59e558 | 28 |
| expr_57 | ExprNode | None (ram, 0x59e548, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x59e558 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59e55c | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59e560 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59e560 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59e560 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x59e568 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_70 | StmtNode | store | 0x59e56c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x59e56c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | call | 0x59e570 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_76 | StmtNode | assignment | 0x59e570 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59e570 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 8) (const, 0x84ece9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59e574 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x59e574 | 41 |
| expr_83 | ExprNode | None (ram, 0x59e60c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x59e574 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59e580 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_88 | StmtNode | call | 0x59e584 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_90 | StmtNode | assignment | 0x59e584 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x59e584 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (const, 0x84ecf3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59e588 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x59e588 | 48 |
| expr_97 | ExprNode | None (ram, 0x59e664, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x59e594 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_100 | StmtNode | call | 0x59e598 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_102 | StmtNode | assignment | 0x59e598 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59e598 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ec, 8) (const, 0x84ecff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59e59c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x59e59c | 54 |
| expr_109 | ExprNode | None (ram, 0x59e6bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x59e5a8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_112 | StmtNode | call | 0x59e5ac | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_114 | StmtNode | assignment | 0x59e5ac | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59e5ac | 58 |
| expr_117 | ExprNode | (unique, 0x100000d4, 8) (const, 0x81769c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59e5b0 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x59e5b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x59e714, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x59e5b8 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59e5bc | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x59e5c0 | 63 |
| expr_127 | ExprNode | (unique, 0x8800, 8) (register, 0x40b0, 8), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x59e5c0 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59e5c4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000195, 8) (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59e5c8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x59e5c8 | 67 |
| expr_135 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59e5c8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59e5c8 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x10000195, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59e5c8 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59e5cc | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59e5d0 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59e5d4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x20, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x59e5d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x59e5c8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x59e5d8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59e5dc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59e5e0 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | load | 0x59e5e0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59e5e4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59e5e8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x59e5ec | 81 |
| expr_163 | ExprNode | None (ram, 0x59e710, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x59e5f0 | 82 |
| expr_165 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59e5f0 | 83 |
| expr_167 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59e5f4 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59e5f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000145, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59e5f8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x59e5f8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x59e5f8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59e5f8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59e5f8 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_182 | StmtNode | load | 0x59e5fc | 91 |
| expr_183 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59e600 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x59e604 | 93 |
| expr_187 | ExprNode | None (ram, 0x59e5f8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x59e604 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59e610 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59e614 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x59e618 | 97 |
| expr_195 | ExprNode | (unique, 0x8800, 8) (register, 0x40b0, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59e618 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x59e61c | 99 |
| expr_199 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x59e620 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x59e620 | 101 |
| expr_203 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x59e620 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x59e620 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x59e620 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x59e624 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x59e628 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x59e62c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x20, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x59e630 | 108 |
| expr_217 | ExprNode | None (ram, 0x59e620, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x59e630 | 109 |
| expr_219 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x59e634 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x59e638 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | load | 0x59e638 | 112 |
| expr_225 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x59e63c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59e640 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x59e644 | 115 |
| expr_231 | ExprNode | None (ram, 0x59e710, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x59e648 | 116 |
| expr_233 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x59e648 | 117 |
| expr_235 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x59e64c | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x59e64c | 119 |
| expr_239 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59e650 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | store | 0x59e650 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x59e650 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x59e650 | 123 |
| expr_247 | ExprNode | (unique, 0x100000af, 8) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59e650 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_250 | StmtNode | load | 0x59e654 | 125 |
| expr_251 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x59e658 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x59e65c | 127 |
| expr_255 | ExprNode | None (ram, 0x59e650, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x59e65c | 128 |
| expr_257 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x59e668 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x59e66c | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x59e670 | 131 |
| expr_263 | ExprNode | (unique, 0x8800, 8) (register, 0x40b0, 8), (const, 0x20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x59e670 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x59e674 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x24100, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x59e678 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x59e678 | 135 |
| expr_271 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59e678 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59e678 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x59e678 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x59e67c | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x59e680 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59e684 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x20, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x59e688 | 142 |
| expr_285 | ExprNode | None (ram, 0x59e678, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x59e688 | 143 |
| expr_287 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4050, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x59e68c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x59e690 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_292 | StmtNode | load | 0x59e690 | 146 |
| expr_293 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x59e694 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x59e698 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x59e69c | 149 |
| expr_299 | ExprNode | None (ram, 0x59e710, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x59e6a0 | 150 |
| expr_301 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x59e6a0 | 151 |
| expr_303 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59e6a4 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x59e6a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x59e6a8 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x59e6a8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x59e6a8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59e6a8 | 157 |
| expr_315 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x59e6a8 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_318 | StmtNode | load | 0x59e6ac | 159 |
| expr_319 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x59e6b0 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x59e6b4 | 161 |
| expr_323 | ExprNode | None (ram, 0x59e6a8, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x59e6b4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x59e6c0 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x59e6c4 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x59e6c8 | 165 |
| expr_331 | ExprNode | (unique, 0x8800, 8) (register, 0x40b0, 8), (const, 0x20, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x59e6c8 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x59e6cc | 167 |
| expr_335 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x24100, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x59e6d0 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x59e6d0 | 169 |
| expr_339 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x59e6d0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x59e6d0 | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x59e6d0 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x59e6d4 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x59e6d8 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x59e6dc | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x20, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x59e6e0 | 176 |
| expr_353 | ExprNode | None (ram, 0x59e6d0, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x59e6e0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4050, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x59e6e4 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x59e6e8 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | load | 0x59e6e8 | 180 |
| expr_361 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x59e6ec | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x59e6f0 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x59e6f4 | 183 |
| expr_367 | ExprNode | None (ram, 0x59e710, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x59e6f8 | 184 |
| expr_369 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x59e6f8 | 185 |
| expr_371 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x59e6fc | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x59e6fc | 187 |
| expr_375 | ExprNode | (unique, 0x10000155, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x59e700 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x59e700 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x59e700 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x59e700 | 191 |
| expr_383 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x59e700 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_386 | StmtNode | load | 0x59e704 | 193 |
| expr_387 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x59e708 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x59e70c | 195 |
| expr_391 | ExprNode | None (ram, 0x59e700, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x59e70c | 196 |
| expr_393 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | store | 0x59e710 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x59e710 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_398 | StmtNode | assignment | 0x59e710 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x59e714 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | call | 0x59e718 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8d0, 8), (register, 0x4008, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x59e718 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x59e71c | 203 |
| expr_407 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | load | 0x59e71c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x59e71c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x59e724 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x59e728 | 207 |
| expr_415 | ExprNode | None (ram, 0x59e740, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | return | 0x59e73c | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | call | 0x59e740 | 209 |
| expr_419 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | return | 0x59e740 | 210 |
| expr_421 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x59e740 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e504 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x59e508 | (unique, 0x100001dd, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100001dd, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x59e508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x59e508 | (unique, 0xc200, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8) | inferred |
| 4 | 0x59e51c | (ram, 0x32d8d0, 8)((register, 0x4008, 8)) |  | (ram, 0x32d8d0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x59e51c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 6 | 0x59e520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x59e524 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3a, 1) | inferred |
| 8 | 0x59e528 | if ((register, 0x108, 1)) goto (ram, 0x59e538, 1) |  | (ram, 0x59e538, 1), (register, 0x108, 1) | inferred |
| 9 | 0x59e52c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 10 | 0x59e530 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 11 | 0x59e534 | branch((ram, 0x59e560, 1)) |  | (ram, 0x59e560, 1) | inferred |
| 12 | 0x59e538 | (register, 0x4050, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x59e540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 14 | 0x59e544 | (register, 0x4060, 8) = copy((const, 0x100000000, 8)) | (register, 0x4060, 8) | (const, 0x100000000, 8) | inferred |
| 15 | 0x59e544 | (unique, 0x10000185, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x59e544 | (unique, 0x100001d5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x59e548 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x59e548 | *((register, 0x4040, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | exact |
| 19 | 0x59e548 | (register, 0x4040, 8) = phi((unique, 0x10000185, 8), (unique, 0x1000018d, 8)) | (register, 0x4040, 8) | (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | inferred |
| 20 | 0x59e548 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x59e548 | (unique, 0x1000009f, 8) = phi((unique, 0x100001d5, 8), (register, 0x4050, 8)) | (unique, 0x1000009f, 8) | (unique, 0x100001d5, 8), (register, 0x4050, 8) | inferred |
| 22 | 0x59e548 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x29a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x29a, 4) | inferred |
| 23 | 0x59e548 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 24 | 0x59e548 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 25 | 0x59e54c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 26 | 0x59e550 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x100000000, 8) | exact |
| 27 | 0x59e554 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x3a, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x3a, 1) | inferred |
| 28 | 0x59e558 | if ((register, 0x108, 1)) goto (ram, 0x59e548, 1) |  | (ram, 0x59e548, 1), (register, 0x108, 1) | inferred |
| 29 | 0x59e558 | (unique, 0x1000018d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000018d, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x59e55c | (register, 0x40b0, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 31 | 0x59e560 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x59e560 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 33 | 0x59e560 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x59e568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 35 | 0x59e56c | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 36 | 0x59e56c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | inferred |
| 37 | 0x59e570 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000dc, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000dc, 8) | inferred |
| 38 | 0x59e570 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 39 | 0x59e570 | (unique, 0x100000dc, 8) = copy((const, 0x84ece9, 8)) | (unique, 0x100000dc, 8) | (const, 0x84ece9, 8) | inferred |
| 40 | 0x59e574 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x59e574 | if ((unique, 0x31500, 1)) goto (ram, 0x59e60c, 1) |  | (ram, 0x59e60c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x59e574 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 43 | 0x59e580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 44 | 0x59e584 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000e4, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000e4, 8) | inferred |
| 45 | 0x59e584 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | inferred |
| 46 | 0x59e584 | (unique, 0x100000e4, 8) = copy((const, 0x84ecf3, 8)) | (unique, 0x100000e4, 8) | (const, 0x84ecf3, 8) | inferred |
| 47 | 0x59e588 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x59e588 | if ((unique, 0x31500, 1)) goto (ram, 0x59e664, 1) |  | (ram, 0x59e664, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x59e594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 50 | 0x59e598 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000ec, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000ec, 8) | inferred |
| 51 | 0x59e598 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x77, 4) | inferred |
| 52 | 0x59e598 | (unique, 0x100000ec, 8) = copy((const, 0x84ecff, 8)) | (unique, 0x100000ec, 8) | (const, 0x84ecff, 8) | inferred |
| 53 | 0x59e59c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x59e59c | if ((unique, 0x31500, 1)) goto (ram, 0x59e6bc, 1) |  | (ram, 0x59e6bc, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x59e5a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 56 | 0x59e5ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000d4, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000d4, 8) | inferred |
| 57 | 0x59e5ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8a, 4) | inferred |
| 58 | 0x59e5ac | (unique, 0x100000d4, 8) = copy((const, 0x81769c, 8)) | (unique, 0x100000d4, 8) | (const, 0x81769c, 8) | inferred |
| 59 | 0x59e5b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x59e5b0 | if ((unique, 0x31300, 1)) goto (ram, 0x59e714, 1) |  | (ram, 0x59e714, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x59e5b8 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 62 | 0x59e5bc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 63 | 0x59e5c0 | (unique, 0x8800, 8) = int_left((register, 0x40b0, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40b0, 8), (const, 0x20, 4) | inferred |
| 64 | 0x59e5c0 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 65 | 0x59e5c4 | (unique, 0x10000195, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000195, 8) | (unique, 0x24100, 8) | inferred |
| 66 | 0x59e5c8 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x59e5c8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 68 | 0x59e5c8 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x59e5c8 | (register, 0x4050, 8) = phi((unique, 0x10000195, 8), (unique, 0x1000019d, 8)) | (register, 0x4050, 8) | (unique, 0x10000195, 8), (unique, 0x1000019d, 8) | inferred |
| 70 | 0x59e5c8 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x59e5cc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 72 | 0x59e5d0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 73 | 0x59e5d4 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x20, 1) | inferred |
| 74 | 0x59e5d8 | if ((register, 0x108, 1)) goto (ram, 0x59e5c8, 1) |  | (ram, 0x59e5c8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x59e5d8 | (unique, 0x1000019d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000019d, 8) | (register, 0x4050, 8) | inferred |
| 76 | 0x59e5dc | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 77 | 0x59e5e0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x59e5e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x59e5e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x59e5e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 81 | 0x59e5ec | if ((register, 0x108, 1)) goto (ram, 0x59e710, 1) |  | (ram, 0x59e710, 1), (register, 0x108, 1) | inferred |
| 82 | 0x59e5f0 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 83 | 0x59e5f0 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 84 | 0x59e5f4 | (register, 0x4048, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x59e5f4 | (unique, 0x10000145, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000145, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x59e5f8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x59e5f8 | *((register, 0x4040, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | exact |
| 88 | 0x59e5f8 | (register, 0x4040, 8) = phi((unique, 0x10000145, 8), (unique, 0x1000014d, 8)) | (register, 0x4040, 8) | (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | inferred |
| 89 | 0x59e5f8 | (unique, 0x100000a7, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x100000a7, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 90 | 0x59e5f8 | (register, 0x4050, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4050, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 91 | 0x59e5fc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 92 | 0x59e600 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 93 | 0x59e604 | if ((register, 0x108, 1)) goto (ram, 0x59e5f8, 1) |  | (ram, 0x59e5f8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x59e604 | (unique, 0x1000014d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000014d, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x59e610 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x59e614 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 97 | 0x59e618 | (unique, 0x8800, 8) = int_left((register, 0x40b0, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40b0, 8), (const, 0x20, 4) | inferred |
| 98 | 0x59e618 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 99 | 0x59e61c | (unique, 0x100001c5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c5, 8) | (unique, 0x24100, 8) | inferred |
| 100 | 0x59e620 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 101 | 0x59e620 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 102 | 0x59e620 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 103 | 0x59e620 | (register, 0x4050, 8) = phi((unique, 0x100001c5, 8), (unique, 0x100001cd, 8)) | (register, 0x4050, 8) | (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | inferred |
| 104 | 0x59e620 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 105 | 0x59e624 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 106 | 0x59e628 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 107 | 0x59e62c | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x20, 1) | inferred |
| 108 | 0x59e630 | if ((register, 0x108, 1)) goto (ram, 0x59e620, 1) |  | (ram, 0x59e620, 1), (register, 0x108, 1) | inferred |
| 109 | 0x59e630 | (unique, 0x100001cd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001cd, 8) | (register, 0x4050, 8) | inferred |
| 110 | 0x59e634 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 111 | 0x59e638 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 112 | 0x59e638 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x59e63c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 114 | 0x59e640 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 115 | 0x59e644 | if ((register, 0x108, 1)) goto (ram, 0x59e710, 1) |  | (ram, 0x59e710, 1), (register, 0x108, 1) | inferred |
| 116 | 0x59e648 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 117 | 0x59e648 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 118 | 0x59e64c | (register, 0x4048, 8) = ptradd((unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 119 | 0x59e64c | (unique, 0x10000175, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x59e650 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 121 | 0x59e650 | *((register, 0x4040, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | exact |
| 122 | 0x59e650 | (register, 0x4040, 8) = phi((unique, 0x10000175, 8), (unique, 0x1000017d, 8)) | (register, 0x4040, 8) | (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | inferred |
| 123 | 0x59e650 | (unique, 0x100000af, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x100000af, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 124 | 0x59e650 | (register, 0x4050, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4050, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 125 | 0x59e654 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 126 | 0x59e658 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 127 | 0x59e65c | if ((register, 0x108, 1)) goto (ram, 0x59e650, 1) |  | (ram, 0x59e650, 1), (register, 0x108, 1) | inferred |
| 128 | 0x59e65c | (unique, 0x1000017d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x59e668 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 130 | 0x59e66c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 131 | 0x59e670 | (unique, 0x8800, 8) = int_left((register, 0x40b0, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40b0, 8), (const, 0x20, 4) | inferred |
| 132 | 0x59e670 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 133 | 0x59e674 | (unique, 0x100001b5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001b5, 8) | (unique, 0x24100, 8) | inferred |
| 134 | 0x59e678 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 135 | 0x59e678 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 136 | 0x59e678 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 137 | 0x59e678 | (register, 0x4050, 8) = phi((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) | (register, 0x4050, 8) | (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 138 | 0x59e678 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 139 | 0x59e67c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 140 | 0x59e680 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 141 | 0x59e684 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x20, 1) | inferred |
| 142 | 0x59e688 | if ((register, 0x108, 1)) goto (ram, 0x59e678, 1) |  | (ram, 0x59e678, 1), (register, 0x108, 1) | inferred |
| 143 | 0x59e688 | (unique, 0x100001bd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001bd, 8) | (register, 0x4050, 8) | inferred |
| 144 | 0x59e68c | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 145 | 0x59e690 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 146 | 0x59e690 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x59e694 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 148 | 0x59e698 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 149 | 0x59e69c | if ((register, 0x108, 1)) goto (ram, 0x59e710, 1) |  | (ram, 0x59e710, 1), (register, 0x108, 1) | inferred |
| 150 | 0x59e6a0 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 151 | 0x59e6a0 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 152 | 0x59e6a4 | (register, 0x4048, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 153 | 0x59e6a4 | (unique, 0x10000165, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x59e6a8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 155 | 0x59e6a8 | *((register, 0x4040, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | exact |
| 156 | 0x59e6a8 | (register, 0x4040, 8) = phi((unique, 0x10000165, 8), (unique, 0x1000016d, 8)) | (register, 0x4040, 8) | (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | inferred |
| 157 | 0x59e6a8 | (unique, 0x100000b7, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x100000b7, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 158 | 0x59e6a8 | (register, 0x4050, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4050, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 159 | 0x59e6ac | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 160 | 0x59e6b0 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 161 | 0x59e6b4 | if ((register, 0x108, 1)) goto (ram, 0x59e6a8, 1) |  | (ram, 0x59e6a8, 1), (register, 0x108, 1) | inferred |
| 162 | 0x59e6b4 | (unique, 0x1000016d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000016d, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x59e6c0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 164 | 0x59e6c4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 165 | 0x59e6c8 | (unique, 0x8800, 8) = int_left((register, 0x40b0, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40b0, 8), (const, 0x20, 4) | inferred |
| 166 | 0x59e6c8 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 167 | 0x59e6cc | (unique, 0x100001a5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001a5, 8) | (unique, 0x24100, 8) | inferred |
| 168 | 0x59e6d0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 169 | 0x59e6d0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 170 | 0x59e6d0 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 171 | 0x59e6d0 | (register, 0x4050, 8) = phi((unique, 0x100001a5, 8), (unique, 0x100001ad, 8)) | (register, 0x4050, 8) | (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | inferred |
| 172 | 0x59e6d0 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 173 | 0x59e6d4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 174 | 0x59e6d8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 175 | 0x59e6dc | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x20, 1) | inferred |
| 176 | 0x59e6e0 | if ((register, 0x108, 1)) goto (ram, 0x59e6d0, 1) |  | (ram, 0x59e6d0, 1), (register, 0x108, 1) | inferred |
| 177 | 0x59e6e0 | (unique, 0x100001ad, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001ad, 8) | (register, 0x4050, 8) | inferred |
| 178 | 0x59e6e4 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 179 | 0x59e6e8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 180 | 0x59e6e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x59e6ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 182 | 0x59e6f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 183 | 0x59e6f4 | if ((register, 0x108, 1)) goto (ram, 0x59e710, 1) |  | (ram, 0x59e710, 1), (register, 0x108, 1) | inferred |
| 184 | 0x59e6f8 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 185 | 0x59e6f8 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 186 | 0x59e6fc | (register, 0x4048, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 187 | 0x59e6fc | (unique, 0x10000155, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000155, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x59e700 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x59e700 | *((register, 0x4040, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 1) | exact |
| 190 | 0x59e700 | (register, 0x4040, 8) = phi((unique, 0x10000155, 8), (unique, 0x1000015d, 8)) | (register, 0x4040, 8) | (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | inferred |
| 191 | 0x59e700 | (unique, 0x100000bf, 8) = phi((unique, 0x22800, 8), (register, 0x4048, 8)) | (unique, 0x100000bf, 8) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 192 | 0x59e700 | (register, 0x4050, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4050, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 193 | 0x59e704 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 194 | 0x59e708 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 195 | 0x59e70c | if ((register, 0x108, 1)) goto (ram, 0x59e700, 1) |  | (ram, 0x59e700, 1), (register, 0x108, 1) | inferred |
| 196 | 0x59e70c | (unique, 0x1000015d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8) | inferred |
| 197 | 0x59e710 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 198 | 0x59e710 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 199 | 0x59e710 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 200 | 0x59e714 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 201 | 0x59e718 | (register, 0x4000, 4) = (ram, 0x32d8d0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8d0, 8), (register, 0x4008, 8) | inferred |
| 202 | 0x59e718 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | inferred |
| 203 | 0x59e71c | (unique, 0x100001e5, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100001e5, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 204 | 0x59e71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x59e71c | (unique, 0xc200, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8) | inferred |
| 206 | 0x59e724 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 207 | 0x59e728 | if ((register, 0x108, 1)) goto (ram, 0x59e740, 1) |  | (ram, 0x59e740, 1), (register, 0x108, 1) | inferred |
| 208 | 0x59e73c | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x59e740 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x59e740 | return  |  | (const, 0x1, 4) | inferred |
| 211 | 0x59e740 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x59e4f0\n0x59e528"]
    BB1["Block 1\n0x59e538\n0x59e544"]
    BB2["Block 2\n0x59e548\n0x59e558"]
    BB3["Block 3\n0x59e55c\n0x59e55c"]
    BB4["Block 4\n0x59e52c\n0x59e534"]
    BB5["Block 5\n0x59e560\n0x59e574"]
    BB6["Block 6\n0x59e60c\n0x59e61c"]
    BB7["Block 7\n0x59e620\n0x59e630"]
    BB8["Block 8\n0x59e634\n0x59e644"]
    BB9["Block 9\n0x59e648\n0x59e64c"]
    BB10["Block 10\n0x59e650\n0x59e65c"]
    BB11["Block 11\n0x59e578\n0x59e588"]
    BB12["Block 12\n0x59e664\n0x59e674"]
    BB13["Block 13\n0x59e678\n0x59e688"]
    BB14["Block 14\n0x59e68c\n0x59e69c"]
    BB15["Block 15\n0x59e6a0\n0x59e6a4"]
    BB16["Block 16\n0x59e6a8\n0x59e6b4"]
    BB17["Block 17\n0x59e58c\n0x59e59c"]
    BB18["Block 18\n0x59e6bc\n0x59e6cc"]
    BB19["Block 19\n0x59e6d0\n0x59e6e0"]
    BB20["Block 20\n0x59e6e4\n0x59e6f4"]
    BB21["Block 21\n0x59e6f8\n0x59e6fc"]
    BB22["Block 22\n0x59e700\n0x59e70c"]
    BB23["Block 23\n0x59e5a0\n0x59e5b0"]
    BB24["Block 24\n0x59e5b4\n0x59e5c4"]
    BB25["Block 25\n0x59e5c8\n0x59e5d8"]
    BB26["Block 26\n0x59e5dc\n0x59e5ec"]
    BB27["Block 27\n0x59e5f0\n0x59e5f4"]
    BB28["Block 28\n0x59e5f8\n0x59e604"]
    BB29["Block 29\n0x59e710\n0x59e710"]
    BB30["Block 30\n0x59e714\n0x59e728"]
    BB31["Block 31\n0x59e72c\n0x59e73c"]
    BB32["Block 32\n0x59e740\n0x59e740"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e4f0 | 0x59e528 | 0 | 2 |
| 1 | 0x59e538 | 0x59e544 | 1 | 1 |
| 2 | 0x59e548 | 0x59e558 | 2 | 2 |
| 3 | 0x59e55c | 0x59e55c | 1 | 1 |
| 4 | 0x59e52c | 0x59e534 | 1 | 1 |
| 5 | 0x59e560 | 0x59e574 | 2 | 2 |
| 6 | 0x59e60c | 0x59e61c | 1 | 1 |
| 7 | 0x59e620 | 0x59e630 | 2 | 2 |
| 8 | 0x59e634 | 0x59e644 | 1 | 2 |
| 9 | 0x59e648 | 0x59e64c | 1 | 1 |
| 10 | 0x59e650 | 0x59e65c | 2 | 2 |
| 11 | 0x59e578 | 0x59e588 | 1 | 2 |
| 12 | 0x59e664 | 0x59e674 | 1 | 1 |
| 13 | 0x59e678 | 0x59e688 | 2 | 2 |
| 14 | 0x59e68c | 0x59e69c | 1 | 2 |
| 15 | 0x59e6a0 | 0x59e6a4 | 1 | 1 |
| 16 | 0x59e6a8 | 0x59e6b4 | 2 | 2 |
| 17 | 0x59e58c | 0x59e59c | 1 | 2 |
| 18 | 0x59e6bc | 0x59e6cc | 1 | 1 |
| 19 | 0x59e6d0 | 0x59e6e0 | 2 | 2 |
| 20 | 0x59e6e4 | 0x59e6f4 | 1 | 2 |
| 21 | 0x59e6f8 | 0x59e6fc | 1 | 1 |
| 22 | 0x59e700 | 0x59e70c | 2 | 2 |
| 23 | 0x59e5a0 | 0x59e5b0 | 1 | 2 |
| 24 | 0x59e5b4 | 0x59e5c4 | 1 | 1 |
| 25 | 0x59e5c8 | 0x59e5d8 | 2 | 2 |
| 26 | 0x59e5dc | 0x59e5ec | 1 | 2 |
| 27 | 0x59e5f0 | 0x59e5f4 | 1 | 1 |
| 28 | 0x59e5f8 | 0x59e604 | 2 | 2 |
| 29 | 0x59e710 | 0x59e710 | 8 | 1 |
| 30 | 0x59e714 | 0x59e728 | 2 | 2 |
| 31 | 0x59e72c | 0x59e73c | 1 | 0 |
| 32 | 0x59e740 | 0x59e740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x59e4f0\n0x59e52b"]
    BB1["Block 1\n0x59e52c\n0x59e537"]
    BB2["Block 2\n0x59e538\n0x59e547"]
    BB3["Block 3\n0x59e548\n0x59e55b"]
    BB4["Block 4\n0x59e55c\n0x59e55f"]
    BB5["Block 5\n0x59e560\n0x59e577"]
    BB6["Block 6\n0x59e578\n0x59e58b"]
    BB7["Block 7\n0x59e58c\n0x59e59f"]
    BB8["Block 8\n0x59e5a0\n0x59e5b3"]
    BB9["Block 9\n0x59e5b4\n0x59e5c7"]
    BB10["Block 10\n0x59e5c8\n0x59e5db"]
    BB11["Block 11\n0x59e5dc\n0x59e5ef"]
    BB12["Block 12\n0x59e5f0\n0x59e5f7"]
    BB13["Block 13\n0x59e5f8\n0x59e607"]
    BB14["Block 14\n0x59e608\n0x59e60b"]
    BB15["Block 15\n0x59e60c\n0x59e61f"]
    BB16["Block 16\n0x59e620\n0x59e633"]
    BB17["Block 17\n0x59e634\n0x59e647"]
    BB18["Block 18\n0x59e648\n0x59e64f"]
    BB19["Block 19\n0x59e650\n0x59e65f"]
    BB20["Block 20\n0x59e660\n0x59e663"]
    BB21["Block 21\n0x59e664\n0x59e677"]
    BB22["Block 22\n0x59e678\n0x59e68b"]
    BB23["Block 23\n0x59e68c\n0x59e69f"]
    BB24["Block 24\n0x59e6a0\n0x59e6a7"]
    BB25["Block 25\n0x59e6a8\n0x59e6b7"]
    BB26["Block 26\n0x59e6b8\n0x59e6bb"]
    BB27["Block 27\n0x59e6bc\n0x59e6cf"]
    BB28["Block 28\n0x59e6d0\n0x59e6e3"]
    BB29["Block 29\n0x59e6e4\n0x59e6f7"]
    BB30["Block 30\n0x59e6f8\n0x59e6ff"]
    BB31["Block 31\n0x59e700\n0x59e70f"]
    BB32["Block 32\n0x59e710\n0x59e713"]
    BB33["Block 33\n0x59e714\n0x59e72b"]
    BB34["Block 34\n0x59e72c\n0x59e73f"]
    BB35["Block 35\n0x59e740\n0x59e743"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e4f0 | 0x59e52b | 15 |
| 1 | 0x59e52c | 0x59e537 | 3 |
| 2 | 0x59e538 | 0x59e547 | 4 |
| 3 | 0x59e548 | 0x59e55b | 5 |
| 4 | 0x59e55c | 0x59e55f | 1 |
| 5 | 0x59e560 | 0x59e577 | 6 |
| 6 | 0x59e578 | 0x59e58b | 5 |
| 7 | 0x59e58c | 0x59e59f | 5 |
| 8 | 0x59e5a0 | 0x59e5b3 | 5 |
| 9 | 0x59e5b4 | 0x59e5c7 | 5 |
| 10 | 0x59e5c8 | 0x59e5db | 5 |
| 11 | 0x59e5dc | 0x59e5ef | 5 |
| 12 | 0x59e5f0 | 0x59e5f7 | 2 |
| 13 | 0x59e5f8 | 0x59e607 | 4 |
| 14 | 0x59e608 | 0x59e60b | 1 |
| 15 | 0x59e60c | 0x59e61f | 5 |
| 16 | 0x59e620 | 0x59e633 | 5 |
| 17 | 0x59e634 | 0x59e647 | 5 |
| 18 | 0x59e648 | 0x59e64f | 2 |
| 19 | 0x59e650 | 0x59e65f | 4 |
| 20 | 0x59e660 | 0x59e663 | 1 |
| 21 | 0x59e664 | 0x59e677 | 5 |
| 22 | 0x59e678 | 0x59e68b | 5 |
| 23 | 0x59e68c | 0x59e69f | 5 |
| 24 | 0x59e6a0 | 0x59e6a7 | 2 |
| 25 | 0x59e6a8 | 0x59e6b7 | 4 |
| 26 | 0x59e6b8 | 0x59e6bb | 1 |
| 27 | 0x59e6bc | 0x59e6cf | 5 |
| 28 | 0x59e6d0 | 0x59e6e3 | 5 |
| 29 | 0x59e6e4 | 0x59e6f7 | 5 |
| 30 | 0x59e6f8 | 0x59e6ff | 2 |
| 31 | 0x59e700 | 0x59e70f | 4 |
| 32 | 0x59e710 | 0x59e713 | 1 |
| 33 | 0x59e714 | 0x59e72b | 6 |
| 34 | 0x59e72c | 0x59e73f | 5 |
| 35 | 0x59e740 | 0x59e743 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 5 | 29 |
| 5 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarInterface * |
| parameter | param | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8d0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d8d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ParseParameterLine["ParseParameterLine"]
    None_callee[""]
    ParseParameterLine -->|"call"| None_callee
    puts_callee["puts"]
    ParseParameterLine -->|"call"| puts_callee
    strcmp_callee["strcmp"]
    ParseParameterLine -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ParseParameterLine -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ParseParameterLine -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ParseParameterLine -->|"call"| strcmp_callee
    puts_callee["puts"]
    ParseParameterLine -->|"call"| puts_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ParseParameterLine -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x59e504` | No | No |  |
| `puts` | `<EXTERNAL>` | `0x32d8d0` | `0x59e51c` | No | Yes | puts |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x59e570` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x59e584` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x59e598` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x59e5ac` | No | Yes | strcmp |
| `puts` | `<EXTERNAL>` | `0x32d8d0` | `0x59e718` | No | Yes | puts |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x59e740` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877880` | — | — | INDIRECTION | No | Yes |
| `0x8cbfa8` | — | — | DATA | No | Yes |
| `0x92f940` | — | — | DATA | No | Yes |
| `0x92f980` | — | — | DATA | No | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
