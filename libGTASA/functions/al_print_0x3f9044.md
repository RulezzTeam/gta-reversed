# Function: `al_print`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9044` |
| **Signature** | `void al_print(char * type, char * func, char * fmt, ...)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x3f9044` .. `0x3f916b` |

## Function Metadata

**Comment:**

helpers.c:450
DWARF DIE: 210bc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9044
 * Signature: void al_print(char * type, char * func, char * fmt, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: vsnprintf @ 0x31adc0 | <EXTERNAL>
 * CALLEE: fputs @ 0x31bba0 | <EXTERNAL>
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 */

/* helpers.c:450
   DWARF DIE: 210bc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void al_print(char *type,char *func,char *fmt,...)

{
  long lVar1;
  uint uVar2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined1[8] auStack_1b0 [8];
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined8 uStack_198;
  ulonglong local_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined1 **ppuStack_178;
  undefined1 *puStack_170;
  undefined8 uStack_168;
  char acStack_138 [255];
  byte local_39;
  
                    /* Unresolved local var: char[256] str@[DW_OP_breg31(sp): +264]
                       Unresolved local var: int i@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  local_1a8 = in_x3;
  local_1a0 = in_x4;
  uStack_198 = in_x5;
  local_190 = in_x6;
  uStack_188 = in_x7;
  uVar2 = snprintf(acStack_138,0x100,"AL lib: %s %s: ",type,func);
  if ((0 < (int)uVar2) && (uVar2 < 0x100)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: va_list ap@[???] */
    puStack_170 = auStack_1b0;
    ppuStack_178 = &local_180;
    uStack_168 = 0xffffff80ffffffd8;
    local_180 = (undefined1 *)register0x00000008;
    vsnprintf(acStack_138 + (int)uVar2,0x100 - (long)(int)uVar2,fmt,&local_180);
  }
  local_39 = 0;
  fputs(acStack_138,(FILE *)LogFile);
  fflush((FILE *)LogFile);
  __android_log_print(4,"OpenAL_alSource.c",acStack_138);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9074` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3f9078` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3f9078` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3f9078` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 4 | `0x3f9090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3f90a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 6 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(unique, 0x100001a1, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(unique, 0x100001a9, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(unique, 0x100001b1, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(unique, 0x100001b9, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(unique, 0x100001c1, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f90a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f90a4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3f90a4` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x8341ee, 8)` | Direct copy/assignment of a value |
| 17 | `0x3f90a4` | **COPY** | `(unique, 0x100001a1, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 18 | `0x3f90a4` | **COPY** | `(unique, 0x100001a9, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 19 | `0x3f90a4` | **COPY** | `(unique, 0x100001b1, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 20 | `0x3f90a4` | **COPY** | `(unique, 0x100001b9, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 21 | `0x3f90a4` | **COPY** | `(unique, 0x100001c1, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 22 | `0x3f90ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001d9, 4)` | Signed integer less-than (<) |
| 23 | `0x3f90ac` | **CBRANCH** | `` | `(ram, 0x3f9110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3f90ac` | **CAST** | `(unique, 0x100001d9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 25 | `0x3f90b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 26 | `0x3f90b4` | **CBRANCH** | `` | `(ram, 0x3f9110, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3f90c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3f90dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3f90e8` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0xffffff80ffffffd8, 8)` | Direct copy/assignment of a value |
| 30 | `0x3f90ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001dd, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3f90ec` | **CAST** | `(unique, 0x100001dd, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 32 | `0x3f90f8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3f90f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3f90fc` | **INT_SUB** | `(register, 0x4008, 8)` | `(const, 0x100, 8), (register, 0x4040, 8)` | Integer subtraction |
| 35 | `0x3f9100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3f910c` | **CALL** | `` | `(ram, 0x31adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 37 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(unique, 0x100001c9, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(unique, 0x23700, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x23700, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3f910c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(unique, 0x10000136, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3f910c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3f910c` | **COPY** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001e1, 8)` | Direct copy/assignment of a value |
| 48 | `0x3f910c` | **CAST** | `(unique, 0x100001e1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 49 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3f9110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f9110` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3f9118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3f911c` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x3f9124` | **CALL** | `` | `(ram, 0x31bba0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 62 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3f9124` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3f9124` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3f9124` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3f9124` | **CAST** | `(unique, 0x100001e9, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 74 | `0x3f912c` | **CALL** | `` | `(ram, 0x32d620, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 75 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3f912c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f912c` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3f912c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3f912c` | **CAST** | `(unique, 0x100001f1, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 87 | `0x3f913c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3f9140` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x4, 8), (unique, 0x10000149, 8), (unique...` | Direct function call |
| 89 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3f9140` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3f9140` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3f9140` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3f9140` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x8341fe, 8)` | Direct copy/assignment of a value |
| 101 | `0x3f9144` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 102 | `0x3f9144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x3f9144` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 104 | `0x3f914c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 105 | `0x3f9150` | **CBRANCH** | `` | `(ram, 0x3f9168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3f9164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x3f9164` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 108 | `0x3f9168` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 109 | `0x3f9168` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 110 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3f9168` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3f9168` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3f9168` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3f9168` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_180 | (unique, 0x100001c9, 8) | ? | — | 839 | 973 | 134 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 838 | 838 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 838 | 844 | 6 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 839 | 844 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 840 | 844 | 4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 840 | 841 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 841 | 842 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 842 | 843 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 843 | 843 | 0 |
| type | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| func | (register, 0x4008, 8) | ? | — | 80 | 80 | 0 |
| fmt | (register, 0x4010, 8) | ? | — | 202 | 202 | 0 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 216 | 904 | 688 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 904 | 905 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 905 | 906 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 906 | 907 | 1 |
| local_39 | (stack, 0xffffffffffffffc7, 1) | ? | — | 907 | 907 | 0 |
| lVar3 | (register, 0x4050, 8) | ? | — | 55 | 251 | 196 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 54 | 302 | 248 |
| uVar2 | (register, 0x4000, 4) | ? | — | 80 | 976 | 896 |
| in_x3 | (register, 0x4018, 8) | ? | — | 968 | 968 | 0 |
| in_x4 | (register, 0x4020, 8) | ? | — | 969 | 969 | 0 |
| in_x5 | (register, 0x4028, 8) | ? | — | 970 | 970 | 0 |
| in_x6 | (register, 0x4030, 8) | ? | — | 971 | 971 | 0 |
| in_x7 | (register, 0x4038, 8) | ? | — | 972 | 972 | 0 |
| uStack_198 | (unique, 0x100001b1, 8) | ? | — | 817 | 970 | 153 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 817 | 823 | 6 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 818 | 823 | 5 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 819 | 823 | 4 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 819 | 820 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 820 | 821 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 821 | 822 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 822 | 822 | 0 |
| uStack_188 | (unique, 0x100001c1, 8) | ? | — | 831 | 972 | 141 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 831 | 837 | 6 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 832 | 837 | 5 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 833 | 837 | 4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 833 | 834 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 834 | 835 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 835 | 836 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 836 | 836 | 0 |
| local_1a0 | (unique, 0x100001a9, 8) | ? | — | 810 | 969 | 159 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 810 | 816 | 6 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 811 | 816 | 5 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 812 | 816 | 4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 812 | 813 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 813 | 814 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 814 | 815 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 815 | 815 | 0 |
| ppuStack_178 | (unique, 0x23700, 8) | ? | — | 846 | 960 | 114 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 845 | 845 | 0 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 845 | 851 | 6 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 846 | 851 | 5 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 847 | 851 | 4 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 847 | 848 | 1 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 848 | 849 | 1 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 849 | 850 | 1 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 850 | 850 | 0 |
| local_190 | (unique, 0x100001b9, 8) | ? | — | 824 | 971 | 147 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 824 | 830 | 6 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 825 | 830 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 826 | 830 | 4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 826 | 827 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 827 | 828 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 828 | 829 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 829 | 829 | 0 |
| puStack_170 | (unique, 0x23700, 8) | ? | — | 853 | 959 | 106 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 852 | 852 | 0 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 852 | 858 | 6 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 853 | 858 | 5 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 854 | 858 | 4 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 854 | 855 | 1 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 855 | 856 | 1 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 856 | 857 | 1 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 857 | 857 | 0 |
| uStack_168 | (unique, 0x10000136, 8) | ? | — | 860 | 887 | 27 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 859 | 859 | 0 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 859 | 865 | 6 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 860 | 865 | 5 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 861 | 865 | 4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 861 | 862 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 862 | 863 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 863 | 864 | 1 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 864 | 864 | 0 |
| local_1a8 | (unique, 0x100001a1, 8) | ? | — | 803 | 968 | 165 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 803 | 809 | 6 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 804 | 809 | 5 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 805 | 809 | 4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 805 | 806 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 806 | 807 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 807 | 808 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | ? | — | 808 | 808 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | char * | 1 |
| func | char * | 1 |
| fmt | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| ppuStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| puStack_170 | (stack, 0xfffffffffffffe90, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x3f9110 | INDIRECT@0x3f9124 |
| local_1a8 | (stack, 0xfffffffffffffe58, 8) | 0x3f9110 | INDIRECT@0x3f9124 |

### SSA Def-Use Graph

Nodes: 92 | Edges: 179

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9044 | — |
| block_1 | BlockNode | B1 | 0x3f90b0 | — |
| block_2 | BlockNode | B2 | 0x3f90b8 | — |
| block_3 | BlockNode | B3 | 0x3f9110 | — |
| block_4 | BlockNode | B4 | 0x3f9168 | — |
| block_5 | BlockNode | B5 | 0x3f9154 | — |
| stmt_0 | StmtNode | call | 0x3f9074 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9078 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3f9078 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9078 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9090 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3f90a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100... | — | — |
| stmt_12 | StmtNode | assignment | 0x3f90a4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe58, 8) (unique, 0x100001a1, 8), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f90a4 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe60, 8) (unique, 0x100001a9, 8), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f90a4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe68, 8) (unique, 0x100001b1, 8), (const, 0x50, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f90a4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe70, 8) (unique, 0x100001b9, 8), (const, 0x50, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f90a4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe78, 8) (unique, 0x100001c1, 8), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f90a4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f90a4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f90a4 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f90a4 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f90a4 | 15 |
| expr_31 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f90a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000141, 8) (const, 0x8341ee, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f90a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f90a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f90a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4028, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f90a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4030, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f90a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4038, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f90ac | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3f90ac | 23 |
| expr_47 | ExprNode | None (ram, 0x3f9110, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f90ac | 24 |
| expr_49 | ExprNode | (unique, 0x100001d9, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f90b4 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x100, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3f90b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3f9110, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f90c4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f90dc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f90e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000136, 8) (const, 0xffffff80ffffffd8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f90ec | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x100001dd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f90ec | 31 |
| expr_63 | ExprNode | (unique, 0x100001dd, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f90f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000179, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f90f8 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000179, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x3f90fc | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x100, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f9100 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3f910c | 36 |
| expr_73 | ExprNode | None (ram, 0x31adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_74 | StmtNode | assignment | 0x3f910c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (const, 0xca, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f910c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f910c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f910c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f910c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f910c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe80, 8) (unique, 0x100001c9, 8), (const, 0xca, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f910c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe88, 8) (unique, 0x23700, 8), (const, 0xca, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f910c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe90, 8) (unique, 0x23700, 8), (const, 0xca, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f910c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe98, 8) (unique, 0x10000136, 8), (const, 0xca, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f910c | 46 |
| expr_93 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xca, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f910c | 47 |
| expr_95 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f910c | 48 |
| expr_97 | ExprNode | (unique, 0x100001e1, 8) (register, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f9110 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3f9110 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x3f9110 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3f9110 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x3f9110 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3f9110 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3f9110 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3f9110 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3f9110 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3f9110 | 58 |
| expr_117 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f9118 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f911c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3f9124 | 61 |
| expr_123 | ExprNode | None (ram, 0x31bba0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f9124 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (const, 0xdc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f9124 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xdc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9124 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xdc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f9124 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xdc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9124 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xdc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f9124 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xdc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f9124 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xdc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f9124 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0xdc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f9124 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0xdc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f9124 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0xdc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f9124 | 72 |
| expr_145 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xdc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f9124 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e9, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3f912c | 74 |
| expr_149 | ExprNode | None (ram, 0x32d620, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f912c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (const, 0xe0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f912c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xe0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f912c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xe0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f912c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f912c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xe0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f912c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f912c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f912c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0xe0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f912c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0xe0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f912c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0xe0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f912c | 85 |
| expr_171 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xe0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f912c | 86 |
| expr_173 | ExprNode | (unique, 0x100001f1, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f913c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3f9140 | 88 |
| expr_177 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x4, 8), (unique, 0x10000149, 8), (unique, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x3f9140 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (const, 0xf2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f9140 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xf2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f9140 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xf2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f9140 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xf2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f9140 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xf2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f9140 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xf2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f9140 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xf2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9140 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0xf2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9140 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0xf2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9140 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0xf2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f9140 | 99 |
| expr_199 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0xf2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9140 | 100 |
| expr_201 | ExprNode | (unique, 0x10000149, 8) (const, 0x8341fe, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f9144 | 101 |
| expr_203 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3f9144 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9144 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f914c | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3f9150 | 105 |
| expr_211 | ExprNode | None (ram, 0x3f9168, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | return | 0x3f9164 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f9164 | 107 |
| expr_215 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3f9168 | 108 |
| expr_217 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_218 | StmtNode | return | 0x3f9168 | 109 |
| expr_219 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f9168 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe58, 8) (stack, 0xfffffffffffffe58, 8), (const, 0x11b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f9168 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x11b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f9168 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0x11b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f9168 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x11b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f9168 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x11b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f9168 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x11b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f9168 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x11b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f9168 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f9168 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f9168 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc7, 1) (stack, 0xffffffffffffffc7, 1), (const, 0x11b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f9168 | 120 |
| expr_241 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x11b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f9168 | 121 |
| expr_243 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9074 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3f9078 | (unique, 0x100001d1, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100001d1, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x3f9078 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3f9078 | (unique, 0xc200, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8) | inferred |
| 4 | 0x3f9090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 5 | 0x3f90a4 | (register, 0x4000, 4) = (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x10000141, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 6 | 0x3f90a4 | (stack, 0xfffffffffffffe58, 8) = indirect((unique, 0x100001a1, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe58, 8) | (unique, 0x100001a1, 8), (const, 0x50, 4) | inferred |
| 7 | 0x3f90a4 | (stack, 0xfffffffffffffe60, 8) = indirect((unique, 0x100001a9, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe60, 8) | (unique, 0x100001a9, 8), (const, 0x50, 4) | inferred |
| 8 | 0x3f90a4 | (stack, 0xfffffffffffffe68, 8) = indirect((unique, 0x100001b1, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe68, 8) | (unique, 0x100001b1, 8), (const, 0x50, 4) | inferred |
| 9 | 0x3f90a4 | (stack, 0xfffffffffffffe70, 8) = indirect((unique, 0x100001b9, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe70, 8) | (unique, 0x100001b9, 8), (const, 0x50, 4) | inferred |
| 10 | 0x3f90a4 | (stack, 0xfffffffffffffe78, 8) = indirect((unique, 0x100001c1, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe78, 8) | (unique, 0x100001c1, 8), (const, 0x50, 4) | inferred |
| 11 | 0x3f90a4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x50, 4) | inferred |
| 12 | 0x3f90a4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x50, 4) | inferred |
| 13 | 0x3f90a4 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x50, 4) | inferred |
| 14 | 0x3f90a4 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x50, 4) | inferred |
| 15 | 0x3f90a4 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x50, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x50, 4) | inferred |
| 16 | 0x3f90a4 | (unique, 0x10000141, 8) = copy((const, 0x8341ee, 8)) | (unique, 0x10000141, 8) | (const, 0x8341ee, 8) | inferred |
| 17 | 0x3f90a4 | (unique, 0x100001a1, 8) = copy((register, 0x4018, 8)) | (unique, 0x100001a1, 8) | (register, 0x4018, 8) | inferred |
| 18 | 0x3f90a4 | (unique, 0x100001a9, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001a9, 8) | (register, 0x4020, 8) | inferred |
| 19 | 0x3f90a4 | (unique, 0x100001b1, 8) = copy((register, 0x4028, 8)) | (unique, 0x100001b1, 8) | (register, 0x4028, 8) | inferred |
| 20 | 0x3f90a4 | (unique, 0x100001b9, 8) = copy((register, 0x4030, 8)) | (unique, 0x100001b9, 8) | (register, 0x4030, 8) | inferred |
| 21 | 0x3f90a4 | (unique, 0x100001c1, 8) = copy((register, 0x4038, 8)) | (unique, 0x100001c1, 8) | (register, 0x4038, 8) | inferred |
| 22 | 0x3f90ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001d9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001d9, 4) | inferred |
| 23 | 0x3f90ac | if ((unique, 0x2400, 1)) goto (ram, 0x3f9110, 1) |  | (ram, 0x3f9110, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x3f90ac | (unique, 0x100001d9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001d9, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x3f90b4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x100, 4) | inferred |
| 26 | 0x3f90b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f9110, 1) |  | (ram, 0x3f9110, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x3f90c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 28 | 0x3f90dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 29 | 0x3f90e8 | (unique, 0x10000136, 8) = copy((const, 0xffffff80ffffffd8, 8)) | (unique, 0x10000136, 8) | (const, 0xffffff80ffffffd8, 8) | inferred |
| 30 | 0x3f90ec | (register, 0x4040, 8) = int_sext((unique, 0x100001dd, 4)) | (register, 0x4040, 8) | (unique, 0x100001dd, 4) | inferred |
| 31 | 0x3f90ec | (unique, 0x100001dd, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001dd, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x3f90f8 | (unique, 0x10000179, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x10000179, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 33 | 0x3f90f8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3f90fc | (register, 0x4008, 8) = (const, 0x100, 8) - (register, 0x4040, 8) | (register, 0x4008, 8) | (const, 0x100, 8), (register, 0x4040, 8) | exact |
| 35 | 0x3f9100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 36 | 0x3f910c | (ram, 0x31adc0, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x31adc0, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 37 | 0x3f910c | (stack, 0xfffffffffffffe58, 8) = indirect((stack, 0xfffffffffffffe58, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (const, 0xca, 4) | inferred |
| 38 | 0x3f910c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | inferred |
| 39 | 0x3f910c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | inferred |
| 40 | 0x3f910c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | inferred |
| 41 | 0x3f910c | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | inferred |
| 42 | 0x3f910c | (stack, 0xfffffffffffffe80, 8) = indirect((unique, 0x100001c9, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe80, 8) | (unique, 0x100001c9, 8), (const, 0xca, 4) | inferred |
| 43 | 0x3f910c | (stack, 0xfffffffffffffe88, 8) = indirect((unique, 0x23700, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe88, 8) | (unique, 0x23700, 8), (const, 0xca, 4) | inferred |
| 44 | 0x3f910c | (stack, 0xfffffffffffffe90, 8) = indirect((unique, 0x23700, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe90, 8) | (unique, 0x23700, 8), (const, 0xca, 4) | inferred |
| 45 | 0x3f910c | (stack, 0xfffffffffffffe98, 8) = indirect((unique, 0x10000136, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe98, 8) | (unique, 0x10000136, 8), (const, 0xca, 4) | inferred |
| 46 | 0x3f910c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xca, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xca, 4) | inferred |
| 47 | 0x3f910c | (unique, 0x100001c9, 8) = copy((unique, 0x100001e1, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001e1, 8) | inferred |
| 48 | 0x3f910c | (unique, 0x100001e1, 8) = cast((register, 0x8, 8)) | (unique, 0x100001e1, 8) | (register, 0x8, 8) | inferred |
| 49 | 0x3f9110 | (stack, 0xfffffffffffffe58, 8) = phi((stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (st... | inferred |
| 50 | 0x3f9110 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (st... | inferred |
| 51 | 0x3f9110 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (st... | inferred |
| 52 | 0x3f9110 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (st... | inferred |
| 53 | 0x3f9110 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (st... | inferred |
| 54 | 0x3f9110 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 55 | 0x3f9110 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (st... | inferred |
| 56 | 0x3f9110 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (st... | inferred |
| 57 | 0x3f9110 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (st... | inferred |
| 58 | 0x3f9110 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 59 | 0x3f9118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 60 | 0x3f911c | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x3f9124 | (ram, 0x31bba0, 8)((unique, 0x23700, 8), (unique, 0x100001e9, 8)) |  | (ram, 0x31bba0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8) | inferred |
| 62 | 0x3f9124 | (stack, 0xfffffffffffffe58, 8) = indirect((stack, 0xfffffffffffffe58, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (const, 0xdc, 4) | inferred |
| 63 | 0x3f9124 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xdc, 4) | inferred |
| 64 | 0x3f9124 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xdc, 4) | inferred |
| 65 | 0x3f9124 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xdc, 4) | inferred |
| 66 | 0x3f9124 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xdc, 4) | inferred |
| 67 | 0x3f9124 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xdc, 4) | inferred |
| 68 | 0x3f9124 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xdc, 4) | inferred |
| 69 | 0x3f9124 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0xdc, 4) | inferred |
| 70 | 0x3f9124 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0xdc, 4) | inferred |
| 71 | 0x3f9124 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0xdc, 4) | inferred |
| 72 | 0x3f9124 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xdc, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xdc, 4) | inferred |
| 73 | 0x3f9124 | (unique, 0x100001e9, 8) = cast((ram, 0xe3de70, 8)) | (unique, 0x100001e9, 8) | (ram, 0xe3de70, 8) | inferred |
| 74 | 0x3f912c | (ram, 0x32d620, 8)((unique, 0x100001f1, 8)) |  | (ram, 0x32d620, 8), (unique, 0x100001f1, 8) | inferred |
| 75 | 0x3f912c | (stack, 0xfffffffffffffe58, 8) = indirect((stack, 0xfffffffffffffe58, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (const, 0xe0, 4) | inferred |
| 76 | 0x3f912c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xe0, 4) | inferred |
| 77 | 0x3f912c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xe0, 4) | inferred |
| 78 | 0x3f912c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xe0, 4) | inferred |
| 79 | 0x3f912c | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xe0, 4) | inferred |
| 80 | 0x3f912c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe0, 4) | inferred |
| 81 | 0x3f912c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xe0, 4) | inferred |
| 82 | 0x3f912c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0xe0, 4) | inferred |
| 83 | 0x3f912c | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0xe0, 4) | inferred |
| 84 | 0x3f912c | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0xe0, 4) | inferred |
| 85 | 0x3f912c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xe0, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xe0, 4) | inferred |
| 86 | 0x3f912c | (unique, 0x100001f1, 8) = cast((ram, 0xe3de70, 8)) | (unique, 0x100001f1, 8) | (ram, 0xe3de70, 8) | inferred |
| 87 | 0x3f913c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 88 | 0x3f9140 | (ram, 0x31ef90, 8)((const, 0x4, 8), (unique, 0x10000149, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ef90, 8), (const, 0x4, 8), (unique, 0x10000149, 8), (uniq... | inferred |
| 89 | 0x3f9140 | (stack, 0xfffffffffffffe58, 8) = indirect((stack, 0xfffffffffffffe58, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (const, 0xf2, 4) | inferred |
| 90 | 0x3f9140 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xf2, 4) | inferred |
| 91 | 0x3f9140 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xf2, 4) | inferred |
| 92 | 0x3f9140 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xf2, 4) | inferred |
| 93 | 0x3f9140 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xf2, 4) | inferred |
| 94 | 0x3f9140 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xf2, 4) | inferred |
| 95 | 0x3f9140 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xf2, 4) | inferred |
| 96 | 0x3f9140 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0xf2, 4) | inferred |
| 97 | 0x3f9140 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0xf2, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0xf2, 4) | inferred |
| 98 | 0x3f9140 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0xf2, 4) | inferred |
| 99 | 0x3f9140 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0xf2, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0xf2, 4) | inferred |
| 100 | 0x3f9140 | (unique, 0x10000149, 8) = copy((const, 0x8341fe, 8)) | (unique, 0x10000149, 8) | (const, 0x8341fe, 8) | inferred |
| 101 | 0x3f9144 | (unique, 0x100001f9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100001f9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 102 | 0x3f9144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x3f9144 | (unique, 0xc200, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f9, 8) | inferred |
| 104 | 0x3f914c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 105 | 0x3f9150 | if ((register, 0x108, 1)) goto (ram, 0x3f9168, 1) |  | (ram, 0x3f9168, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3f9164 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x3f9164 | (ram, 0xe3de70, 8) = copy((ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8) | inferred |
| 108 | 0x3f9168 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 109 | 0x3f9168 | return  |  | (const, 0x1, 4) | inferred |
| 110 | 0x3f9168 | (stack, 0xfffffffffffffe58, 8) = indirect((stack, 0xfffffffffffffe58, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe58, 8) | (stack, 0xfffffffffffffe58, 8), (const, 0x11b, 4) | inferred |
| 111 | 0x3f9168 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x11b, 4) | inferred |
| 112 | 0x3f9168 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x11b, 4) | inferred |
| 113 | 0x3f9168 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x11b, 4) | inferred |
| 114 | 0x3f9168 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x11b, 4) | inferred |
| 115 | 0x3f9168 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x11b, 4) | inferred |
| 116 | 0x3f9168 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x11b, 4) | inferred |
| 117 | 0x3f9168 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x11b, 4) | inferred |
| 118 | 0x3f9168 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x11b, 4) | inferred |
| 119 | 0x3f9168 | (stack, 0xffffffffffffffc7, 1) = indirect((stack, 0xffffffffffffffc7, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc7, 1) | (stack, 0xffffffffffffffc7, 1), (const, 0x11b, 4) | inferred |
| 120 | 0x3f9168 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x11b, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x11b, 4) | inferred |
| 121 | 0x3f9168 | (ram, 0xe3de70, 8) = copy((ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined1[16] | local | 0 | 0 | 0 |
| -528 | local_210 | undefined1[16] | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined1[16] | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined1[16] | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined1[16] | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1[16] | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -57 | local_39 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9044\n0x3f90ac"]
    BB1["Block 1\n0x3f90b0\n0x3f90b4"]
    BB2["Block 2\n0x3f90b8\n0x3f910c"]
    BB3["Block 3\n0x3f9110\n0x3f9150"]
    BB4["Block 4\n0x3f9168\n0x3f9168"]
    BB5["Block 5\n0x3f9154\n0x3f9164"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9044 | 0x3f90ac | 0 | 2 |
| 1 | 0x3f90b0 | 0x3f90b4 | 1 | 2 |
| 2 | 0x3f90b8 | 0x3f910c | 1 | 1 |
| 3 | 0x3f9110 | 0x3f9150 | 3 | 2 |
| 4 | 0x3f9168 | 0x3f9168 | 1 | 0 |
| 5 | 0x3f9154 | 0x3f9164 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9044\n0x3f90a3"]
    BB1["Block 1\n0x3f90a4\n0x3f90af"]
    BB2["Block 2\n0x3f90b0\n0x3f90b7"]
    BB3["Block 3\n0x3f90b8\n0x3f910f"]
    BB4["Block 4\n0x3f9110\n0x3f9153"]
    BB5["Block 5\n0x3f9154\n0x3f9167"]
    BB6["Block 6\n0x3f9168\n0x3f916b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9044 | 0x3f90a3 | 24 |
| 1 | 0x3f90a4 | 0x3f90af | 3 |
| 2 | 0x3f90b0 | 0x3f90b7 | 2 |
| 3 | 0x3f90b8 | 0x3f910f | 22 |
| 4 | 0x3f9110 | 0x3f9153 | 17 |
| 5 | 0x3f9154 | 0x3f9167 | 5 |
| 6 | 0x3f9168 | 0x3f916b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | char * |
| parameter | func | char * |
| parameter | fmt | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x31adc0, 8) |
| call_arg | callee: (ram, 0x31bba0, 8) |
| call_arg | callee: (ram, 0x32d620, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    al_print["al_print"]
    SetSourceiv_caller["SetSourceiv"]
    SetSourceiv_caller --> al_print
    android_open_playback_caller["android_open_playback"]
    android_open_playback_caller --> al_print
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> al_print
    GetSourceiv_caller["GetSourceiv"]
    GetSourceiv_caller --> al_print
    GetContextRef_caller["GetContextRef"]
    GetContextRef_caller --> al_print
    SetSourcefv_caller["SetSourcefv"]
    SetSourcefv_caller --> al_print
    SetRTPriority_caller["SetRTPriority"]
    SetRTPriority_caller --> al_print
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> al_print
    SetSourcei64v_caller["SetSourcei64v"]
    SetSourcei64v_caller --> al_print
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> al_print
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> al_print
    AudioSetHRTF_caller["AudioSetHRTF"]
    AudioSetHRTF_caller --> al_print
    opensl_start_playback_caller["opensl_start_playback"]
    opensl_start_playback_caller --> al_print
    NewThunkEntry_caller["NewThunkEntry"]
    NewThunkEntry_caller --> al_print
    PauseOpenSLES_caller["PauseOpenSLES"]
    PauseOpenSLES_caller --> al_print
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> al_print
    ALCcontext_DecRef_caller["ALCcontext_DecRef"]
    ALCcontext_DecRef_caller --> al_print
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> al_print
    GetSourcei64v_caller["GetSourcei64v"]
    GetSourcei64v_caller --> al_print
    FillCPUCaps_caller["FillCPUCaps"]
    FillCPUCaps_caller --> al_print
    ALCdevice_IncRef_caller["ALCdevice_IncRef"]
    ALCdevice_IncRef_caller --> al_print
    opensl_open_playback_caller["opensl_open_playback"]
    opensl_open_playback_caller --> al_print
    GetSourcedv_caller["GetSourcedv"]
    GetSourcedv_caller --> al_print
    GetConfigValue_caller["GetConfigValue"]
    GetConfigValue_caller --> al_print
    alc_opensl_probe_caller["alc_opensl_probe"]
    alc_opensl_probe_caller --> al_print
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> al_print
    alcGetEnumValue_caller["alcGetEnumValue"]
    alcGetEnumValue_caller --> al_print
    LoadReverbPreset_caller["LoadReverbPreset"]
    LoadReverbPreset_caller --> al_print
    AppendAllDevicesList_caller["AppendAllDevicesList"]
    AppendAllDevicesList_caller --> al_print
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> al_print
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> al_print
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> al_print
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> al_print
    opensl_callback_caller["opensl_callback"]
    opensl_callback_caller --> al_print
    alcRenderSamplesSOFT_caller["alcRenderSamplesSOFT"]
    alcRenderSamplesSOFT_caller --> al_print
    thread_function_caller["thread_function"]
    thread_function_caller --> al_print
    aluInitPanning_caller["aluInitPanning"]
    aluInitPanning_caller --> al_print
    ReleaseContext_caller["ReleaseContext"]
    ReleaseContext_caller --> al_print
    alcGetError_caller["alcGetError"]
    alcGetError_caller --> al_print
    alcGetIntegerv_caller["alcGetIntegerv"]
    alcGetIntegerv_caller --> al_print
    alcIsRenderFormatSupportedSOFT_caller["alcIsRenderFormatSupportedSOFT"]
    alcIsRenderFormatSupportedSOFT_caller --> al_print
    ALCcontext_IncRef_caller["ALCcontext_IncRef"]
    ALCcontext_IncRef_caller --> al_print
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> al_print
    alcCaptureStop_caller["alcCaptureStop"]
    alcCaptureStop_caller --> al_print
    alcGetProcAddress_caller["alcGetProcAddress"]
    alcGetProcAddress_caller --> al_print
    alc_cleanup_caller["alc_cleanup"]
    alc_cleanup_caller --> al_print
    alc_null_probe_caller["alc_null_probe"]
    alc_null_probe_caller --> al_print
    AppendCaptureDeviceList_caller["AppendCaptureDeviceList"]
    AppendCaptureDeviceList_caller --> al_print
    opensl_reset_playback_caller["opensl_reset_playback"]
    opensl_reset_playback_caller --> al_print
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> al_print
    ReleaseThreadCtx_caller["ReleaseThreadCtx"]
    ReleaseThreadCtx_caller --> al_print
    ReverbDeviceUpdate_caller["ReverbDeviceUpdate"]
    ReverbDeviceUpdate_caller --> al_print
    None_callee[""]
    al_print -->|"call"| None_callee
    snprintf_callee["snprintf"]
    al_print -->|"call"| snprintf_callee
    vsnprintf_callee["vsnprintf"]
    al_print -->|"call"| vsnprintf_callee
    fputs_callee["fputs"]
    al_print -->|"call"| fputs_callee
    fflush_callee["fflush"]
    al_print -->|"call"| fflush_callee
    __android_log_print_callee["__android_log_print"]
    al_print -->|"call"| __android_log_print_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    al_print -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` |
| `android_open_playback` | `—` | `0x41a024` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `GetSourceiv` | `—` | `0x40c948` |
| `GetContextRef` | `—` | `0x3ebe80` |
| `SetSourcefv` | `—` | `0x4094e4` |
| `SetRTPriority` | `—` | `0x41571c` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `SetSourcei64v` | `—` | `0x40b4a8` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `AudioSetHRTF` | `—` | `0x3f8fe8` |
| `opensl_start_playback` | `—` | `0x41aef4` |
| `NewThunkEntry` | `—` | `0x3ec114` |
| `PauseOpenSLES` | `—` | `0x3f9228` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` |
| `GetHrtf` | `—` | `0x401a00` |
| `GetSourcei64v` | `—` | `0x40d0b0` |
| `FillCPUCaps` | `—` | `0x415514` |
| `ALCdevice_IncRef` | `—` | `0x3f9e24` |
| `opensl_open_playback` | `—` | `0x41a954` |
| `GetSourcedv` | `—` | `0x40bbc4` |
| `GetConfigValue` | `—` | `0x4030d8` |
| `alc_opensl_probe` | `—` | `0x415be8` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `LoadReverbPreset` | `—` | `0x4065cc` |
| `AppendAllDevicesList` | `—` | `0x3f9834` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `opensl_callback` | `—` | `0x41b35c` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |
| `thread_function` | `—` | `0x41a3e8` |
| `aluInitPanning` | `—` | `0x413af0` |
| `ReleaseContext` | `—` | `0x3fccd0` |
| `alcGetError` | `—` | `0x3fa37c` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `ALCcontext_IncRef` | `—` | `0x3fa2ec` |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `alc_cleanup` | `—` | `0x3f9750` |
| `alc_null_probe` | `—` | `0x413a4c` |
| `AppendCaptureDeviceList` | `—` | `0x3f98f8` |
| `opensl_reset_playback` | `—` | `0x41ace4` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ReleaseThreadCtx` | `—` | `0x3f94c8` |
| `ReverbDeviceUpdate` | `—` | `0x403ce4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3f9074` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3f90a4` | No | Yes | snprintf |
| `vsnprintf` | `<EXTERNAL>` | `0x31adc0` | `0x3f910c` | No | Yes | vsnprintf |
| `fputs` | `<EXTERNAL>` | `0x31bba0` | `0x3f9124` | No | Yes | fputs |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x3f912c` | No | Yes | fflush |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x3f9140` | No | Yes | __android_log_print |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3f9168` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 134 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c310` | — | — | INDIRECTION | No | Yes |
| `0x89d8c0` | — | — | DATA | No | Yes |
| `0x3ebee4` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebf4c` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecbf4` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecc38` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecc70` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecd78` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec43c` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9ed0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9f14` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9fa0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa0a8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa1b0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f902c` | AudioSetHRTF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9314` | PauseOpenSLES | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9380` | PauseOpenSLES | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4025dc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4026cc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402760` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401ae4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401b80` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401c08` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401c68` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401cac` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401d84` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401df4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401e54` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401eb4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401efc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401f8c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4020f0` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402148` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40217c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4021dc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40231c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402380` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402414` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402464` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4024b4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4027ac` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4027d8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4028bc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402980` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9508` | ReleaseThreadCtx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa40c` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa5cc` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa6d0` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa774` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fad10` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb140` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb360` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb4e0` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb648` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb9c4` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbb68` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbd2c` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbdbc` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbe04` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbef8` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc008` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc0f4` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc2e4` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc33c` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc728` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcabc` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413fdc` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41400c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4140f4` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcd30` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd288` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd3b0` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd468` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd5b8` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd694` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd9c4` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fda44` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdc60` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdd04` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fde0c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fde58` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe44c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe498` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe500` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe7d0` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4031d0` | GetConfigValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403214` | GetConfigValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406904` | LoadReverbPreset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fea98` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff098` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff294` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff450` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff614` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffa78` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffb34` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffd20` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402d20` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402bc8` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402bf8` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402b38` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402c54` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f54` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402fb4` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404238` | ReverbDeviceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409708` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a954` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b6e8` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd7c` | GetSourcedv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cad0` | GetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d328` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41555c` | FillCPUCaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415784` | SetRTPriority | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a2b8` | android_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a764` | thread_function | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aa64` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ab28` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ae8c` | opensl_reset_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aff8` | opensl_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b098` | opensl_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b178` | opensl_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b31c` | opensl_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa334` | ALCcontext_IncRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9824` | alc_cleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f98f4` | AppendAllDevicesList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f99b8` | AppendCaptureDeviceList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9e6c` | ALCdevice_IncRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4068d0` | LoadReverbPreset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413aec` | alc_null_probe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415c88` | alc_opensl_probe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b414` | opensl_callback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa928` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faa40` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faad8` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | al_print | — | WRITE | Yes | Yes |
