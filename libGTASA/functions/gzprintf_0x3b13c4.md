# Function: `gzprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b13c4` |
| **Signature** | `int gzprintf(gzFile file, char * format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x3b13c4` .. `0x3b14a3` |

## Function Metadata

**Comment:**

gzio.c:525
DWARF DIE: 19679f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b13c4
 * Signature: int gzprintf(gzFile file, char * format, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: vsprintf @ 0x3279a0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: gzwrite @ 0x3b1300 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 */

/* gzio.c:525
   DWARF DIE: 19679f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzprintf(gzFile file,char *format,...)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  ulonglong local_10b0;
  undefined8 uStack_10a8;
  ulonglong local_10a0;
  undefined8 uStack_1098;
  ulonglong local_1090;
  undefined8 uStack_1088;
  undefined1 *local_1080;
  undefined1 **ppuStack_1078;
  undefined8 *puStack_1070;
  undefined8 uStack_1068;
  char acStack_1038 [4104];
  
                    /* Unresolved local var: char[4096] buf@[DW_OP_breg31(sp): +264]
                       Unresolved local var: int len@[???]
                       Unresolved local var: va_list va@[???] */
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  puStack_1070 = &local_10b0;
  ppuStack_1078 = &local_1080;
  uStack_1068 = 0xffffff80ffffffd0;
  local_10b0 = in_x2;
  uStack_10a8 = in_x3;
  local_10a0 = in_x4;
  uStack_1098 = in_x5;
  local_1090 = in_x6;
  uStack_1088 = in_x7;
  local_1080 = (undefined1 *)register0x00000008;
  vsprintf(acStack_1038,format,&local_1080);
  sVar3 = strlen(acStack_1038);
  if ((int)(uint)sVar3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = gzwrite(file,acStack_1038,(uint)sVar3);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b13f8` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3b13fc` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3b13fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b13fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 4 | `0x3b1418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b141c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b1434` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0xffffff80ffffffd0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3b143c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b1440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b1448` | **CALL** | `` | `(ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 10 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef50, 8)` | `(unique, 0x100000e9, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef58, 8)` | `(unique, 0x100000f1, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef60, 8)` | `(unique, 0x100000f9, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef68, 8)` | `(unique, 0x10000101, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef70, 8)` | `(unique, 0x10000109, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef78, 8)` | `(unique, 0x10000111, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef80, 8)` | `(unique, 0x10000119, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef88, 8)` | `(unique, 0x23700, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(unique, 0x23700, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b1448` | **INDIRECT** | `(stack, 0xffffffffffffef98, 8)` | `(unique, 0x100000b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3b1448` | **COPY** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 21 | `0x3b1448` | **COPY** | `(unique, 0x100000f1, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 22 | `0x3b1448` | **COPY** | `(unique, 0x100000f9, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b1448` | **COPY** | `(unique, 0x10000101, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 24 | `0x3b1448` | **COPY** | `(unique, 0x10000109, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 25 | `0x3b1448` | **COPY** | `(unique, 0x10000111, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 26 | `0x3b1448` | **COPY** | `(unique, 0x10000119, 8)` | `(unique, 0x10000129, 8)` | Direct copy/assignment of a value |
| 27 | `0x3b1448` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 28 | `0x3b144c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b1450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef50, 8)` | `(stack, 0xffffffffffffef50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef58, 8)` | `(stack, 0xffffffffffffef58, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef60, 8)` | `(stack, 0xffffffffffffef60, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef68, 8)` | `(stack, 0xffffffffffffef68, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef70, 8)` | `(stack, 0xffffffffffffef70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef78, 8)` | `(stack, 0xffffffffffffef78, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef80, 8)` | `(stack, 0xffffffffffffef80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef88, 8)` | `(stack, 0xffffffffffffef88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3b1450` | **INDIRECT** | `(stack, 0xffffffffffffef98, 8)` | `(stack, 0xffffffffffffef98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3b1458` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3b145c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000131, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 42 | `0x3b145c` | **CBRANCH** | `` | `(ram, 0x3b1474, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3b145c` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 44 | `0x3b1460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b146c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b1300, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 46 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef50, 8)` | `(stack, 0xffffffffffffef50, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef58, 8)` | `(stack, 0xffffffffffffef58, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef60, 8)` | `(stack, 0xffffffffffffef60, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef68, 8)` | `(stack, 0xffffffffffffef68, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef70, 8)` | `(stack, 0xffffffffffffef70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 8)` | `(stack, 0xffffffffffffef78, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef80, 8)` | `(stack, 0xffffffffffffef80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef88, 8)` | `(stack, 0xffffffffffffef88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3b146c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 8)` | `(stack, 0xffffffffffffef98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b1470` | **BRANCH** | `` | `(ram, 0x3b1478, 1)` | Unconditional jump to target address |
| 57 | `0x3b1474` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3b1478` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 59 | `0x3b1478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef50, 8)` | `(stack, 0xffffffffffffef50, 8), (stack, 0xffffffffffffef50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef58, 8)` | `(stack, 0xffffffffffffef58, 8), (stack, 0xffffffffffffef58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef60, 8)` | `(stack, 0xffffffffffffef60, 8), (stack, 0xffffffffffffef60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef68, 8)` | `(stack, 0xffffffffffffef68, 8), (stack, 0xffffffffffffef68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef70, 8)` | `(stack, 0xffffffffffffef70, 8), (stack, 0xffffffffffffef70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(stack, 0xffffffffffffef78, 8), (stack, 0xffffffffffffef78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(stack, 0xffffffffffffef80, 8), (stack, 0xffffffffffffef80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 8)` | `(stack, 0xffffffffffffef88, 8), (stack, 0xffffffffffffef88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3b1478` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 8)` | `(stack, 0xffffffffffffef98, 8), (stack, 0xffffffffffffef98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3b1478` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3b1478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 72 | `0x3b1480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 73 | `0x3b1484` | **CBRANCH** | `` | `(ram, 0x3b14a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3b149c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x3b149c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 76 | `0x3b14a0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 77 | `0x3b14a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 78 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef50, 8)` | `(stack, 0xffffffffffffef50, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef58, 8)` | `(stack, 0xffffffffffffef58, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef60, 8)` | `(stack, 0xffffffffffffef60, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef68, 8)` | `(stack, 0xffffffffffffef68, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef70, 8)` | `(stack, 0xffffffffffffef70, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef78, 8)` | `(stack, 0xffffffffffffef78, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef80, 8)` | `(stack, 0xffffffffffffef80, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef88, 8)` | `(stack, 0xffffffffffffef88, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3b14a0` | **INDIRECT** | `(stack, 0xffffffffffffef98, 8)` | `(stack, 0xffffffffffffef98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 183 | 183 | 0 |
| format | (register, 0x4008, 8) | ? | — | 150 | 150 | 0 |
| lVar4 | (register, 0x4050, 8) | ? | — | 61 | 193 | 132 |
| in_x7 | (register, 0x4038, 8) | ? | — | 725 | 725 | 0 |
| in_x6 | (register, 0x4030, 8) | ? | — | 724 | 724 | 0 |
| in_x5 | (register, 0x4028, 8) | ? | — | 723 | 723 | 0 |
| in_x4 | (register, 0x4020, 8) | ? | — | 722 | 722 | 0 |
| in_x3 | (register, 0x4018, 8) | ? | — | 721 | 721 | 0 |
| local_1090 | (unique, 0x10000109, 8) | ? | — | 629 | 724 | 95 |
| local_1090 | (stack, 0xffffffffffffef70, 8) | ? | — | 629 | 630 | 1 |
| local_1090 | (stack, 0xffffffffffffef70, 8) | ? | — | 630 | 633 | 3 |
| local_1090 | (stack, 0xffffffffffffef70, 8) | ? | — | 631 | 633 | 2 |
| local_1090 | (stack, 0xffffffffffffef70, 8) | ? | — | 632 | 633 | 1 |
| local_1090 | (stack, 0xffffffffffffef70, 8) | ? | — | 632 | 632 | 0 |
| in_x2 | (register, 0x4010, 8) | ? | — | 720 | 720 | 0 |
| local_1080 | (unique, 0x10000119, 8) | ? | — | 639 | 726 | 87 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 639 | 640 | 1 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 640 | 643 | 3 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 641 | 643 | 2 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 642 | 643 | 1 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 642 | 642 | 0 |
| local_10b0 | (unique, 0x100000e9, 8) | ? | — | 609 | 720 | 111 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | ? | — | 609 | 610 | 1 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | ? | — | 610 | 613 | 3 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | ? | — | 611 | 613 | 2 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | ? | — | 612 | 613 | 1 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | ? | — | 612 | 612 | 0 |
| sVar3 | (register, 0x4000, 8) | ? | — | 159 | 381 | 222 |
| iVar2 | (register, 0x4000, 4) | ? | — | 333 | 711 | 378 |
| iVar2 | (register, 0x4000, 4) | ? | — | 183 | 711 | 528 |
| iVar2 | (register, 0x4000, 4) | ? | — | 711 | 712 | 1 |
| local_10a0 | (unique, 0x100000f9, 8) | ? | — | 619 | 722 | 103 |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | ? | — | 619 | 620 | 1 |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | ? | — | 620 | 623 | 3 |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | ? | — | 621 | 623 | 2 |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | ? | — | 622 | 623 | 1 |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | ? | — | 622 | 622 | 0 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 60 | 248 | 188 |
| uStack_1068 | (unique, 0x100000b0, 8) | ? | — | 654 | 674 | 20 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | ? | — | 654 | 655 | 1 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | ? | — | 655 | 658 | 3 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | ? | — | 656 | 658 | 2 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | ? | — | 657 | 658 | 1 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | ? | — | 657 | 657 | 0 |
| puStack_1070 | (unique, 0x23700, 8) | ? | — | 649 | 714 | 65 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 649 | 650 | 1 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 650 | 653 | 3 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 651 | 653 | 2 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 652 | 653 | 1 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 652 | 652 | 0 |
| ppuStack_1078 | (unique, 0x23700, 8) | ? | — | 644 | 715 | 71 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | ? | — | 644 | 645 | 1 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | ? | — | 645 | 648 | 3 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | ? | — | 646 | 648 | 2 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | ? | — | 647 | 648 | 1 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | ? | — | 647 | 647 | 0 |
| uStack_1088 | (unique, 0x10000111, 8) | ? | — | 634 | 725 | 91 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 634 | 635 | 1 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 635 | 638 | 3 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 636 | 638 | 2 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 637 | 638 | 1 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 637 | 637 | 0 |
| uStack_1098 | (unique, 0x10000101, 8) | ? | — | 624 | 723 | 99 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 624 | 625 | 1 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 625 | 628 | 3 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 626 | 628 | 2 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 627 | 628 | 1 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 627 | 627 | 0 |
| uStack_10a8 | (unique, 0x100000f1, 8) | ? | — | 614 | 721 | 107 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | ? | — | 614 | 615 | 1 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | ? | — | 615 | 618 | 3 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | ? | — | 616 | 618 | 2 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | ? | — | 617 | 618 | 1 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | ? | — | 617 | 617 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| format | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1090 | (stack, 0xffffffffffffef70, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| local_10b0 | (stack, 0xffffffffffffef50, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| iVar2 | (register, 0x4000, 4) | 0x3b1478 | COPY@0x3b149c |
| local_10a0 | (stack, 0xffffffffffffef60, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| uStack_1068 | (stack, 0xffffffffffffef98, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| puStack_1070 | (stack, 0xffffffffffffef90, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| ppuStack_1078 | (stack, 0xffffffffffffef88, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| uStack_1088 | (stack, 0xffffffffffffef78, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| uStack_1098 | (stack, 0xffffffffffffef68, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |
| uStack_10a8 | (stack, 0xffffffffffffef58, 8) | 0x3b1478 | INDIRECT@0x3b14a0 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 141

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b13c4 | — |
| block_1 | BlockNode | B1 | 0x3b1474 | — |
| block_2 | BlockNode | B2 | 0x3b1460 | — |
| block_3 | BlockNode | B3 | 0x3b1478 | — |
| block_4 | BlockNode | B4 | 0x3b14a0 | — |
| block_5 | BlockNode | B5 | 0x3b1488 | — |
| stmt_0 | StmtNode | call | 0x3b13f8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b13fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b13fc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b13fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1418 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b141c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1434 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 8) (const, 0xffffff80ffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b143c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1440 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef80, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3b1448 | 9 |
| expr_19 | ExprNode | None (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1448 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffef50, 8) (unique, 0x100000e9, 8), (const, 0x96, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1448 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffef58, 8) (unique, 0x100000f1, 8), (const, 0x96, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1448 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffef60, 8) (unique, 0x100000f9, 8), (const, 0x96, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1448 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffef68, 8) (unique, 0x10000101, 8), (const, 0x96, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1448 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffef70, 8) (unique, 0x10000109, 8), (const, 0x96, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1448 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffef78, 8) (unique, 0x10000111, 8), (const, 0x96, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1448 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffef80, 8) (unique, 0x10000119, 8), (const, 0x96, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b1448 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffef88, 8) (unique, 0x23700, 8), (const, 0x96, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b1448 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffef90, 8) (unique, 0x23700, 8), (const, 0x96, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1448 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffef98, 8) (unique, 0x100000b0, 8), (const, 0x96, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1448 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b1448 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1448 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4020, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b1448 | 23 |
| expr_47 | ExprNode | (unique, 0x10000101, 8) (register, 0x4028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1448 | 24 |
| expr_49 | ExprNode | (unique, 0x10000109, 8) (register, 0x4030, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1448 | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 8) (register, 0x4038, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1448 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000129, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1448 | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (register, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b144c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3b1450 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1450 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffef50, 8) (stack, 0xffffffffffffef50, 8), (const, 0x9f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1450 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffef58, 8) (stack, 0xffffffffffffef58, 8), (const, 0x9f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b1450 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffef60, 8) (stack, 0xffffffffffffef60, 8), (const, 0x9f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1450 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffef68, 8) (stack, 0xffffffffffffef68, 8), (const, 0x9f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1450 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffef70, 8) (stack, 0xffffffffffffef70, 8), (const, 0x9f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1450 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffef78, 8) (stack, 0xffffffffffffef78, 8), (const, 0x9f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b1450 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffef80, 8) (stack, 0xffffffffffffef80, 8), (const, 0x9f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1450 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffef88, 8) (stack, 0xffffffffffffef88, 8), (const, 0x9f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b1450 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x9f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1450 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffef98, 8) (stack, 0xffffffffffffef98, 8), (const, 0x9f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1458 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b145c | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000131, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3b145c | 42 |
| expr_85 | ExprNode | None (ram, 0x3b1474, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b145c | 43 |
| expr_87 | ExprNode | (unique, 0x10000131, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b1460 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3b146c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x3b1300, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x3b146c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffef50, 8) (stack, 0xffffffffffffef50, 8), (const, 0xb7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b146c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffef58, 8) (stack, 0xffffffffffffef58, 8), (const, 0xb7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b146c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffef60, 8) (stack, 0xffffffffffffef60, 8), (const, 0xb7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b146c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffef68, 8) (stack, 0xffffffffffffef68, 8), (const, 0xb7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b146c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffef70, 8) (stack, 0xffffffffffffef70, 8), (const, 0xb7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b146c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffef78, 8) (stack, 0xffffffffffffef78, 8), (const, 0xb7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b146c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffef80, 8) (stack, 0xffffffffffffef80, 8), (const, 0xb7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b146c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffef88, 8) (stack, 0xffffffffffffef88, 8), (const, 0xb7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b146c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0xb7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b146c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffef98, 8) (stack, 0xffffffffffffef98, 8), (const, 0xb7, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3b1470 | 56 |
| expr_113 | ExprNode | None (ram, 0x3b1478, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b1474 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1478 | 58 |
| expr_117 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3b1478 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1478 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffef50, 8) (stack, 0xffffffffffffef50, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x3b1478 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffef58, 8) (stack, 0xffffffffffffef58, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1478 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffef60, 8) (stack, 0xffffffffffffef60, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x3b1478 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffef68, 8) (stack, 0xffffffffffffef68, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x3b1478 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffef70, 8) (stack, 0xffffffffffffef70, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3b1478 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffef78, 8) (stack, 0xffffffffffffef78, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3b1478 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffef80, 8) (stack, 0xffffffffffffef80, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3b1478 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffef88, 8) (stack, 0xffffffffffffef88, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x3b1478 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x3b1478 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffef98, 8) (stack, 0xffffffffffffef98, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3b1478 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b1478 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b1480 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3b1484 | 73 |
| expr_147 | ExprNode | None (ram, 0x3b14a0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | return | 0x3b149c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b149c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x3b14a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_154 | StmtNode | return | 0x3b14a0 | 77 |
| expr_155 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b14a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffef50, 8) (stack, 0xffffffffffffef50, 8), (const, 0xe9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b14a0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffef58, 8) (stack, 0xffffffffffffef58, 8), (const, 0xe9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b14a0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffef60, 8) (stack, 0xffffffffffffef60, 8), (const, 0xe9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b14a0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffef68, 8) (stack, 0xffffffffffffef68, 8), (const, 0xe9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b14a0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffef70, 8) (stack, 0xffffffffffffef70, 8), (const, 0xe9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b14a0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffef78, 8) (stack, 0xffffffffffffef78, 8), (const, 0xe9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b14a0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffef80, 8) (stack, 0xffffffffffffef80, 8), (const, 0xe9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b14a0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffef88, 8) (stack, 0xffffffffffffef88, 8), (const, 0xe9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b14a0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0xe9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b14a0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffef98, 8) (stack, 0xffffffffffffef98, 8), (const, 0xe9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b13f8 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3b13fc | (unique, 0x10000121, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000121, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x3b13fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b13fc | (unique, 0xc200, 8) = cast((unique, 0x10000121, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8) | inferred |
| 4 | 0x3b1418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef50, 8) | inferred |
| 5 | 0x3b141c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef80, 8) | inferred |
| 6 | 0x3b1434 | (unique, 0x100000b0, 8) = copy((const, 0xffffff80ffffffd0, 8)) | (unique, 0x100000b0, 8) | (const, 0xffffff80ffffffd0, 8) | inferred |
| 7 | 0x3b143c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | inferred |
| 8 | 0x3b1440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef80, 8) | inferred |
| 9 | 0x3b1448 | (ram, 0x3279a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 10 | 0x3b1448 | (stack, 0xffffffffffffef50, 8) = indirect((unique, 0x100000e9, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef50, 8) | (unique, 0x100000e9, 8), (const, 0x96, 4) | inferred |
| 11 | 0x3b1448 | (stack, 0xffffffffffffef58, 8) = indirect((unique, 0x100000f1, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef58, 8) | (unique, 0x100000f1, 8), (const, 0x96, 4) | inferred |
| 12 | 0x3b1448 | (stack, 0xffffffffffffef60, 8) = indirect((unique, 0x100000f9, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef60, 8) | (unique, 0x100000f9, 8), (const, 0x96, 4) | inferred |
| 13 | 0x3b1448 | (stack, 0xffffffffffffef68, 8) = indirect((unique, 0x10000101, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef68, 8) | (unique, 0x10000101, 8), (const, 0x96, 4) | inferred |
| 14 | 0x3b1448 | (stack, 0xffffffffffffef70, 8) = indirect((unique, 0x10000109, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef70, 8) | (unique, 0x10000109, 8), (const, 0x96, 4) | inferred |
| 15 | 0x3b1448 | (stack, 0xffffffffffffef78, 8) = indirect((unique, 0x10000111, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef78, 8) | (unique, 0x10000111, 8), (const, 0x96, 4) | inferred |
| 16 | 0x3b1448 | (stack, 0xffffffffffffef80, 8) = indirect((unique, 0x10000119, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef80, 8) | (unique, 0x10000119, 8), (const, 0x96, 4) | inferred |
| 17 | 0x3b1448 | (stack, 0xffffffffffffef88, 8) = indirect((unique, 0x23700, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef88, 8) | (unique, 0x23700, 8), (const, 0x96, 4) | inferred |
| 18 | 0x3b1448 | (stack, 0xffffffffffffef90, 8) = indirect((unique, 0x23700, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef90, 8) | (unique, 0x23700, 8), (const, 0x96, 4) | inferred |
| 19 | 0x3b1448 | (stack, 0xffffffffffffef98, 8) = indirect((unique, 0x100000b0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffef98, 8) | (unique, 0x100000b0, 8), (const, 0x96, 4) | inferred |
| 20 | 0x3b1448 | (unique, 0x100000e9, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x3b1448 | (unique, 0x100000f1, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000f1, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x3b1448 | (unique, 0x100000f9, 8) = copy((register, 0x4020, 8)) | (unique, 0x100000f9, 8) | (register, 0x4020, 8) | inferred |
| 23 | 0x3b1448 | (unique, 0x10000101, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000101, 8) | (register, 0x4028, 8) | inferred |
| 24 | 0x3b1448 | (unique, 0x10000109, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000109, 8) | (register, 0x4030, 8) | inferred |
| 25 | 0x3b1448 | (unique, 0x10000111, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000111, 8) | (register, 0x4038, 8) | inferred |
| 26 | 0x3b1448 | (unique, 0x10000119, 8) = copy((unique, 0x10000129, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000129, 8) | inferred |
| 27 | 0x3b1448 | (unique, 0x10000129, 8) = cast((register, 0x8, 8)) | (unique, 0x10000129, 8) | (register, 0x8, 8) | inferred |
| 28 | 0x3b144c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | inferred |
| 29 | 0x3b1450 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3b1450 | (stack, 0xffffffffffffef50, 8) = indirect((stack, 0xffffffffffffef50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef50, 8) | (stack, 0xffffffffffffef50, 8), (const, 0x9f, 4) | inferred |
| 31 | 0x3b1450 | (stack, 0xffffffffffffef58, 8) = indirect((stack, 0xffffffffffffef58, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef58, 8) | (stack, 0xffffffffffffef58, 8), (const, 0x9f, 4) | inferred |
| 32 | 0x3b1450 | (stack, 0xffffffffffffef60, 8) = indirect((stack, 0xffffffffffffef60, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef60, 8) | (stack, 0xffffffffffffef60, 8), (const, 0x9f, 4) | inferred |
| 33 | 0x3b1450 | (stack, 0xffffffffffffef68, 8) = indirect((stack, 0xffffffffffffef68, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef68, 8) | (stack, 0xffffffffffffef68, 8), (const, 0x9f, 4) | inferred |
| 34 | 0x3b1450 | (stack, 0xffffffffffffef70, 8) = indirect((stack, 0xffffffffffffef70, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef70, 8) | (stack, 0xffffffffffffef70, 8), (const, 0x9f, 4) | inferred |
| 35 | 0x3b1450 | (stack, 0xffffffffffffef78, 8) = indirect((stack, 0xffffffffffffef78, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef78, 8) | (stack, 0xffffffffffffef78, 8), (const, 0x9f, 4) | inferred |
| 36 | 0x3b1450 | (stack, 0xffffffffffffef80, 8) = indirect((stack, 0xffffffffffffef80, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef80, 8) | (stack, 0xffffffffffffef80, 8), (const, 0x9f, 4) | inferred |
| 37 | 0x3b1450 | (stack, 0xffffffffffffef88, 8) = indirect((stack, 0xffffffffffffef88, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef88, 8) | (stack, 0xffffffffffffef88, 8), (const, 0x9f, 4) | inferred |
| 38 | 0x3b1450 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x9f, 4) | inferred |
| 39 | 0x3b1450 | (stack, 0xffffffffffffef98, 8) = indirect((stack, 0xffffffffffffef98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffef98, 8) | (stack, 0xffffffffffffef98, 8), (const, 0x9f, 4) | inferred |
| 40 | 0x3b1458 | (register, 0x4040, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3b145c | (unique, 0x2400, 1) = int_sless((unique, 0x10000131, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000131, 4), (const, 0x1, 4) | inferred |
| 42 | 0x3b145c | if ((unique, 0x2400, 1)) goto (ram, 0x3b1474, 1) |  | (ram, 0x3b1474, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x3b145c | (unique, 0x10000131, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000131, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x3b1460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefc8, 8) | inferred |
| 45 | 0x3b146c | (register, 0x4000, 4) = (ram, 0x3b1300, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4040, 4)) | (register, 0x4000, 4) | (ram, 0x3b1300, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 46 | 0x3b146c | (stack, 0xffffffffffffef50, 8) = indirect((stack, 0xffffffffffffef50, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef50, 8) | (stack, 0xffffffffffffef50, 8), (const, 0xb7, 4) | inferred |
| 47 | 0x3b146c | (stack, 0xffffffffffffef58, 8) = indirect((stack, 0xffffffffffffef58, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef58, 8) | (stack, 0xffffffffffffef58, 8), (const, 0xb7, 4) | inferred |
| 48 | 0x3b146c | (stack, 0xffffffffffffef60, 8) = indirect((stack, 0xffffffffffffef60, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef60, 8) | (stack, 0xffffffffffffef60, 8), (const, 0xb7, 4) | inferred |
| 49 | 0x3b146c | (stack, 0xffffffffffffef68, 8) = indirect((stack, 0xffffffffffffef68, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef68, 8) | (stack, 0xffffffffffffef68, 8), (const, 0xb7, 4) | inferred |
| 50 | 0x3b146c | (stack, 0xffffffffffffef70, 8) = indirect((stack, 0xffffffffffffef70, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef70, 8) | (stack, 0xffffffffffffef70, 8), (const, 0xb7, 4) | inferred |
| 51 | 0x3b146c | (stack, 0xffffffffffffef78, 8) = indirect((stack, 0xffffffffffffef78, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef78, 8) | (stack, 0xffffffffffffef78, 8), (const, 0xb7, 4) | inferred |
| 52 | 0x3b146c | (stack, 0xffffffffffffef80, 8) = indirect((stack, 0xffffffffffffef80, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef80, 8) | (stack, 0xffffffffffffef80, 8), (const, 0xb7, 4) | inferred |
| 53 | 0x3b146c | (stack, 0xffffffffffffef88, 8) = indirect((stack, 0xffffffffffffef88, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef88, 8) | (stack, 0xffffffffffffef88, 8), (const, 0xb7, 4) | inferred |
| 54 | 0x3b146c | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0xb7, 4) | inferred |
| 55 | 0x3b146c | (stack, 0xffffffffffffef98, 8) = indirect((stack, 0xffffffffffffef98, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffef98, 8) | (stack, 0xffffffffffffef98, 8), (const, 0xb7, 4) | inferred |
| 56 | 0x3b1470 | branch((ram, 0x3b1478, 1)) |  | (ram, 0x3b1478, 1) | inferred |
| 57 | 0x3b1474 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3b1478 | (unique, 0x10000135, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000135, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 59 | 0x3b1478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3b1478 | (stack, 0xffffffffffffef50, 8) = phi((stack, 0xffffffffffffef50, 8), (stack, 0xffffffffffffef50, 8)) | (stack, 0xffffffffffffef50, 8) | (stack, 0xffffffffffffef50, 8), (stack, 0xffffffffffffef50, 8) | inferred |
| 61 | 0x3b1478 | (stack, 0xffffffffffffef58, 8) = phi((stack, 0xffffffffffffef58, 8), (stack, 0xffffffffffffef58, 8)) | (stack, 0xffffffffffffef58, 8) | (stack, 0xffffffffffffef58, 8), (stack, 0xffffffffffffef58, 8) | inferred |
| 62 | 0x3b1478 | (stack, 0xffffffffffffef60, 8) = phi((stack, 0xffffffffffffef60, 8), (stack, 0xffffffffffffef60, 8)) | (stack, 0xffffffffffffef60, 8) | (stack, 0xffffffffffffef60, 8), (stack, 0xffffffffffffef60, 8) | inferred |
| 63 | 0x3b1478 | (stack, 0xffffffffffffef68, 8) = phi((stack, 0xffffffffffffef68, 8), (stack, 0xffffffffffffef68, 8)) | (stack, 0xffffffffffffef68, 8) | (stack, 0xffffffffffffef68, 8), (stack, 0xffffffffffffef68, 8) | inferred |
| 64 | 0x3b1478 | (stack, 0xffffffffffffef70, 8) = phi((stack, 0xffffffffffffef70, 8), (stack, 0xffffffffffffef70, 8)) | (stack, 0xffffffffffffef70, 8) | (stack, 0xffffffffffffef70, 8), (stack, 0xffffffffffffef70, 8) | inferred |
| 65 | 0x3b1478 | (stack, 0xffffffffffffef78, 8) = phi((stack, 0xffffffffffffef78, 8), (stack, 0xffffffffffffef78, 8)) | (stack, 0xffffffffffffef78, 8) | (stack, 0xffffffffffffef78, 8), (stack, 0xffffffffffffef78, 8) | inferred |
| 66 | 0x3b1478 | (stack, 0xffffffffffffef80, 8) = phi((stack, 0xffffffffffffef80, 8), (stack, 0xffffffffffffef80, 8)) | (stack, 0xffffffffffffef80, 8) | (stack, 0xffffffffffffef80, 8), (stack, 0xffffffffffffef80, 8) | inferred |
| 67 | 0x3b1478 | (stack, 0xffffffffffffef88, 8) = phi((stack, 0xffffffffffffef88, 8), (stack, 0xffffffffffffef88, 8)) | (stack, 0xffffffffffffef88, 8) | (stack, 0xffffffffffffef88, 8), (stack, 0xffffffffffffef88, 8) | inferred |
| 68 | 0x3b1478 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 69 | 0x3b1478 | (stack, 0xffffffffffffef98, 8) = phi((stack, 0xffffffffffffef98, 8), (stack, 0xffffffffffffef98, 8)) | (stack, 0xffffffffffffef98, 8) | (stack, 0xffffffffffffef98, 8), (stack, 0xffffffffffffef98, 8) | inferred |
| 70 | 0x3b1478 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 71 | 0x3b1478 | (unique, 0xc200, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8) | inferred |
| 72 | 0x3b1480 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 73 | 0x3b1484 | if ((register, 0x108, 1)) goto (ram, 0x3b14a0, 1) |  | (ram, 0x3b14a0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3b149c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x3b149c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 76 | 0x3b14a0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 77 | 0x3b14a0 | return  |  | (const, 0x1, 4) | inferred |
| 78 | 0x3b14a0 | (stack, 0xffffffffffffef50, 8) = indirect((stack, 0xffffffffffffef50, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef50, 8) | (stack, 0xffffffffffffef50, 8), (const, 0xe9, 4) | inferred |
| 79 | 0x3b14a0 | (stack, 0xffffffffffffef58, 8) = indirect((stack, 0xffffffffffffef58, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef58, 8) | (stack, 0xffffffffffffef58, 8), (const, 0xe9, 4) | inferred |
| 80 | 0x3b14a0 | (stack, 0xffffffffffffef60, 8) = indirect((stack, 0xffffffffffffef60, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef60, 8) | (stack, 0xffffffffffffef60, 8), (const, 0xe9, 4) | inferred |
| 81 | 0x3b14a0 | (stack, 0xffffffffffffef68, 8) = indirect((stack, 0xffffffffffffef68, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef68, 8) | (stack, 0xffffffffffffef68, 8), (const, 0xe9, 4) | inferred |
| 82 | 0x3b14a0 | (stack, 0xffffffffffffef70, 8) = indirect((stack, 0xffffffffffffef70, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef70, 8) | (stack, 0xffffffffffffef70, 8), (const, 0xe9, 4) | inferred |
| 83 | 0x3b14a0 | (stack, 0xffffffffffffef78, 8) = indirect((stack, 0xffffffffffffef78, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef78, 8) | (stack, 0xffffffffffffef78, 8), (const, 0xe9, 4) | inferred |
| 84 | 0x3b14a0 | (stack, 0xffffffffffffef80, 8) = indirect((stack, 0xffffffffffffef80, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef80, 8) | (stack, 0xffffffffffffef80, 8), (const, 0xe9, 4) | inferred |
| 85 | 0x3b14a0 | (stack, 0xffffffffffffef88, 8) = indirect((stack, 0xffffffffffffef88, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef88, 8) | (stack, 0xffffffffffffef88, 8), (const, 0xe9, 4) | inferred |
| 86 | 0x3b14a0 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0xe9, 4) | inferred |
| 87 | 0x3b14a0 | (stack, 0xffffffffffffef98, 8) = indirect((stack, 0xffffffffffffef98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffef98, 8) | (stack, 0xffffffffffffef98, 8), (const, 0xe9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4408 | local_1138 | undefined8 | local | 0 | 0 | 0 |
| -4400 | local_1130 | undefined1[16] | local | 0 | 0 | 0 |
| -4368 | local_1110 | undefined1[16] | local | 0 | 0 | 0 |
| -4336 | local_10f0 | undefined1[16] | local | 0 | 0 | 0 |
| -4304 | local_10d0 | undefined1[16] | local | 0 | 0 | 0 |
| -4272 | local_10b0 | undefined8 | local | 0 | 0 | 0 |
| -4256 | local_10a0 | undefined8 | local | 0 | 0 | 0 |
| -4240 | local_1090 | undefined8 | local | 0 | 0 | 0 |
| -4224 | local_1080 | undefined1[16] | local | 0 | 0 | 0 |
| -4184 | local_1058 | undefined1[16] | local | 0 | 0 | 0 |
| -4160 | local_1040 | undefined4 | local | 0 | 0 | 0 |
| -4156 | local_103c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b13c4\n0x3b145c"]
    BB1["Block 1\n0x3b1474\n0x3b1474"]
    BB2["Block 2\n0x3b1460\n0x3b1470"]
    BB3["Block 3\n0x3b1478\n0x3b1484"]
    BB4["Block 4\n0x3b14a0\n0x3b14a0"]
    BB5["Block 5\n0x3b1488\n0x3b149c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b13c4 | 0x3b145c | 0 | 2 |
| 1 | 0x3b1474 | 0x3b1474 | 1 | 1 |
| 2 | 0x3b1460 | 0x3b1470 | 1 | 1 |
| 3 | 0x3b1478 | 0x3b1484 | 2 | 2 |
| 4 | 0x3b14a0 | 0x3b14a0 | 1 | 0 |
| 5 | 0x3b1488 | 0x3b149c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b13c4\n0x3b145f"]
    BB1["Block 1\n0x3b1460\n0x3b1473"]
    BB2["Block 2\n0x3b1474\n0x3b1477"]
    BB3["Block 3\n0x3b1478\n0x3b1487"]
    BB4["Block 4\n0x3b1488\n0x3b149f"]
    BB5["Block 5\n0x3b14a0\n0x3b14a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b13c4 | 0x3b145f | 39 |
| 1 | 0x3b1460 | 0x3b1473 | 5 |
| 2 | 0x3b1474 | 0x3b1477 | 1 |
| 3 | 0x3b1478 | 0x3b1487 | 4 |
| 4 | 0x3b1488 | 0x3b149f | 6 |
| 5 | 0x3b14a0 | 0x3b14a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3279a0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3b1300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    gzprintf["gzprintf"]
    None_callee[""]
    gzprintf -->|"call"| None_callee
    vsprintf_callee["vsprintf"]
    gzprintf -->|"call"| vsprintf_callee
    strlen_callee["strlen"]
    gzprintf -->|"call"| strlen_callee
    gzwrite_callee["gzwrite"]
    gzprintf -->|"call"| gzwrite_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    gzprintf -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3b13f8` | No | No |  |
| `vsprintf` | `<EXTERNAL>` | `0x3279a0` | `0x3b1448` | No | Yes | vsprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3b1450` | No | Yes | strlen |
| `gzwrite` | `—` | `0x3b1300` | `0x3b146c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3b14a0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa20` | — | — | INDIRECTION | No | Yes |
| `0x8972f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | gzprintf | — | WRITE | Yes | Yes |
