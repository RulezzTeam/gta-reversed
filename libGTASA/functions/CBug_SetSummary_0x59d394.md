# Function: `SetSummary`

> **Qualified Name:** `CBug::SetSummary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d394` |
| **Signature** | `void SetSummary(CBug * this, char * val, ...)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x59d394` .. `0x59d4ef` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:82
DWARF DIE: 9437f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetSummary(CBug * this, char * val, ...)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d394
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void SetSummary(CBug * this, char * val, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: vsprintf @ 0x3279a0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 * * | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CBug * | CBug
 */

/* BugstarInterface.cpp:82
   DWARF DIE: 9437f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetSummary(CBug * this, char * val, ...) */

void __thiscall CBug::SetSummary(CBug *this,char *val,...)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  undefined4 *__src;
  void *__s;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  uint uVar5;
  void *__src_00;
  ulonglong local_8d0;
  undefined8 uStack_8c8;
  ulonglong local_8c0;
  undefined8 uStack_8b8;
  ulonglong local_8b0;
  undefined8 uStack_8a8;
  undefined1 *local_8a0;
  undefined1 **ppuStack_898;
  undefined8 *puStack_890;
  undefined8 uStack_888;
  char acStack_858 [2056];
  
                    /* Unresolved local var: char[2048] value@[DW_OP_breg31(sp): +264]
                       Unresolved local var: va_list argptr@[???] */
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  puStack_890 = &local_8d0;
  ppuStack_898 = &local_8a0;
  uStack_888 = 0xffffff80ffffffd0;
  local_8d0 = in_x2;
  uStack_8c8 = in_x3;
  local_8c0 = in_x4;
  uStack_8b8 = in_x5;
  local_8b0 = in_x6;
  uStack_8a8 = in_x7;
  local_8a0 = (undefined1 *)register0x00000008;
  vsprintf(acStack_858,val,&local_8a0);
  sVar3 = strlen(acStack_858);
                    /* Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = (int)sVar3 + 8;
  __src = operator_new__((long)(int)uVar1);
  *__src = 9;
  __src[1] = (int)sVar3;
  memcpy(__src + 2,acStack_858,sVar3 & 0xffffffff);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar5 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar5 + uVar1));
  memset(__s,0,(ulong)(uVar5 + uVar1));
  __src_00 = this->m_buff;
  memcpy(__s,__src_00,(ulong)uVar5);
  memcpy((void *)((long)__s + (ulong)uVar5),__src,(ulong)uVar1);
  if (__src_00 != (void *)0x0) {
    operator_delete__(__src_00);
    uVar5 = this->m_buff_size;
  }
  this->m_buff_size = uVar5 + uVar1;
  this->m_buff = __s;
  operator_delete__(__src);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d3cc` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x59d3d0` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x59d3d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x59d3d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 4 | `0x59d3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59d3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff760, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59d408` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0xffffff80ffffffd0, 8)` | Direct copy/assignment of a value |
| 7 | `0x59d410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59d414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff760, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59d41c` | **CALL** | `` | `(ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 10 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(unique, 0x100001bd, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(unique, 0x100001c5, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(unique, 0x100001cd, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(unique, 0x100001d5, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(unique, 0x100001dd, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(unique, 0x100001e5, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(unique, 0x100001ed, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x23700, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(unique, 0x23700, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x59d41c` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(unique, 0x1000014b, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x59d41c` | **COPY** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 21 | `0x59d41c` | **COPY** | `(unique, 0x100001c5, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 22 | `0x59d41c` | **COPY** | `(unique, 0x100001cd, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 23 | `0x59d41c` | **COPY** | `(unique, 0x100001d5, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 24 | `0x59d41c` | **COPY** | `(unique, 0x100001dd, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 25 | `0x59d41c` | **COPY** | `(unique, 0x100001e5, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 26 | `0x59d41c` | **COPY** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001fd, 8)` | Direct copy/assignment of a value |
| 27 | `0x59d41c` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 28 | `0x59d420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59d424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59d424` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x59d42c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x59d42c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x59d42c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x59d430` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000205, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x59d430` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 45 | `0x59d434` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 46 | `0x59d438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59d438` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x59d444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x59d448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59d450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4)` | Store value to memory address |
| 60 | `0x59d450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 61 | `0x59d450` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x59d454` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 63 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x59d454` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x59d458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x59d458` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x59d458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x59d45c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 77 | `0x59d45c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x59d464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 79 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59d464` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59d474` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 90 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x59d474` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59d478` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 101 | `0x59d478` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x59d488` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 103 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x59d488` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x59d48c` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (register, 0x40b8, 8)` | Integer addition |
| 114 | `0x59d48c` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x59d48c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 116 | `0x59d498` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 117 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x59d498` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x59d49c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x59d49c` | **CBRANCH** | `` | `(ram, 0x59d4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x59d4a4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 130 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x59d4a4` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x59d4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x59d4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x59d4ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 143 | `0x59d4ac` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (stack, 0xfffffffffffff730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (stack, 0xfffffffffffff738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (stack, 0xfffffffffffff740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (stack, 0xfffffffffffff748, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x59d4ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x59d4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 155 | `0x59d4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x59d4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (register, 0x4000, 8)` | Store value to memory address |
| 157 | `0x59d4b8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x59d4bc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x59d4bc` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x59d4c0` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 170 | `0x59d4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x59d4c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 172 | `0x59d4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 173 | `0x59d4cc` | **CBRANCH** | `` | `(ram, 0x59d4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x59d4e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x59d4ec` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 176 | `0x59d4ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 177 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff730, 8)` | `(stack, 0xfffffffffffff730, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff738, 8)` | `(stack, 0xfffffffffffff738, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff740, 8)` | `(stack, 0xfffffffffffff740, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff748, 8)` | `(stack, 0xfffffffffffff748, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x59d4ec` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppuStack_898 | (unique, 0x23700, 8) | ? | — | 1233 | 1453 | 220 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1233 | 1234 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1234 | 1235 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1235 | 1236 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1236 | 1237 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1237 | 1238 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1238 | 1239 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1239 | 1240 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1240 | 1244 | 4 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1241 | 1244 | 3 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1242 | 1244 | 2 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1242 | 1243 | 1 |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | ? | — | 1243 | 1243 | 0 |
| uStack_888 | (unique, 0x1000014b, 8) | ? | — | 1257 | 1305 | 48 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1257 | 1258 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1258 | 1259 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1259 | 1260 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1260 | 1261 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1261 | 1262 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1262 | 1263 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1263 | 1264 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1264 | 1268 | 4 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1265 | 1268 | 3 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1266 | 1268 | 2 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1266 | 1267 | 1 |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | ? | — | 1267 | 1267 | 0 |
| puStack_890 | (unique, 0x23700, 8) | ? | — | 1245 | 1452 | 207 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1245 | 1246 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1246 | 1247 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1247 | 1248 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1248 | 1249 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1249 | 1250 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1250 | 1251 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1251 | 1252 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1252 | 1256 | 4 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1253 | 1256 | 3 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1254 | 1256 | 2 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1254 | 1255 | 1 |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | ? | — | 1255 | 1255 | 0 |
| uStack_8b8 | (unique, 0x100001d5, 8) | ? | — | 1185 | 1468 | 283 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1185 | 1186 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1186 | 1187 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1187 | 1188 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1188 | 1189 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1189 | 1190 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1190 | 1191 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1191 | 1192 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1192 | 1196 | 4 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1193 | 1196 | 3 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1194 | 1196 | 2 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1194 | 1195 | 1 |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | ? | — | 1195 | 1195 | 0 |
| uStack_8a8 | (unique, 0x100001e5, 8) | ? | — | 1209 | 1470 | 261 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1209 | 1210 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1210 | 1211 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1211 | 1212 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1212 | 1213 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1213 | 1214 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1214 | 1215 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1215 | 1216 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1216 | 1220 | 4 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1217 | 1220 | 3 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1218 | 1220 | 2 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1218 | 1219 | 1 |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | ? | — | 1219 | 1219 | 0 |
| uStack_8c8 | (unique, 0x100001c5, 8) | ? | — | 1161 | 1466 | 305 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1161 | 1162 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1162 | 1163 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1163 | 1164 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1164 | 1165 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1165 | 1166 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1166 | 1167 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1167 | 1168 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1168 | 1172 | 4 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1169 | 1172 | 3 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1170 | 1172 | 2 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1170 | 1171 | 1 |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | ? | — | 1171 | 1171 | 0 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 211 | 941 | 730 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 253 | 941 | 688 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 258 | 941 | 683 |
| lVar4 | (register, 0x4050, 8) | ? | — | 74 | 277 | 203 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 230 | 251 | 21 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1468 | 1468 | 0 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1467 | 1467 | 0 |
| val | (register, 0x4008, 8) | ? | — | 163 | 163 | 0 |
| in_x7 | (register, 0x4038, 8) | ? | — | 1470 | 1470 | 0 |
| in_x6 | (register, 0x4030, 8) | ? | — | 1469 | 1469 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 222 | 1475 | 1253 |
| local_8c0 | (unique, 0x100001cd, 8) | ? | — | 1173 | 1467 | 294 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1173 | 1174 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1174 | 1175 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1175 | 1176 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1176 | 1177 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1177 | 1178 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1178 | 1179 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1179 | 1180 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1180 | 1184 | 4 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1181 | 1184 | 3 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1182 | 1184 | 2 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1182 | 1183 | 1 |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | ? | — | 1183 | 1183 | 0 |
| __src | (register, 0x4000, 8) | ? | — | 184 | 1459 | 1275 |
| local_8d0 | (unique, 0x100001bd, 8) | ? | — | 1149 | 1465 | 316 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1149 | 1150 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1150 | 1151 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1151 | 1152 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1152 | 1153 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1153 | 1154 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1154 | 1155 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1155 | 1156 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1156 | 1160 | 4 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1157 | 1160 | 3 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1158 | 1160 | 2 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1158 | 1159 | 1 |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | ? | — | 1159 | 1159 | 0 |
| in_x3 | (register, 0x4018, 8) | ? | — | 1466 | 1466 | 0 |
| in_x2 | (register, 0x4010, 8) | ? | — | 1465 | 1465 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 177 | 1474 | 1297 |
| local_8a0 | (unique, 0x100001ed, 8) | ? | — | 1221 | 1471 | 250 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1221 | 1222 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1222 | 1223 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1223 | 1224 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1224 | 1225 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1225 | 1226 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1226 | 1227 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1227 | 1228 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1228 | 1232 | 4 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1229 | 1232 | 3 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1230 | 1232 | 2 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1230 | 1231 | 1 |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | ? | — | 1231 | 1231 | 0 |
| sVar3 | (register, 0x4000, 8) | ? | — | 172 | 672 | 500 |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 73 | 351 | 278 |
| local_8b0 | (unique, 0x100001dd, 8) | ? | — | 1197 | 1469 | 272 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1197 | 1198 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1198 | 1199 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1199 | 1200 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1200 | 1201 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1201 | 1202 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1202 | 1203 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1203 | 1204 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1204 | 1208 | 4 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1205 | 1208 | 3 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1206 | 1208 | 2 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1206 | 1207 | 1 |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | ? | — | 1207 | 1207 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1460 | 1464 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | char * | 1 |
| this | CBug * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppuStack_898 | (stack, 0xfffffffffffff768, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| uStack_888 | (stack, 0xfffffffffffff778, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| puStack_890 | (stack, 0xfffffffffffff770, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| uStack_8b8 | (stack, 0xfffffffffffff748, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| uStack_8a8 | (stack, 0xfffffffffffff758, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| uStack_8c8 | (stack, 0xfffffffffffff738, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| uVar5 | (register, 0x40b8, 4) | 0x59d4ac | INT_ADD@0x59d4ac |
| local_8c0 | (stack, 0xfffffffffffff740, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| local_8d0 | (stack, 0xfffffffffffff730, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| local_8a0 | (stack, 0xfffffffffffff760, 8) | 0x59d4ac | INDIRECT@0x59d4bc |
| local_8b0 | (stack, 0xfffffffffffff750, 8) | 0x59d4ac | INDIRECT@0x59d4bc |

### SSA Def-Use Graph

Nodes: 148 | Edges: 308

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d394 | — |
| block_1 | BlockNode | B1 | 0x59d4a0 | — |
| block_2 | BlockNode | B2 | 0x59d4ac | — |
| block_3 | BlockNode | B3 | 0x59d4ec | — |
| block_4 | BlockNode | B4 | 0x59d4d0 | — |
| stmt_0 | StmtNode | call | 0x59d3cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59d3d0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x59d3d0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d3d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d3ec | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59d3f0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff760, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59d408 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014b, 8) (const, 0xffffff80ffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59d410 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59d414 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff760, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59d41c | 9 |
| expr_19 | ExprNode | None (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_20 | StmtNode | assignment | 0x59d41c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffff730, 8) (unique, 0x100001bd, 8), (const, 0xa3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59d41c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffff738, 8) (unique, 0x100001c5, 8), (const, 0xa3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59d41c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffff740, 8) (unique, 0x100001cd, 8), (const, 0xa3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59d41c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffff748, 8) (unique, 0x100001d5, 8), (const, 0xa3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59d41c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffff750, 8) (unique, 0x100001dd, 8), (const, 0xa3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59d41c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffff758, 8) (unique, 0x100001e5, 8), (const, 0xa3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59d41c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffff760, 8) (unique, 0x100001ed, 8), (const, 0xa3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59d41c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffff768, 8) (unique, 0x23700, 8), (const, 0xa3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59d41c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffff770, 8) (unique, 0x23700, 8), (const, 0xa3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59d41c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffff778, 8) (unique, 0x1000014b, 8), (const, 0xa3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59d41c | 20 |
| expr_41 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59d41c | 21 |
| expr_43 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59d41c | 22 |
| expr_45 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4020, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59d41c | 23 |
| expr_47 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59d41c | 24 |
| expr_49 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4030, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59d41c | 25 |
| expr_51 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4038, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59d41c | 26 |
| expr_53 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59d41c | 27 |
| expr_55 | ExprNode | (unique, 0x100001fd, 8) (register, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59d420 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x59d424 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59d424 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xac, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59d424 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xac, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59d424 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xac, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59d424 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59d424 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xac, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59d424 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59d424 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xac, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59d424 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xac, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59d424 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xac, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59d424 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xac, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x59d42c | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59d42c | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59d42c | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59d430 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000205, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59d430 | 44 |
| expr_89 | ExprNode | (unique, 0x10000205, 4) (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x59d434 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_92 | StmtNode | call | 0x59d438 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59d438 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xb8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x59d438 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xb8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x59d438 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xb8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59d438 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xb8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59d438 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xb8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59d438 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xb8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x59d438 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xb8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x59d438 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xb8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x59d438 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xb8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59d438 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xb8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x59d444 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59d448 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x59d450 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4) | — | — |
| stmt_120 | StmtNode | store | 0x59d450 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59d450 | 61 |
| expr_123 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | call | 0x59d454 | 62 |
| expr_125 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_126 | StmtNode | assignment | 0x59d454 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xd1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x59d454 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xd1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x59d454 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xd1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59d454 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xd1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59d454 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xd1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x59d454 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xd1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x59d454 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xd1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x59d454 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xd1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59d454 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59d454 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | load | 0x59d458 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59d458 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x59d458 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59d45c | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x59d45c | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | call | 0x59d464 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59d464 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xde, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59d464 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xde, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59d464 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xde, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x59d464 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xde, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59d464 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xde, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x59d464 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xde, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59d464 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xde, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59d464 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xde, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59d464 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xde, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x59d464 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xde, 4) | — | — |
| stmt_178 | StmtNode | call | 0x59d474 | 89 |
| expr_179 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x59d474 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x59d474 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xe4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59d474 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xe4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x59d474 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xe4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x59d474 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xe4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x59d474 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xe4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59d474 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xe4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x59d474 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xe4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59d474 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xe4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x59d474 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xe4, 4) | — | — |
| stmt_200 | StmtNode | load | 0x59d478 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59d478 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | call | 0x59d488 | 102 |
| expr_205 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_206 | StmtNode | assignment | 0x59d488 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xeb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x59d488 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x59d488 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x59d488 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x59d488 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x59d488 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xeb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59d488 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xeb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59d488 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xeb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x59d488 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xeb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x59d488 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xeb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x59d48c | 113 |
| expr_227 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (register, 0x40b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59d48c | 114 |
| expr_229 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x59d48c | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000211, 8) | — | — |
| stmt_232 | StmtNode | call | 0x59d498 | 116 |
| expr_233 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_234 | StmtNode | assignment | 0x59d498 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xf6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59d498 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xf6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x59d498 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x59d498 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xf6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x59d498 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xf6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x59d498 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xf6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x59d498 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xf6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x59d498 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xf6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x59d498 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xf6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x59d498 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xf6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x59d49c | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x59d49c | 128 |
| expr_257 | ExprNode | None (ram, 0x59d4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | call | 0x59d4a4 | 129 |
| expr_259 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x59d4a4 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0xfb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x59d4a4 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0xfb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x59d4a4 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0xfb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59d4a4 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0xfb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x59d4a4 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0xfb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x59d4a4 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0xfb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x59d4a4 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0xfb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59d4a4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0xfb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x59d4a4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0xfb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x59d4a4 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0xfb, 4) | — | — |
| stmt_280 | StmtNode | load | 0x59d4a8 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59d4a8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x59d4ac | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x59d4ac | 143 |
| expr_287 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x59d4ac | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x59d4ac | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x59d4ac | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x59d4ac | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x59d4ac | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x59d4ac | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x59d4ac | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x59d4ac | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x59d4ac | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x59d4ac | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | store | 0x59d4b4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x59d4b4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x59d4b8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59d4b8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x59d4bc | 158 |
| expr_317 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x59d4bc | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59d4bc | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0x10c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59d4bc | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0x10c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x59d4bc | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0x10c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x59d4bc | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0x10c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x59d4bc | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0x10c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x59d4bc | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0x10c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x59d4bc | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0x10c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x59d4bc | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0x10c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x59d4bc | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0x10c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x59d4c0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | load | 0x59d4c0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x59d4c0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x59d4c8 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x59d4cc | 173 |
| expr_347 | ExprNode | None (ram, 0x59d4ec, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | return | 0x59d4e8 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | call | 0x59d4ec | 175 |
| expr_351 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_352 | StmtNode | return | 0x59d4ec | 176 |
| expr_353 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x59d4ec | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffff730, 8) (stack, 0xfffffffffffff730, 8), (const, 0x145, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x59d4ec | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffff738, 8) (stack, 0xfffffffffffff738, 8), (const, 0x145, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x59d4ec | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffff740, 8) (stack, 0xfffffffffffff740, 8), (const, 0x145, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x59d4ec | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffff748, 8) (stack, 0xfffffffffffff748, 8), (const, 0x145, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x59d4ec | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffff750, 8) (stack, 0xfffffffffffff750, 8), (const, 0x145, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x59d4ec | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffff758, 8) (stack, 0xfffffffffffff758, 8), (const, 0x145, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x59d4ec | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffff760, 8) (stack, 0xfffffffffffff760, 8), (const, 0x145, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x59d4ec | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffff768, 8) (stack, 0xfffffffffffff768, 8), (const, 0x145, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x59d4ec | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffff770, 8) (stack, 0xfffffffffffff770, 8), (const, 0x145, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x59d4ec | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffff778, 8) (stack, 0xfffffffffffff778, 8), (const, 0x145, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d3cc | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x59d3d0 | (unique, 0x100001f5, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100001f5, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x59d3d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x59d3d0 | (unique, 0xc200, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8) | inferred |
| 4 | 0x59d3ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff730, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff730, 8) | inferred |
| 5 | 0x59d3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff760, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff760, 8) | inferred |
| 6 | 0x59d408 | (unique, 0x1000014b, 8) = copy((const, 0xffffff80ffffffd0, 8)) | (unique, 0x1000014b, 8) | (const, 0xffffff80ffffffd0, 8) | inferred |
| 7 | 0x59d410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 8 | 0x59d414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff760, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff760, 8) | inferred |
| 9 | 0x59d41c | (ram, 0x3279a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 10 | 0x59d41c | (stack, 0xfffffffffffff730, 8) = indirect((unique, 0x100001bd, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff730, 8) | (unique, 0x100001bd, 8), (const, 0xa3, 4) | inferred |
| 11 | 0x59d41c | (stack, 0xfffffffffffff738, 8) = indirect((unique, 0x100001c5, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff738, 8) | (unique, 0x100001c5, 8), (const, 0xa3, 4) | inferred |
| 12 | 0x59d41c | (stack, 0xfffffffffffff740, 8) = indirect((unique, 0x100001cd, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff740, 8) | (unique, 0x100001cd, 8), (const, 0xa3, 4) | inferred |
| 13 | 0x59d41c | (stack, 0xfffffffffffff748, 8) = indirect((unique, 0x100001d5, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff748, 8) | (unique, 0x100001d5, 8), (const, 0xa3, 4) | inferred |
| 14 | 0x59d41c | (stack, 0xfffffffffffff750, 8) = indirect((unique, 0x100001dd, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff750, 8) | (unique, 0x100001dd, 8), (const, 0xa3, 4) | inferred |
| 15 | 0x59d41c | (stack, 0xfffffffffffff758, 8) = indirect((unique, 0x100001e5, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff758, 8) | (unique, 0x100001e5, 8), (const, 0xa3, 4) | inferred |
| 16 | 0x59d41c | (stack, 0xfffffffffffff760, 8) = indirect((unique, 0x100001ed, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff760, 8) | (unique, 0x100001ed, 8), (const, 0xa3, 4) | inferred |
| 17 | 0x59d41c | (stack, 0xfffffffffffff768, 8) = indirect((unique, 0x23700, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff768, 8) | (unique, 0x23700, 8), (const, 0xa3, 4) | inferred |
| 18 | 0x59d41c | (stack, 0xfffffffffffff770, 8) = indirect((unique, 0x23700, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff770, 8) | (unique, 0x23700, 8), (const, 0xa3, 4) | inferred |
| 19 | 0x59d41c | (stack, 0xfffffffffffff778, 8) = indirect((unique, 0x1000014b, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff778, 8) | (unique, 0x1000014b, 8), (const, 0xa3, 4) | inferred |
| 20 | 0x59d41c | (unique, 0x100001bd, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x59d41c | (unique, 0x100001c5, 8) = copy((register, 0x4018, 8)) | (unique, 0x100001c5, 8) | (register, 0x4018, 8) | inferred |
| 22 | 0x59d41c | (unique, 0x100001cd, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001cd, 8) | (register, 0x4020, 8) | inferred |
| 23 | 0x59d41c | (unique, 0x100001d5, 8) = copy((register, 0x4028, 8)) | (unique, 0x100001d5, 8) | (register, 0x4028, 8) | inferred |
| 24 | 0x59d41c | (unique, 0x100001dd, 8) = copy((register, 0x4030, 8)) | (unique, 0x100001dd, 8) | (register, 0x4030, 8) | inferred |
| 25 | 0x59d41c | (unique, 0x100001e5, 8) = copy((register, 0x4038, 8)) | (unique, 0x100001e5, 8) | (register, 0x4038, 8) | inferred |
| 26 | 0x59d41c | (unique, 0x100001ed, 8) = copy((unique, 0x100001fd, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001fd, 8) | inferred |
| 27 | 0x59d41c | (unique, 0x100001fd, 8) = cast((register, 0x8, 8)) | (unique, 0x100001fd, 8) | (register, 0x8, 8) | inferred |
| 28 | 0x59d420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 29 | 0x59d424 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x59d424 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xac, 4) | inferred |
| 31 | 0x59d424 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xac, 4) | inferred |
| 32 | 0x59d424 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xac, 4) | inferred |
| 33 | 0x59d424 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xac, 4) | inferred |
| 34 | 0x59d424 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xac, 4) | inferred |
| 35 | 0x59d424 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xac, 4) | inferred |
| 36 | 0x59d424 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xac, 4) | inferred |
| 37 | 0x59d424 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xac, 4) | inferred |
| 38 | 0x59d424 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xac, 4) | inferred |
| 39 | 0x59d424 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xac, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xac, 4) | inferred |
| 40 | 0x59d42c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | exact |
| 41 | 0x59d42c | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x59d42c | (register, 0x40b0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x59d430 | (register, 0x4000, 8) = int_sext((unique, 0x10000205, 4)) | (register, 0x4000, 8) | (unique, 0x10000205, 4) | inferred |
| 44 | 0x59d430 | (unique, 0x10000205, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000205, 4) | (unique, 0x22f00, 4) | inferred |
| 45 | 0x59d434 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 46 | 0x59d438 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x59d438 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xb8, 4) | inferred |
| 48 | 0x59d438 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xb8, 4) | inferred |
| 49 | 0x59d438 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xb8, 4) | inferred |
| 50 | 0x59d438 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xb8, 4) | inferred |
| 51 | 0x59d438 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xb8, 4) | inferred |
| 52 | 0x59d438 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xb8, 4) | inferred |
| 53 | 0x59d438 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xb8, 4) | inferred |
| 54 | 0x59d438 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xb8, 4) | inferred |
| 55 | 0x59d438 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xb8, 4) | inferred |
| 56 | 0x59d438 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xb8, 4) | inferred |
| 57 | 0x59d444 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x59d448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 59 | 0x59d450 | *((register, 0x4000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4) | exact |
| 60 | 0x59d450 | *((unique, 0x73e00, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | exact |
| 61 | 0x59d450 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x59d454 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 63 | 0x59d454 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xd1, 4) | inferred |
| 64 | 0x59d454 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xd1, 4) | inferred |
| 65 | 0x59d454 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xd1, 4) | inferred |
| 66 | 0x59d454 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xd1, 4) | inferred |
| 67 | 0x59d454 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xd1, 4) | inferred |
| 68 | 0x59d454 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xd1, 4) | inferred |
| 69 | 0x59d454 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xd1, 4) | inferred |
| 70 | 0x59d454 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xd1, 4) | inferred |
| 71 | 0x59d454 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xd1, 4) | inferred |
| 72 | 0x59d454 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xd1, 4) | inferred |
| 73 | 0x59d458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x59d458 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x59d458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x59d45c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 77 | 0x59d45c | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 78 | 0x59d464 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 79 | 0x59d464 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xde, 4) | inferred |
| 80 | 0x59d464 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xde, 4) | inferred |
| 81 | 0x59d464 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xde, 4) | inferred |
| 82 | 0x59d464 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xde, 4) | inferred |
| 83 | 0x59d464 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xde, 4) | inferred |
| 84 | 0x59d464 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xde, 4) | inferred |
| 85 | 0x59d464 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xde, 4) | inferred |
| 86 | 0x59d464 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xde, 4) | inferred |
| 87 | 0x59d464 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xde, 4) | inferred |
| 88 | 0x59d464 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xde, 4) | inferred |
| 89 | 0x59d474 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 90 | 0x59d474 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xe4, 4) | inferred |
| 91 | 0x59d474 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xe4, 4) | inferred |
| 92 | 0x59d474 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xe4, 4) | inferred |
| 93 | 0x59d474 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xe4, 4) | inferred |
| 94 | 0x59d474 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xe4, 4) | inferred |
| 95 | 0x59d474 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xe4, 4) | inferred |
| 96 | 0x59d474 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xe4, 4) | inferred |
| 97 | 0x59d474 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xe4, 4) | inferred |
| 98 | 0x59d474 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xe4, 4) | inferred |
| 99 | 0x59d474 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xe4, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xe4, 4) | inferred |
| 100 | 0x59d478 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 101 | 0x59d478 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x59d488 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 103 | 0x59d488 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xeb, 4) | inferred |
| 104 | 0x59d488 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xeb, 4) | inferred |
| 105 | 0x59d488 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xeb, 4) | inferred |
| 106 | 0x59d488 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x59d488 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xeb, 4) | inferred |
| 108 | 0x59d488 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xeb, 4) | inferred |
| 109 | 0x59d488 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xeb, 4) | inferred |
| 110 | 0x59d488 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xeb, 4) | inferred |
| 111 | 0x59d488 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xeb, 4) | inferred |
| 112 | 0x59d488 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xeb, 4) | inferred |
| 113 | 0x59d48c | (unique, 0x10000211, 8) = (unique, 0x10000209, 8) + (register, 0x40b8, 8) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (register, 0x40b8, 8) | exact |
| 114 | 0x59d48c | (unique, 0x10000209, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x59d48c | (unique, 0x24100, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x24100, 8) | (unique, 0x10000211, 8) | inferred |
| 116 | 0x59d498 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 117 | 0x59d498 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xf6, 4) | inferred |
| 118 | 0x59d498 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xf6, 4) | inferred |
| 119 | 0x59d498 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xf6, 4) | inferred |
| 120 | 0x59d498 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xf6, 4) | inferred |
| 121 | 0x59d498 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xf6, 4) | inferred |
| 122 | 0x59d498 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xf6, 4) | inferred |
| 123 | 0x59d498 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xf6, 4) | inferred |
| 124 | 0x59d498 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xf6, 4) | inferred |
| 125 | 0x59d498 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xf6, 4) | inferred |
| 126 | 0x59d498 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xf6, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xf6, 4) | inferred |
| 127 | 0x59d49c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x59d49c | if ((unique, 0x31600, 1)) goto (ram, 0x59d4ac, 1) |  | (ram, 0x59d4ac, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x59d4a4 | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 130 | 0x59d4a4 | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0xfb, 4) | inferred |
| 131 | 0x59d4a4 | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0xfb, 4) | inferred |
| 132 | 0x59d4a4 | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0xfb, 4) | inferred |
| 133 | 0x59d4a4 | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0xfb, 4) | inferred |
| 134 | 0x59d4a4 | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0xfb, 4) | inferred |
| 135 | 0x59d4a4 | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0xfb, 4) | inferred |
| 136 | 0x59d4a4 | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0xfb, 4) | inferred |
| 137 | 0x59d4a4 | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0xfb, 4) | inferred |
| 138 | 0x59d4a4 | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0xfb, 4) | inferred |
| 139 | 0x59d4a4 | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0xfb, 4) | inferred |
| 140 | 0x59d4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x59d4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 142 | 0x59d4ac | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | exact |
| 143 | 0x59d4ac | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x59d4ac | (stack, 0xfffffffffffff730, 8) = phi((stack, 0xfffffffffffff730, 8), (stack, 0xfffffffffffff730, 8)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (stack, 0xfffffffffffff730, 8) | inferred |
| 145 | 0x59d4ac | (stack, 0xfffffffffffff738, 8) = phi((stack, 0xfffffffffffff738, 8), (stack, 0xfffffffffffff738, 8)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (stack, 0xfffffffffffff738, 8) | inferred |
| 146 | 0x59d4ac | (stack, 0xfffffffffffff740, 8) = phi((stack, 0xfffffffffffff740, 8), (stack, 0xfffffffffffff740, 8)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (stack, 0xfffffffffffff740, 8) | inferred |
| 147 | 0x59d4ac | (stack, 0xfffffffffffff748, 8) = phi((stack, 0xfffffffffffff748, 8), (stack, 0xfffffffffffff748, 8)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (stack, 0xfffffffffffff748, 8) | inferred |
| 148 | 0x59d4ac | (stack, 0xfffffffffffff750, 8) = phi((stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8) | inferred |
| 149 | 0x59d4ac | (stack, 0xfffffffffffff758, 8) = phi((stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8) | inferred |
| 150 | 0x59d4ac | (stack, 0xfffffffffffff760, 8) = phi((stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8) | inferred |
| 151 | 0x59d4ac | (stack, 0xfffffffffffff768, 8) = phi((stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8) | inferred |
| 152 | 0x59d4ac | (stack, 0xfffffffffffff770, 8) = phi((stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8) | inferred |
| 153 | 0x59d4ac | (stack, 0xfffffffffffff778, 8) = phi((stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8) | inferred |
| 154 | 0x59d4b4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 155 | 0x59d4b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 156 | 0x59d4b8 | *((unique, 0x100001b5, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (register, 0x4000, 8) | exact |
| 157 | 0x59d4b8 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x59d4bc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x59d4bc | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0x10c, 4) | inferred |
| 160 | 0x59d4bc | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0x10c, 4) | inferred |
| 161 | 0x59d4bc | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0x10c, 4) | inferred |
| 162 | 0x59d4bc | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0x10c, 4) | inferred |
| 163 | 0x59d4bc | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0x10c, 4) | inferred |
| 164 | 0x59d4bc | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0x10c, 4) | inferred |
| 165 | 0x59d4bc | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0x10c, 4) | inferred |
| 166 | 0x59d4bc | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0x10c, 4) | inferred |
| 167 | 0x59d4bc | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0x10c, 4) | inferred |
| 168 | 0x59d4bc | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0x10c, 4) | inferred |
| 169 | 0x59d4c0 | (unique, 0x10000219, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000219, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 170 | 0x59d4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x59d4c0 | (unique, 0xc200, 8) = cast((unique, 0x10000219, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8) | inferred |
| 172 | 0x59d4c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 173 | 0x59d4cc | if ((register, 0x108, 1)) goto (ram, 0x59d4ec, 1) |  | (ram, 0x59d4ec, 1), (register, 0x108, 1) | inferred |
| 174 | 0x59d4e8 | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x59d4ec | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 176 | 0x59d4ec | return  |  | (const, 0x1, 4) | inferred |
| 177 | 0x59d4ec | (stack, 0xfffffffffffff730, 8) = indirect((stack, 0xfffffffffffff730, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff730, 8) | (stack, 0xfffffffffffff730, 8), (const, 0x145, 4) | inferred |
| 178 | 0x59d4ec | (stack, 0xfffffffffffff738, 8) = indirect((stack, 0xfffffffffffff738, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff738, 8) | (stack, 0xfffffffffffff738, 8), (const, 0x145, 4) | inferred |
| 179 | 0x59d4ec | (stack, 0xfffffffffffff740, 8) = indirect((stack, 0xfffffffffffff740, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff740, 8) | (stack, 0xfffffffffffff740, 8), (const, 0x145, 4) | inferred |
| 180 | 0x59d4ec | (stack, 0xfffffffffffff748, 8) = indirect((stack, 0xfffffffffffff748, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff748, 8) | (stack, 0xfffffffffffff748, 8), (const, 0x145, 4) | inferred |
| 181 | 0x59d4ec | (stack, 0xfffffffffffff750, 8) = indirect((stack, 0xfffffffffffff750, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff750, 8), (const, 0x145, 4) | inferred |
| 182 | 0x59d4ec | (stack, 0xfffffffffffff758, 8) = indirect((stack, 0xfffffffffffff758, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff758, 8), (const, 0x145, 4) | inferred |
| 183 | 0x59d4ec | (stack, 0xfffffffffffff760, 8) = indirect((stack, 0xfffffffffffff760, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff760, 8), (const, 0x145, 4) | inferred |
| 184 | 0x59d4ec | (stack, 0xfffffffffffff768, 8) = indirect((stack, 0xfffffffffffff768, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff768, 8) | (stack, 0xfffffffffffff768, 8), (const, 0x145, 4) | inferred |
| 185 | 0x59d4ec | (stack, 0xfffffffffffff770, 8) = indirect((stack, 0xfffffffffffff770, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff770, 8), (const, 0x145, 4) | inferred |
| 186 | 0x59d4ec | (stack, 0xfffffffffffff778, 8) = indirect((stack, 0xfffffffffffff778, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff778, 8), (const, 0x145, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2392 | local_958 | undefined8 | local | 0 | 0 | 0 |
| -2384 | local_950 | undefined1[16] | local | 0 | 0 | 0 |
| -2352 | local_930 | undefined1[16] | local | 0 | 0 | 0 |
| -2320 | local_910 | undefined1[16] | local | 0 | 0 | 0 |
| -2288 | local_8f0 | undefined1[16] | local | 0 | 0 | 0 |
| -2256 | local_8d0 | undefined8 | local | 0 | 0 | 0 |
| -2240 | local_8c0 | undefined8 | local | 0 | 0 | 0 |
| -2224 | local_8b0 | undefined8 | local | 0 | 0 | 0 |
| -2208 | local_8a0 | undefined1[16] | local | 0 | 0 | 0 |
| -2168 | local_878 | undefined1[16] | local | 0 | 0 | 0 |
| -2144 | local_860 | undefined4 | local | 0 | 0 | 0 |
| -2140 | local_85c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59d394\n0x59d49c"]
    BB1["Block 1\n0x59d4a0\n0x59d4a8"]
    BB2["Block 2\n0x59d4ac\n0x59d4cc"]
    BB3["Block 3\n0x59d4ec\n0x59d4ec"]
    BB4["Block 4\n0x59d4d0\n0x59d4e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d394 | 0x59d49c | 0 | 2 |
| 1 | 0x59d4a0 | 0x59d4a8 | 1 | 1 |
| 2 | 0x59d4ac | 0x59d4cc | 2 | 2 |
| 3 | 0x59d4ec | 0x59d4ec | 1 | 0 |
| 4 | 0x59d4d0 | 0x59d4e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59d394\n0x59d49f"]
    BB1["Block 1\n0x59d4a0\n0x59d4ab"]
    BB2["Block 2\n0x59d4ac\n0x59d4cf"]
    BB3["Block 3\n0x59d4d0\n0x59d4eb"]
    BB4["Block 4\n0x59d4ec\n0x59d4ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d394 | 0x59d49f | 67 |
| 1 | 0x59d4a0 | 0x59d4ab | 3 |
| 2 | 0x59d4ac | 0x59d4cf | 9 |
| 3 | 0x59d4d0 | 0x59d4eb | 7 |
| 4 | 0x59d4ec | 0x59d4ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | char * |
| parameter | this | CBug * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3279a0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetSummary["SetSummary"]
    None_callee[""]
    SetSummary -->|"call"| None_callee
    vsprintf_callee["vsprintf"]
    SetSummary -->|"call"| vsprintf_callee
    strlen_callee["strlen"]
    SetSummary -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    SetSummary -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    SetSummary -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    SetSummary -->|"call"| operator_new___callee
    memset_callee["memset"]
    SetSummary -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SetSummary -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetSummary -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    SetSummary -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    SetSummary -->|"call"| operator_delete___callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetSummary -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x59d3cc` | No | No |  |
| `vsprintf` | `<EXTERNAL>` | `0x3279a0` | `0x59d41c` | No | Yes | vsprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59d424` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d438` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d454` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d464` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d474` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d488` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d498` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d4a4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d4bc` | No | Yes | operator.delete[] |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x59d4ec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8777e8` | — | — | INDIRECTION | No | Yes |
| `0x8cbcf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBug::SetSummary | CBug | WRITE | Yes | Yes |

## Class Context: `CBug`

```mermaid
classDiagram
    class CBug {
        void * m_buff
        uint m_buff_size
        AppendData()
        SetField()
        ClearBugBuffer()
        GetMessage()
        GetMessageSize()
    }
    note "No inheritance relations found"
```

