# Function: `ReadStreamedScriptData`

> **Qualified Name:** `CStreamedScripts::ReadStreamedScriptData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff83c` |
| **Signature** | `void ReadStreamedScriptData(CStreamedScripts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4ff83c` .. `0x4ff95b` |

## Function Metadata

**Comment:**

script11.cpp:494
DWARF DIE: 63bfbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReadStreamedScriptData(CStreamedScripts * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff83c
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void ReadStreamedScriptData(CStreamedScripts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: Char * | Char
 * TYPE: UInt8 * | UInt8
 * TYPE: undefined8 | undefined8
 */

/* script11.cpp:494
   DWARF DIE: 63bfbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReadStreamedScriptData(CStreamedScripts * this) */

void __thiscall CStreamedScripts::ReadStreamedScriptData(CStreamedScripts *this)

{
  Int32 IVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  Char *__s1;
  ushort uVar5;
  UInt8 *pUVar6;
  long lVar7;
  undefined1[16] local_80;
  undefined8 uStack_78;
  UInt8 local_70;
  UInt8 local_6f;
  UInt8 local_6e;
  UInt8 local_6d;
  long local_68;
  
                    /* Unresolved local var: UInt8 * pCurrentProgramCounter@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Int16 CurrentCommand@[???]
                       Unresolved local var: Int8 CurrentInt8@[???]
                       Unresolved local var: Int16 Pad16@[???]
                       Unresolved local var: Int32 Pad32@[???]
                       Unresolved local var: Int32 JumpTo@[???]
                       Unresolved local var: UInt16 loop2@[???]
                       Unresolved local var: int32 num@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Begin: inline void CopyUnalignedInt32(void * pDest, void * pSrc) */
  uVar2 = this->NumberOfStreamedScripts;
  iVar4 = *(int *)(CTheScripts::ScriptSpace +
                  (long)*(int *)(CTheScripts::ScriptSpace +
                                (long)(int)CTheScripts::ScriptSpace._3_4_ + 3) + 3);
                    /* Unresolved local var: Int32 NewVar@[???] */
  this->SizeOfLargestStreamedScript = *(UInt32 *)(CTheScripts::ScriptSpace + (long)iVar4 + 8);
  if ((ulong)uVar2 != 0) {
    uVar5 = 0;
    pUVar6 = CTheScripts::ScriptSpace + (long)iVar4 + 0x10;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: char[20] name@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 index@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      uStack_78 = *(undefined8 *)(pUVar6 + 8);
      local_80 = *(undefined8 *)pUVar6;
      local_70 = pUVar6[0x10];
      local_6f = pUVar6[0x11];
      local_6e = pUVar6[0x12];
      local_6d = pUVar6[0x13];
      lVar7 = 0;
      __s1 = this->ScriptStructures[0].Filename;
      do {
                    /* Begin: inline int32 FindStreamedScript(CStreamedScripts * this, char * pName)
                       Begin: inline int32 FindStreamedScriptQuiet(CStreamedScripts * this, char *
                       pName)
                       Unresolved local var: int32 i@[???] */
        iVar4 = strcasecmp((char *)__s1,(char *)&local_80);
        if (iVar4 == 0) goto LAB_004ff900;
        lVar7 = lVar7 + 1;
        __s1 = __s1 + 0x28;
      } while (lVar7 < (long)(ulong)uVar2);
      lVar7 = -1;
LAB_004ff900:
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???] */
      IVar1 = *(Int32 *)(pUVar6 + 0x18);
      this->ScriptStructures[(int)lVar7].IndexUsedByScriptFile = uVar5;
      uVar5 = uVar5 + 1;
      pUVar6 = pUVar6 + 0x1c;
      this->ScriptStructures[(int)lVar7].SizeInBytes = IVar1;
    } while (uVar5 < uVar2);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff83c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ff85c` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4ff860` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4ff860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4ff860` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 5 | `0x4ff874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4ff874` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4ff874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff878` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000016c, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4ff878` | **CAST** | `(unique, 0x1000016c, 4)` | `(ram, 0xaa203b, 4)` | Type cast without changing bit representation |
| 10 | `0x4ff880` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000044, 8), (unique, 0x10000094, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4ff880` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 12 | `0x4ff880` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4ff880` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ff880` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 15 | `0x4ff880` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x4ff888` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000054, 8), (unique, 0x1000009c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ff888` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 18 | `0x4ff888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4ff888` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ff888` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 21 | `0x4ff888` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x4ff890` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (unique, 0x100000a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4ff890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 24 | `0x4ff890` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ff890` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 26 | `0x4ff890` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x4ff894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x4ff894` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ff894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ff898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4ff898` | **CBRANCH** | `` | `(ram, 0x4ff928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4ff89c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 33 | `0x4ff8a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4ff8a0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ff8a0` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 36 | `0x4ff8a4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ff8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ff8ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 39 | `0x4ff8ac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 40 | `0x4ff8ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4ff8ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4ff8ac` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4ff8ac` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4ff8ac` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4ff8ac` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 46 | `0x4ff8ac` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 47 | `0x4ff8b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4ff8b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4ff8b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4ff8b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x4ff8b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4ff8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x4ff8bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4ff8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4ff8c0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x4ff8d8` | **COPY** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x4ff8dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000015c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ff8dc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4ff8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4ff8dc` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4ff8e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0x100001a0, 8)` | Direct function call |
| 68 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ff8e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ff8e4` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ff8e4` | **CAST** | `(unique, 0x10000198, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x4ff8e4` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 78 | `0x4ff8e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x4ff8e8` | **CBRANCH** | `` | `(ram, 0x4ff900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4ff8ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x4ff8f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4ff8f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001a8, 8)` | Signed integer less-than (<) |
| 83 | `0x4ff8f8` | **CBRANCH** | `` | `(ram, 0x4ff8dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4ff8f8` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 85 | `0x4ff8fc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 86 | `0x4ff900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 87 | `0x4ff900` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4ff900` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4ff900` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x4ff908` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x4ff908` | **INT_SEXT** | `(unique, 0x10000104, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4ff908` | **INT_SEXT** | `(unique, 0x1000010c, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4ff90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40b8, 2)` | Store value to memory address |
| 94 | `0x4ff90c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ff90c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ff90c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000114, 8), (unique, 0x10000104, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4ff90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ff910` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 99 | `0x4ff918` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4ff91c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 101 | `0x4ff920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 102 | `0x4ff920` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ff920` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4ff920` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000124, 8), (unique, 0x1000010c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4ff920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4ff924` | **CBRANCH** | `` | `(ram, 0x4ff8ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4ff928` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 108 | `0x4ff928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4ff928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4ff928` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4ff928` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 118 | `0x4ff930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 119 | `0x4ff934` | **CBRANCH** | `` | `(ram, 0x4ff958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4ff954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x4ff954` | **COPY** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4)` | Direct copy/assignment of a value |
| 122 | `0x4ff958` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 123 | `0x4ff958` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 124 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ff958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4ff958` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ff958` | **COPY** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_6e | (unique, 0x4a100, 1) | ? | — | 117 | 524 | 407 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 525 | 525 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 522 | 524 | 2 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 522 | 525 | 3 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 523 | 525 | 2 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 523 | 523 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 50 | 196 | 146 |
| IVar1 | (unique, 0x48f00, 4) | ? | — | 171 | 206 | 35 |
| local_6d | (unique, 0x4a100, 1) | ? | — | 120 | 529 | 409 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 530 | 530 | 0 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 527 | 529 | 2 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 527 | 530 | 3 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 528 | 530 | 2 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 528 | 528 | 0 |
| iVar4 | (unique, 0x4d800, 4) | ? | — | 73 | 74 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 141 | 142 | 1 |
| local_70 | (unique, 0x4a100, 1) | ? | — | 111 | 514 | 403 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 515 | 515 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 512 | 514 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 512 | 515 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 513 | 515 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 513 | 513 | 0 |
| lVar3 | (unique, 0x10000012, 8) | ? | — | 41 | 274 | 233 |
| local_6f | (unique, 0x4a100, 1) | ? | — | 114 | 519 | 405 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 520 | 520 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 517 | 519 | 2 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 517 | 520 | 3 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 518 | 520 | 2 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 518 | 518 | 0 |
| this | (register, 0x4000, 8) | ? | — | 618 | 637 | 19 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 536 | 494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 534 | 536 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 532 | 534 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 532 | 536 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 217 | 535 | 318 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 533 | 533 | 0 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 196 | 594 | 398 |
| uVar5 | (register, 0x40b8, 2) | ? | — | 179 | 594 | 415 |
| uVar5 | (register, 0x40b8, 2) | ? | — | 593 | 597 | 4 |
| __s1 | (unique, 0x23700, 8) | ? | — | 163 | 434 | 271 |
| __s1 | (unique, 0x1000015c, 8) | ? | — | 434 | 644 | 210 |
| __s1 | (register, 0x40a0, 8) | ? | — | 163 | 652 | 489 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 147 | 457 | 310 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 453 | 454 | 1 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 147 | 457 | 310 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 169 | 454 | 285 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 122 | 457 | 335 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 94 | 449 | 355 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 192 | 449 | 257 |
| pUVar6 | (register, 0x40c0, 8) | ? | — | 113 | 651 | 538 |
| uStack_78 | (register, 0x5008, 8) | ? | — | 275 | 509 | 234 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 510 | 510 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 507 | 509 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 507 | 510 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 508 | 510 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 508 | 508 | 0 |
| local_80 | (register, 0x5000, 8) | ? | — | 276 | 504 | 228 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 505 | 505 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 502 | 504 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 502 | 505 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 503 | 505 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 503 | 503 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_6e | (stack, 0xffffffffffffff92, 1) | 0x4ff928 | INDIRECT@0x4ff958 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_6d | (stack, 0xffffffffffffff93, 1) | 0x4ff928 | INDIRECT@0x4ff958 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x4ff928 | INDIRECT@0x4ff958 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_6f | (stack, 0xffffffffffffff91, 1) | 0x4ff928 | INDIRECT@0x4ff958 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4ff8ac | MULTIEQUAL@0x4ff8dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4ff928 | INT_EQUAL@0x4ff930, INDIRECT@0x4ff958 |
| uVar5 | (register, 0x40b8, 2) | 0x4ff8ac | STORE@0x4ff90c, INT_ADD@0x4ff910 |
| __s1 | (register, 0x40a0, 8) | 0x4ff8dc | CAST@0x4ff8e4, PTRADD@0x4ff8f4 |
| lVar7 | (register, 0x40d8, 8) | 0x4ff900 | SUBPIECE@0x4ff908 |
| lVar7 | (register, 0x40d8, 8) | 0x4ff8dc | INT_ADD@0x4ff8ec, MULTIEQUAL@0x4ff900 |
| pUVar6 | (register, 0x40c0, 8) | 0x4ff8ac | PTRADD@0x4ff8ac, CAST@0x4ff8ac, PTRADD@0x4ff8b0, PTRADD@0x4ff8b4, PTRADD@0x4ff8b8, PTRA... |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x4ff928 | INDIRECT@0x4ff958 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4ff8dc | INDIRECT@0x4ff8e4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4ff928 | INDIRECT@0x4ff958 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 138

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff83c | — |
| block_1 | BlockNode | B1 | 0x4ff89c | — |
| block_2 | BlockNode | B2 | 0x4ff8ac | — |
| block_3 | BlockNode | B3 | 0x4ff8dc | — |
| block_4 | BlockNode | B4 | 0x4ff8ec | — |
| block_5 | BlockNode | B5 | 0x4ff8fc | — |
| block_6 | BlockNode | B6 | 0x4ff900 | — |
| block_7 | BlockNode | B7 | 0x4ff928 | — |
| block_8 | BlockNode | B8 | 0x4ff958 | — |
| block_9 | BlockNode | B9 | 0x4ff938 | — |
| stmt_0 | StmtNode | assignment | 0x4ff83c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4ff85c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff860 | 2 |
| expr_5 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4ff860 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff860 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ff874 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff874 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff874 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff878 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff878 | 9 |
| expr_19 | ExprNode | (unique, 0x1000016c, 4) (ram, 0xaa203b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff880 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000044, 8), (unique, 0x10000094, 8), (const,... | — | — |
| stmt_22 | StmtNode | load | 0x4ff880 | 11 |
| expr_23 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff880 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff880 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff880 | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff880 | 15 |
| expr_31 | ExprNode | (unique, 0x10000170, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff888 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000054, 8), (unique, 0x1000009c, 8), (const,... | — | — |
| stmt_34 | StmtNode | load | 0x4ff888 | 17 |
| expr_35 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ff888 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff888 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff888 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff888 | 21 |
| expr_43 | ExprNode | (unique, 0x10000178, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff890 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (unique, 0x100000a4, 8), (const,... | — | — |
| stmt_46 | StmtNode | load | 0x4ff890 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff890 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff890 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff890 | 26 |
| expr_53 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4ff894 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff894 | 28 |
| expr_57 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff894 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff898 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4ff898 | 31 |
| expr_63 | ExprNode | None (ram, 0x4ff928, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ff89c | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff8a0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const... | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff8a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ff8a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff8a4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff8a4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4ff8ac | 38 |
| expr_77 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4ff8ac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff8ac | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ff8ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ff8ac | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ff8ac | 43 |
| expr_87 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ff8ac | 44 |
| expr_89 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ff8ac | 45 |
| expr_91 | ExprNode | (unique, 0x10000188, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ff8ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000190, 8) (register, 0x40c0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4ff8b0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ff8b0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ff8b4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4ff8b4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ff8b8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4ff8b8 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ff8bc | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4ff8bc | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ff8c0 | 55 |
| expr_111 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ff8d8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ff8dc | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000015c, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ff8dc | 58 |
| expr_117 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ff8dc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4ff8dc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x4ff8dc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x4ff8dc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff91, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x4ff8dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff92, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x4ff8dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff93, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x4ff8dc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x4ff8dc | 66 |
| expr_133 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4ff8e4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x4ff8e4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ff8e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ff8e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ff8e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ff8e4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ff8e4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ff8e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ff8e4 | 75 |
| expr_151 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ff8e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ff8e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a0, 8) (register, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ff8e8 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4ff8e8 | 79 |
| expr_159 | ExprNode | None (ram, 0x4ff900, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ff8ec | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ff8f4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ff8f8 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4ff8f8 | 83 |
| expr_167 | ExprNode | None (ram, 0x4ff8dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ff8f8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ff8fc | 85 |
| expr_171 | ExprNode | (register, 0x40d8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4ff900 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ff900 | 87 |
| expr_175 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ff900 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ff900 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ff908 | 90 |
| expr_181 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ff908 | 91 |
| expr_183 | ExprNode | (unique, 0x10000104, 8) (register, 0x40d8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ff908 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40d8, 4) | — | — |
| stmt_186 | StmtNode | store | 0x4ff90c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40b8, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ff90c | 94 |
| expr_189 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ff90c | 95 |
| expr_191 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ff90c | 96 |
| expr_193 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000114, 8), (unique, 0x10000104, 8), (co... | — | — |
| stmt_194 | StmtNode | assignment | 0x4ff90c | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013c, 8), (const, 0xa, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ff910 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ff918 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ff91c | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | store | 0x4ff920 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ff920 | 102 |
| expr_205 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xce, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ff920 | 103 |
| expr_207 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ff920 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000124, 8), (unique, 0x1000010c, 8), (co... | — | — |
| stmt_210 | StmtNode | assignment | 0x4ff920 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4ff924 | 106 |
| expr_213 | ExprNode | None (ram, 0x4ff8ac, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ff928 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4ff928 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ff928 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4ff928 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4ff928 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4ff928 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4ff928 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4ff928 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4ff928 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4ff928 | 116 |
| expr_233 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ff928 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ff930 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4ff934 | 119 |
| expr_239 | ExprNode | None (ram, 0x4ff958, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | return | 0x4ff954 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ff954 | 121 |
| expr_243 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4) | — | — |
| stmt_244 | StmtNode | call | 0x4ff958 | 122 |
| expr_245 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_246 | StmtNode | return | 0x4ff958 | 123 |
| expr_247 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ff958 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ff958 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x10a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ff958 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x10a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ff958 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x10a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ff958 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x10a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ff958 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x10a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ff958 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ff958 | 131 |
| expr_263 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x10a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ff958 | 132 |
| expr_265 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff83c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4ff85c | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4ff860 | (unique, 0x10000164, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x10000164, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 3 | 0x4ff860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4ff860 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 5 | 0x4ff874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4ff874 | (register, 0x40b0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 8) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x4ff874 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 8 | 0x4ff878 | (register, 0x4040, 8) = int_sext((unique, 0x1000016c, 4)) | (register, 0x4040, 8) | (unique, 0x1000016c, 4) | inferred |
| 9 | 0x4ff878 | (unique, 0x1000016c, 4) = cast((ram, 0xaa203b, 4)) | (unique, 0x1000016c, 4) | (ram, 0xaa203b, 4) | inferred |
| 10 | 0x4ff880 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000044, 8), (unique, 0x10000094, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000044, 8), (unique, 0x10000094, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4ff880 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 12 | 0x4ff880 | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 13 | 0x4ff880 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 14 | 0x4ff880 | (unique, 0x10000094, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 15 | 0x4ff880 | (unique, 0x10000170, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000170, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x4ff888 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000054, 8), (unique, 0x1000009c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000054, 8), (unique, 0x1000009c, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4ff888 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 18 | 0x4ff888 | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 19 | 0x4ff888 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 20 | 0x4ff888 | (unique, 0x1000009c, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 21 | 0x4ff888 | (unique, 0x10000178, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000178, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x4ff890 | (unique, 0xc000, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x100000a4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (unique, 0x100000a4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4ff890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 24 | 0x4ff890 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 25 | 0x4ff890 | (unique, 0x100000a4, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 26 | 0x4ff890 | (unique, 0x10000180, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000180, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x4ff894 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x4ff894 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x56, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x56, 4) | inferred |
| 29 | 0x4ff894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd0, 8) | inferred |
| 30 | 0x4ff898 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ff898 | if ((unique, 0x31600, 1)) goto (ram, 0x4ff928, 1) |  | (ram, 0x4ff928, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4ff89c | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 33 | 0x4ff8a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (unique, 0x100000b4, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4ff8a0 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 35 | 0x4ff8a0 | (unique, 0x100000b4, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 36 | 0x4ff8a4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ff8a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (const, 0xc, 8) | inferred |
| 38 | 0x4ff8ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 39 | 0x4ff8ac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 40 | 0x4ff8ac | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x4ff8ac | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 42 | 0x4ff8ac | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x22f00, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x22f00, 2) | inferred |
| 43 | 0x4ff8ac | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 44 | 0x4ff8ac | (unique, 0x1000001a, 8) = ptradd((register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000001a, 8) | (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4ff8ac | (unique, 0x10000188, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000188, 8) | (unique, 0x1000001a, 8) | inferred |
| 46 | 0x4ff8ac | (unique, 0x10000190, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000190, 8) | (register, 0x40c0, 8) | inferred |
| 47 | 0x4ff8b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4ff8b0 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4ff8b4 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4ff8b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x4ff8b8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4ff8b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x4ff8bc | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4ff8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4ff8c0 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x4ff8d8 | (unique, 0x1000015c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x4ff8dc | (register, 0x40a0, 8) = phi((unique, 0x1000015c, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000015c, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x4ff8dc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4ff8dc | (stack, 0xffffffffffffff80, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 60 | 0x4ff8dc | (stack, 0xffffffffffffff88, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 61 | 0x4ff8dc | (stack, 0xffffffffffffff90, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 62 | 0x4ff8dc | (stack, 0xffffffffffffff91, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 63 | 0x4ff8dc | (stack, 0xffffffffffffff92, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 64 | 0x4ff8dc | (stack, 0xffffffffffffff93, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 65 | 0x4ff8dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 66 | 0x4ff8dc | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 67 | 0x4ff8e4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000198, 8), (unique, 0x100001a0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0x100001a0, 8) | inferred |
| 68 | 0x4ff8e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8d, 4) | inferred |
| 69 | 0x4ff8e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8d, 4) | inferred |
| 70 | 0x4ff8e4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x8d, 4) | inferred |
| 71 | 0x4ff8e4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x8d, 4) | inferred |
| 72 | 0x4ff8e4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x8d, 4) | inferred |
| 73 | 0x4ff8e4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x8d, 4) | inferred |
| 74 | 0x4ff8e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | inferred |
| 75 | 0x4ff8e4 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x8d, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x8d, 4) | inferred |
| 76 | 0x4ff8e4 | (unique, 0x10000198, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000198, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x4ff8e4 | (unique, 0x100001a0, 8) = cast((register, 0x8, 8)) | (unique, 0x100001a0, 8) | (register, 0x8, 8) | inferred |
| 78 | 0x4ff8e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x4ff8e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff900, 1) |  | (ram, 0x4ff900, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x4ff8ec | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 81 | 0x4ff8f4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 82 | 0x4ff8f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001a8, 8) | inferred |
| 83 | 0x4ff8f8 | if ((unique, 0x2400, 1)) goto (ram, 0x4ff8dc, 1) |  | (ram, 0x4ff8dc, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x4ff8f8 | (unique, 0x100001a8, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001a8, 8) | (register, 0x40b0, 8) | inferred |
| 85 | 0x4ff8fc | (register, 0x40d8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40d8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 86 | 0x4ff900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 87 | 0x4ff900 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 88 | 0x4ff900 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4ff900 | (unique, 0x100001b0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b0, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x4ff908 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 91 | 0x4ff908 | (unique, 0x10000104, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x10000104, 8) | (register, 0x40d8, 4) | inferred |
| 92 | 0x4ff908 | (unique, 0x1000010c, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x1000010c, 8) | (register, 0x40d8, 4) | inferred |
| 93 | 0x4ff90c | *((unique, 0xbe00, 8)) = (register, 0x40b8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40b8, 2) | exact |
| 94 | 0x4ff90c | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xb3, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x4ff90c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ff90c | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000114, 8), (unique, 0x10000104, 8), (const, 0x28, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000114, 8), (unique, 0x10000104, 8), (const, 0x28, 8) | inferred |
| 97 | 0x4ff90c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013c, 8), (const, 0xa, 8) | inferred |
| 98 | 0x4ff910 | (unique, 0x22f00, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 99 | 0x4ff918 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4ff91c | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (unique, 0x4a500, 2) | inferred |
| 101 | 0x4ff920 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 102 | 0x4ff920 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xce, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xce, 4) | inferred |
| 103 | 0x4ff920 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4ff920 | (unique, 0x1000014c, 8) = ptradd((unique, 0x10000124, 8), (unique, 0x1000010c, 8), (const, 0x28, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000124, 8), (unique, 0x1000010c, 8), (const, 0x28, 8) | inferred |
| 105 | 0x4ff920 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x20, 8) | inferred |
| 106 | 0x4ff924 | if ((register, 0x105, 1)) goto (ram, 0x4ff8ac, 1) |  | (ram, 0x4ff8ac, 1), (register, 0x105, 1) | inferred |
| 107 | 0x4ff928 | (unique, 0x100001b8, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100001b8, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 108 | 0x4ff928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4ff928 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 110 | 0x4ff928 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 111 | 0x4ff928 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 112 | 0x4ff928 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 113 | 0x4ff928 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 114 | 0x4ff928 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 115 | 0x4ff928 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x4ff928 | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 117 | 0x4ff928 | (unique, 0xc200, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8) | inferred |
| 118 | 0x4ff930 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 119 | 0x4ff934 | if ((register, 0x108, 1)) goto (ram, 0x4ff958, 1) |  | (ram, 0x4ff958, 1), (register, 0x108, 1) | inferred |
| 120 | 0x4ff954 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x4ff954 | (ram, 0xaa203b, 4) = copy((ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4) | inferred |
| 122 | 0x4ff958 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 123 | 0x4ff958 | return  |  | (const, 0x1, 4) | inferred |
| 124 | 0x4ff958 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | inferred |
| 125 | 0x4ff958 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x10a, 4) | inferred |
| 126 | 0x4ff958 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x10a, 4) | inferred |
| 127 | 0x4ff958 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x10a, 4) | inferred |
| 128 | 0x4ff958 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x10a, 4) | inferred |
| 129 | 0x4ff958 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x10a, 4) | inferred |
| 130 | 0x4ff958 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | inferred |
| 131 | 0x4ff958 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x10a, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x10a, 4) | inferred |
| 132 | 0x4ff958 | (ram, 0xaa203b, 4) = copy((ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff83c\n0x4ff898"]
    BB1["Block 1\n0x4ff89c\n0x4ff8a8"]
    BB2["Block 2\n0x4ff8ac\n0x4ff8d8"]
    BB3["Block 3\n0x4ff8dc\n0x4ff8e8"]
    BB4["Block 4\n0x4ff8ec\n0x4ff8f8"]
    BB5["Block 5\n0x4ff8fc\n0x4ff8fc"]
    BB6["Block 6\n0x4ff900\n0x4ff924"]
    BB7["Block 7\n0x4ff928\n0x4ff934"]
    BB8["Block 8\n0x4ff958\n0x4ff958"]
    BB9["Block 9\n0x4ff938\n0x4ff954"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff83c | 0x4ff898 | 0 | 2 |
| 1 | 0x4ff89c | 0x4ff8a8 | 1 | 1 |
| 2 | 0x4ff8ac | 0x4ff8d8 | 2 | 1 |
| 3 | 0x4ff8dc | 0x4ff8e8 | 2 | 2 |
| 4 | 0x4ff8ec | 0x4ff8f8 | 1 | 2 |
| 5 | 0x4ff8fc | 0x4ff8fc | 1 | 1 |
| 6 | 0x4ff900 | 0x4ff924 | 2 | 2 |
| 7 | 0x4ff928 | 0x4ff934 | 2 | 2 |
| 8 | 0x4ff958 | 0x4ff958 | 1 | 0 |
| 9 | 0x4ff938 | 0x4ff954 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff83c\n0x4ff89b"]
    BB1["Block 1\n0x4ff89c\n0x4ff8ab"]
    BB2["Block 2\n0x4ff8ac\n0x4ff8db"]
    BB3["Block 3\n0x4ff8dc\n0x4ff8eb"]
    BB4["Block 4\n0x4ff8ec\n0x4ff8fb"]
    BB5["Block 5\n0x4ff8fc\n0x4ff8ff"]
    BB6["Block 6\n0x4ff900\n0x4ff927"]
    BB7["Block 7\n0x4ff928\n0x4ff937"]
    BB8["Block 8\n0x4ff938\n0x4ff957"]
    BB9["Block 9\n0x4ff958\n0x4ff95b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff83c | 0x4ff89b | 24 |
| 1 | 0x4ff89c | 0x4ff8ab | 4 |
| 2 | 0x4ff8ac | 0x4ff8db | 12 |
| 3 | 0x4ff8dc | 0x4ff8eb | 4 |
| 4 | 0x4ff8ec | 0x4ff8fb | 4 |
| 5 | 0x4ff8fc | 0x4ff8ff | 1 |
| 6 | 0x4ff900 | 0x4ff927 | 10 |
| 7 | 0x4ff928 | 0x4ff937 | 4 |
| 8 | 0x4ff938 | 0x4ff957 | 8 |
| 9 | 0x4ff958 | 0x4ff95b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ReadStreamedScriptData["ReadStreamedScriptData"]
    ReadStreamedScriptData_caller["ReadStreamedScriptData"]
    ReadStreamedScriptData_caller --> ReadStreamedScriptData
    None_callee[""]
    ReadStreamedScriptData -->|"call"| None_callee
    strcasecmp_callee["strcasecmp"]
    ReadStreamedScriptData -->|"call"| strcasecmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ReadStreamedScriptData -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadStreamedScriptData` | `CStreamedScripts` | `0x328e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4ff85c` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4ff8e4` | No | Yes | strcasecmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4ff958` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457e0` | — | — | DATA | No | Yes |
| `0x328e6c` | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872cb0` | — | — | INDIRECTION | No | Yes |
| `0x8b9528` | — | — | DATA | No | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

