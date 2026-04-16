# Function: `RwImageRegisterImageFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371b48` |
| **Signature** | `RwBool RwImageRegisterImageFormat(RwChar * extension, RwImageCallBackRead imageRead, RwImageCallBackWrite imageWrite)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x371b48` .. `0x371cdb` |

## Function Metadata

**Comment:**

baimage.cpp:1863
DWARF DIE: e377d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371b48
 * Signature: RwBool RwImageRegisterImageFormat(RwChar * extension, RwImageCallBackRead imageRead, RwImageCallBackWrite imageWrite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined7 | undefined7
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwImageCallBackRead _func_RwImage_ptr_RwChar_ptr * | typedef RwImageCallBackRead _func_RwImage_ptr_RwChar_ptr
 * TYPE: int | int
 * TYPE: typedef RwImageCallBackWrite _func_RwImage_ptr_RwImage_ptr_RwChar_ptr * | typedef RwImageCallBackWrite _func_RwImage_ptr_RwImage_ptr_RwChar_ptr
 * TYPE: void * | void
 */

/* baimage.cpp:1863
   DWARF DIE: e377d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwImageRegisterImageFormat
                 (RwChar *extension,RwImageCallBackRead imageRead,RwImageCallBackWrite imageWrite)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  RwBool RVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1[16] local_6c;
  undefined7 uStack_6b;
  undefined8 uStack_64;
  uint local_5c;
  long local_58;
  
                    /* Unresolved local var: RwChar[20] lcExtension@[DW_OP_breg31(sp): +4]
                       Unresolved local var: rwImageFormat * imageFormat@[???]
                       Unresolved local var: rwImageFormat * newFormat@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_6c = 0x2e;
  (**(code **)((long)RwEngineInstance + 0x1e8))((ulong)&local_6c | 1,extension,0x12);
  local_5c = local_5c & 0xffffff;
  (**(code **)((long)RwEngineInstance + 0x230))(&local_6c);
  puVar6 = (undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x230);
  do {
    puVar6 = (undefined8 *)*puVar6;
    puVar5 = (undefined8 *)0x0;
    do {
      if ((puVar6 == (undefined8 *)0x0) || (puVar5 != (undefined8 *)0x0)) {
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)
                   (**(code **)((long)RwEngineInstance + 0x268))
                             (*(undefined8 *)
                               ((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x228));
          RVar4 = 0;
          if (puVar5 == (undefined8 *)0x0) goto LAB_00371c20;
          *(uint *)(puVar5 + 2) = local_5c;
          puVar5[1] = uStack_64;
          *puVar5 = CONCAT71(uStack_6b,local_6c);
          *(undefined1 *)((long)puVar5 + 0x14) = 0x2e;
          (**(code **)((long)RwEngineInstance + 0x1e8))((long)puVar5 + 0x15,extension,0x12);
          *(undefined1 *)((long)puVar5 + 0x27) = 0;
          (**(code **)((long)RwEngineInstance + 0x228))((undefined1 *)((long)puVar5 + 0x14));
          puVar5[5] = 0;
          puVar5[6] = 0;
          iVar3 = _ZL11imageModule_0;
          pvVar2 = RwEngineInstance;
          puVar5[7] = *(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x230);
          *(undefined8 **)((long)pvVar2 + (long)iVar3 + 0x230) = puVar5;
        }
        if (imageRead != (RwImageCallBackRead)0x0) {
          puVar5[5] = imageRead;
        }
        if (imageWrite != (RwImageCallBackWrite)0x0) {
          puVar5[6] = imageWrite;
        }
        RVar4 = 1;
LAB_00371c20:
        if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return RVar4;
      }
      iVar3 = (**(code **)((long)RwEngineInstance + 0x210))(puVar6,&local_6c);
      puVar5 = puVar6;
    } while (iVar3 == 0);
    puVar6 = puVar6 + 7;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371b64` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x371b68` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x371b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x371b68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 4 | `0x371b80` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x2e, 1)` | Direct copy/assignment of a value |
| 5 | `0x371b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x371b94` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x1000013b, 8), (const, 0x1, 8)` | Bitwise OR |
| 7 | `0x371b94` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x371b9c` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x1e8, 8)` | Integer addition |
| 9 | `0x371b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x371b9c` | **CAST** | `(unique, 0x10000143, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x371b9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 12 | `0x371ba4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 13 | `0x371ba4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x371ba4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x371ba4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x371ba4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x371ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x371ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x371ba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x371bac` | **INT_AND** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 21 | `0x371bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x371bb4` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x230, 8)` | Integer addition |
| 23 | `0x371bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x371bb4` | **CAST** | `(unique, 0x10000153, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x371bb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 26 | `0x371bb8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x371bb8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x371bb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x371bb8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x371bb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x371bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x371bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x371bb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x371bc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x371bcc` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000008a, 8)` | Integer addition |
| 36 | `0x371bcc` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 37 | `0x371bcc` | **CAST** | `(unique, 0x10000163, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x371bcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 39 | `0x371bd0` | **BRANCH** | `` | `(ram, 0x371bd8, 1)` | Unconditional jump to target address |
| 40 | `0x371bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x371bd8` | **LOAD** | `(unique, 0x10000173, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x371bd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x371bd8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x371bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x371bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x371bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x371bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x371bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x371bd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x371bd8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 51 | `0x371bdc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x371bdc` | **COPY** | `(unique, 0x10000123, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 53 | `0x371be0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x371be0` | **CBRANCH** | `` | `(ram, 0x371c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x371be0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000123, 8), (unique, 0x1000012b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x371be0` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x371be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x371be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x371be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x371be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x371be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x371be0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x371be4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x371be4` | **CBRANCH** | `` | `(ram, 0x371c08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x371bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x371bf4` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x210, 8)` | Integer addition |
| 67 | `0x371bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x371bf4` | **CAST** | `(unique, 0x1000021b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 69 | `0x371bf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 70 | `0x371bf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x371bf8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x371bf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x371bf8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x371bf8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x371bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x371bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x371bf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x371c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x371c00` | **CBRANCH** | `` | `(ram, 0x371be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x371c00` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 81 | `0x371c08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x371c08` | **CBRANCH** | `` | `(ram, 0x371c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x371c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 84 | `0x371c10` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x100000fb, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x371c10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000010c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x371c10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x371c14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x371c14` | **CBRANCH** | `` | `(ram, 0x371c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x371c14` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(unique, 0x100000fb, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x371c14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000010c, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x371c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 92 | `0x371c18` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x371c18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x371c18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x371c1c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x371c1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x371c1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 98 | `0x371c20` | **INT_ADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 99 | `0x371c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x371c20` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x371c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100000ff, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x371c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000100, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x371c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000104, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x371c20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x371c20` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x371c20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 107 | `0x371c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 108 | `0x371c2c` | **CBRANCH** | `` | `(ram, 0x371cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x371c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x371c48` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 111 | `0x371c48` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 112 | `0x371c48` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 113 | `0x371c50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x371c54` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x268, 8)` | Integer addition |
| 115 | `0x371c54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x371c54` | **CAST** | `(unique, 0x1000017b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 117 | `0x371c54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 118 | `0x371c5c` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (unique, 0x100000b2, 8)` | Integer addition |
| 119 | `0x371c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x371c5c` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4048, 8), (const, 0x228, 8)` | Integer addition |
| 121 | `0x371c5c` | **CAST** | `(unique, 0x1000018b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 122 | `0x371c5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 123 | `0x371c60` | **CALLIND** | `(unique, 0x1000019b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x371c60` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x371c60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x371c60` | **INDIRECT** | `(stack, 0xffffffffffffff95, 7)` | `(stack, 0xffffffffffffff95, 7), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x371c60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x371c60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x371c60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x371c60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x371c60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 132 | `0x371c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x371c68` | **CBRANCH** | `` | `(ram, 0x371c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x371c68` | **COPY** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x371c74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0x15, 8)` | Integer addition |
| 136 | `0x371c74` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x371c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 138 | `0x371c7c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x371c7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x371c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x371c7c` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 142 | `0x371c80` | **PIECE** | `(unique, 0x10000067, 8)` | `(stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 143 | `0x371c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 144 | `0x371c8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000067, 8)` | Store value to memory address |
| 145 | `0x371c8c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x371c8c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x371c8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x371c8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x371c8c` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x371c90` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x14, 8)` | Integer addition |
| 151 | `0x371c90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x2e, 1)` | Store value to memory address |
| 152 | `0x371c90` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x371c90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x371c90` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 155 | `0x371c90` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 156 | `0x371c98` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x1e8, 8)` | Integer addition |
| 157 | `0x371c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x371c98` | **CAST** | `(unique, 0x100001c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 159 | `0x371c98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 160 | `0x371c9c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 161 | `0x371c9c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x371c9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x371c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x371c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x371c9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x371ca0` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x27, 8)` | Integer addition |
| 167 | `0x371ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x371ca0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x371ca0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x371ca0` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x371ca0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 172 | `0x371cac` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x228, 8)` | Integer addition |
| 173 | `0x371cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x371cac` | **CAST** | `(unique, 0x100001e3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 175 | `0x371cac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 176 | `0x371cb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x371cb0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x371cb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x371cb0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x371cb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x371cb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x371cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 183 | `0x371cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x371cb4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x371cb4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x371cb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x371cb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x371cb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x371cb4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x371cb4` | **COPY** | `(unique, 0x10000117, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 191 | `0x371cb4` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 192 | `0x371cbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x371cbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000011f, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x371cc4` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (unique, 0x100000da, 8)` | Integer addition |
| 195 | `0x371cc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x371cc4` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 197 | `0x371cc4` | **CAST** | `(unique, 0x100001f3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 198 | `0x371cc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 199 | `0x371cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 200 | `0x371cc8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x371cc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x371cc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x371ccc` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (unique, 0x100000e2, 8)` | Integer addition |
| 204 | `0x371ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 205 | `0x371ccc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x371ccc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x371ccc` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4048, 8), (const, 0x230, 8)` | Integer addition |
| 208 | `0x371ccc` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 209 | `0x371ccc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 210 | `0x371cd0` | **INT_NOTEQUAL** | `(unique, 0x100000f2, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x371cd0` | **CBRANCH** | `` | `(ram, 0x371c10, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 212 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x100000ff, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x10000104, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x371cd0` | **MULTIEQUAL** | `(unique, 0x1000010c, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x371cd8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 219 | `0x371cd8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 220 | `0x371cd8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x371cd8` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 222 | `0x371cd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x371cd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x371cd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x371cd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x371cd8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x10000104, 8) | ? | — | 759 | 937 | 178 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 750 | 710 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 750 | 751 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 751 | 761 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 760 | 761 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 752 | 937 | 185 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 756 | 761 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 161 | 759 | 598 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 752 | 759 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 753 | 754 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 754 | 937 | 183 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 755 | 755 | 0 |
| local_6c | (unique, 0x100000ff, 1) | ? | — | 709 | 935 | 226 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 50 | 700 | 650 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 700 | 701 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 701 | 711 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 710 | 711 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 702 | 935 | 233 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 706 | 711 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 705 | 709 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 699 | 709 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 703 | 704 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 704 | 935 | 231 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 705 | 705 | 0 |
| local_5c | (unique, 0x10000100, 4) | ? | — | 747 | 936 | 189 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 738 | 738 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 737 | 738 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 737 | 739 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 739 | 749 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 748 | 749 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 740 | 936 | 196 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 744 | 749 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 743 | 747 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 246 | 747 | 501 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 741 | 742 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 742 | 936 | 194 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 743 | 743 | 0 |
| puVar5 | (unique, 0x100000f3, 8) | ? | — | 920 | 933 | 13 |
| puVar5 | (unique, 0x10000123, 8) | ? | — | 604 | 944 | 340 |
| puVar5 | (unique, 0x1000012b, 8) | ? | — | 604 | 945 | 341 |
| puVar5 | (register, 0x4000, 8) | ? | — | 231 | 966 | 735 |
| puVar5 | (register, 0x40b0, 8) | ? | — | 114 | 933 | 819 |
| RVar4 | (unique, 0x10000072, 4) | ? | — | 913 | 914 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 525 | 914 | 389 |
| RVar4 | (register, 0x4000, 4) | ? | — | 912 | 914 | 2 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 571 | 953 | 382 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 571 | 918 | 347 |
| puVar6 | (register, 0x4040, 8) | ? | — | 110 | 571 | 461 |
| puVar6 | (register, 0x40b8, 8) | ? | — | 112 | 954 | 842 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 712 | 712 | 0 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 712 | 713 | 1 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 713 | 723 | 10 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 722 | 723 | 1 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 714 | 722 | 8 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 718 | 723 | 5 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | ? | — | 699 | 714 | 15 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 724 | 724 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 724 | 725 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 725 | 735 | 10 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 734 | 735 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 726 | 734 | 8 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 730 | 735 | 5 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 324 | 726 | 402 |
| extension | (register, 0x4000, 8) | ? | — | 69 | 264 | 195 |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 39 | 320 | 281 |
| imageRead | (register, 0x4008, 8) | ? | — | 147 | 303 | 156 |
| iVar3 | (unique, 0x1000011f, 4) | ? | — | 930 | 943 | 13 |
| iVar3 | (register, 0x4000, 4) | ? | — | 130 | 132 | 2 |
| imageWrite | (register, 0x4010, 8) | ? | — | 148 | 151 | 3 |
| pvVar2 | (unique, 0x10000117, 8) | ? | — | 942 | 972 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| extension | RwChar * | 1 |
| imageRead | typedef RwImageCallBackRead _func_RwImage_ptr_RwChar_ptr * | 1 |
| imageWrite | typedef RwImageCallBackWrite _func_RwImage_ptr_RwImage_ptr_RwChar_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (unique, 0x10000104, 8) | 0x371cd0 | MULTIEQUAL@0x371c20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x371bd8 | MULTIEQUAL@0x371be0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x371be0 | INDIRECT@0x371c60, MULTIEQUAL@0x371cd0, INDIRECT@0x371bf8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x371c20 | INT_NOTEQUAL@0x371c28, INDIRECT@0x371cd8 |
| local_6c | (unique, 0x100000ff, 1) | 0x371cd0 | MULTIEQUAL@0x371c20 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x371bd8 | MULTIEQUAL@0x371be0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x371be0 | INDIRECT@0x371c60, MULTIEQUAL@0x371cd0, INDIRECT@0x371bf8 |
| local_6c | (stack, 0xffffffffffffff94, 1) | 0x371c20 | INDIRECT@0x371cd8 |
| local_5c | (unique, 0x10000100, 4) | 0x371cd0 | MULTIEQUAL@0x371c20 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x371bd8 | MULTIEQUAL@0x371be0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x371be0 | INDIRECT@0x371c60, MULTIEQUAL@0x371cd0, INDIRECT@0x371bf8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x371c20 | INDIRECT@0x371cd8 |
| puVar5 | (unique, 0x100000f3, 8) | 0x371cd0 | PTRADD@0x371c10, PTRADD@0x371c18 |
| puVar5 | (register, 0x40b0, 8) | 0x371be0 | INT_NOTEQUAL@0x371be4, INT_EQUAL@0x371c08, MULTIEQUAL@0x371cd0 |
| RVar4 | (register, 0x4000, 4) | 0x371c20 | COPY@0x371c48 |
| puVar6 | (register, 0x4040, 8) | 0x371bd8 | LOAD@0x371bd8 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | 0x371bd8 | MULTIEQUAL@0x371be0 |
| uStack_6b | (stack, 0xffffffffffffff95, 7) | 0x371be0 | INDIRECT@0x371c60, INDIRECT@0x371bf8 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | 0x371bd8 | MULTIEQUAL@0x371be0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 8) | 0x371be0 | INDIRECT@0x371c60, INDIRECT@0x371bf8 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 171

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371b48 | — |
| block_1 | BlockNode | B1 | 0x371bd8 | — |
| block_2 | BlockNode | B2 | 0x371be0 | — |
| block_3 | BlockNode | B3 | 0x371be4 | — |
| block_4 | BlockNode | B4 | 0x371c08 | — |
| block_5 | BlockNode | B5 | 0x371c4c | — |
| block_6 | BlockNode | B6 | 0x371c6c | — |
| block_7 | BlockNode | B7 | 0x371cd0 | — |
| block_8 | BlockNode | B8 | 0x371c10 | — |
| block_9 | BlockNode | B9 | 0x371c14 | — |
| block_10 | BlockNode | B10 | 0x371c18 | — |
| block_11 | BlockNode | B11 | 0x371c1c | — |
| block_12 | BlockNode | B12 | 0x371c20 | — |
| block_13 | BlockNode | B13 | 0x371c30 | — |
| block_14 | BlockNode | B14 | 0x371cd8 | — |
| block_15 | BlockNode | B15 | 0x371be8 | — |
| block_16 | BlockNode | B16 | 0x371bd4 | — |
| stmt_0 | StmtNode | call | 0x371b64 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x371b68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x371b68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x371b68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x371b80 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff94, 1) (const, 0x2e, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x371b84 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x371b94 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013b, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x371b94 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x371b9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x1e8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x371b9c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x371b9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000143, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x371b9c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_24 | StmtNode | call | 0x371ba4 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x371ba4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x371ba4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x371ba4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x371ba4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x371ba4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x371ba4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x371ba4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x371bac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x371bb0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x371bb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x230, 8) | — | — |
| stmt_46 | StmtNode | load | 0x371bb4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x371bb4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000153, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x371bb4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_52 | StmtNode | call | 0x371bb8 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x371bb8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x371bb8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x371bb8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x371bb8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x371bb8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x371bb8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x371bb8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x371bc4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x371bcc | 35 |
| expr_71 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x371bcc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x371bcc | 37 |
| expr_75 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x371bcc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x371bd0 | 39 |
| expr_79 | ExprNode | None (ram, 0x371bd8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x371bd4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x371bd8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000173, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x371bd8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x371bd8 | 43 |
| expr_87 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x371bd8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x371bd8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x371bd8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x371bd8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x371bd8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x371bd8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x371bd8 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000173, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x371bdc | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x371bdc | 52 |
| expr_105 | ExprNode | (unique, 0x10000123, 8) (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x371be0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x371be0 | 54 |
| expr_109 | ExprNode | None (ram, 0x371c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x371be0 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x371be0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x371be0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x371be0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x371be0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x371be0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x371be0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x371be0 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x371be4 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x371be4 | 64 |
| expr_129 | ExprNode | None (ram, 0x371c08, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x371bec | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x371bf4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x210, 8) | — | — |
| stmt_134 | StmtNode | load | 0x371bf4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x371bf4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000021b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x371bf4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8) | — | — |
| stmt_140 | StmtNode | call | 0x371bf8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x371bf8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x371bf8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x371bf8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x371bf8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x371bf8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x371bf8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x371bf8 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x371c00 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x371c00 | 79 |
| expr_159 | ExprNode | None (ram, 0x371be0, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x371c00 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x371c08 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x371c08 | 82 |
| expr_165 | ExprNode | None (ram, 0x371c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | store | 0x371c10 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x371c10 | 84 |
| expr_169 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x100000fb, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x371c10 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000010c, 8), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x371c10 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x371c14 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x371c14 | 88 |
| expr_177 | ExprNode | None (ram, 0x371c1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x371c14 | 89 |
| expr_179 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x100000fb, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x371c14 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000010c, 8), (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | store | 0x371c18 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x371c18 | 92 |
| expr_185 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x371c18 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x371c18 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x371c1c | 95 |
| expr_191 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x371c1c | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x371c1c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x371c20 | 98 |
| expr_197 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | load | 0x371c20 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x371c20 | 100 |
| expr_201 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x371c20 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff94, 1) (unique, 0x100000ff, 1), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x371c20 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000100, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x371c20 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000104, 8), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x371c20 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x371c20 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x10000072, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x371c20 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x371c28 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x371c2c | 108 |
| expr_217 | ExprNode | None (ram, 0x371cd8, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | return | 0x371c48 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x371c48 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x371c48 | 111 |
| expr_223 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x371c48 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x371c50 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x371c54 | 114 |
| expr_229 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x268, 8) | — | — |
| stmt_230 | StmtNode | load | 0x371c54 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x371c54 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x371c54 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x371c5c | 118 |
| expr_237 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_238 | StmtNode | load | 0x371c5c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x371c5c | 120 |
| expr_241 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4048, 8), (const, 0x228, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x371c5c | 121 |
| expr_243 | ExprNode | (unique, 0x1000018b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x371c5c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_246 | StmtNode | call | 0x371c60 | 123 |
| expr_247 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x371c60 | 124 |
| expr_249 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xe5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x371c60 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xe5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x371c60 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff95, 7) (stack, 0xffffffffffffff95, 7), (const, 0xe5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x371c60 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xe5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x371c60 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x371c60 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x371c60 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x371c60 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x371c68 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x371c68 | 133 |
| expr_267 | ExprNode | None (ram, 0x371c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x371c68 | 134 |
| expr_269 | ExprNode | (unique, 0x10000072, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x371c74 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0x15, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x371c74 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | store | 0x371c7c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x371c7c | 138 |
| expr_277 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xf6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x371c7c | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x371c7c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x371c7c | 141 |
| expr_283 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x371c80 | 142 |
| expr_285 | ExprNode | (unique, 0x10000067, 8) (stack, 0xffffffffffffff95, 7), (stack, 0xfffffffffff... | — | — |
| stmt_286 | StmtNode | store | 0x371c8c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (stack, 0xffffffffffffff9c, 8) | — | — |
| stmt_288 | StmtNode | store | 0x371c8c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000067, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x371c8c | 145 |
| expr_291 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x144, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x371c8c | 146 |
| expr_293 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x145, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x371c8c | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x144, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x371c8c | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x145, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x371c8c | 149 |
| expr_299 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x371c90 | 150 |
| expr_301 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x14, 8) | — | — |
| stmt_302 | StmtNode | store | 0x371c90 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x2e, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x371c90 | 152 |
| expr_305 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x101, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x371c90 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x371c90 | 154 |
| expr_309 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x371c90 | 155 |
| expr_311 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x371c98 | 156 |
| expr_313 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x1e8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x371c98 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x371c98 | 158 |
| expr_317 | ExprNode | (unique, 0x100001c3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x371c98 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_320 | StmtNode | call | 0x371c9c | 160 |
| expr_321 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_322 | StmtNode | assignment | 0x371c9c | 161 |
| expr_323 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x371c9c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x108, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x371c9c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x371c9c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x371c9c | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x371ca0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x27, 8) | — | — |
| stmt_334 | StmtNode | store | 0x371ca0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x371ca0 | 168 |
| expr_337 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x10c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x371ca0 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x371ca0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x371ca0 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001db, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x371cac | 172 |
| expr_345 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x228, 8) | — | — |
| stmt_346 | StmtNode | load | 0x371cac | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x371cac | 174 |
| expr_349 | ExprNode | (unique, 0x100001e3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x371cac | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_352 | StmtNode | call | 0x371cb0 | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x371cb0 | 177 |
| expr_355 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x371cb0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x371cb0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x114, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x371cb0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x371cb0 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x114, 4) | — | — |
| stmt_364 | StmtNode | store | 0x371cb4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | store | 0x371cb4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x371cb4 | 184 |
| expr_369 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x11a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x371cb4 | 185 |
| expr_371 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x11c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x371cb4 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x371cb4 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x371cb4 | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x371cb4 | 189 |
| expr_379 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x371cb4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000117, 8) (ram, 0x99a358, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x371cb4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000011f, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x371cbc | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x371cbc | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x371cc4 | 194 |
| expr_389 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (unique, 0x100000da, 8) | — | — |
| stmt_390 | StmtNode | load | 0x371cc4 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x371cc4 | 196 |
| expr_393 | ExprNode | (unique, 0x100000da, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x371cc4 | 197 |
| expr_395 | ExprNode | (unique, 0x100001f3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x371cc4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_398 | StmtNode | store | 0x371cc8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x371cc8 | 200 |
| expr_401 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x12c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x371cc8 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x371cc8 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x371ccc | 203 |
| expr_407 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_408 | StmtNode | store | 0x371ccc | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x371ccc | 205 |
| expr_411 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x12e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x371ccc | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x371ccc | 207 |
| expr_415 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4048, 8), (const, 0x230, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x371ccc | 208 |
| expr_417 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000117, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x371ccc | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x371cd0 | 210 |
| expr_421 | ExprNode | (unique, 0x100000f2, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x371cd0 | 211 |
| expr_423 | ExprNode | None (ram, 0x371c10, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x371cd0 | 212 |
| expr_425 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x371cd0 | 213 |
| expr_427 | ExprNode | (unique, 0x100000fb, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x371cd0 | 214 |
| expr_429 | ExprNode | (unique, 0x100000ff, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xfffffffffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x371cd0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000100, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x371cd0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000104, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x371cd0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000010c, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_436 | StmtNode | call | 0x371cd8 | 218 |
| expr_437 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_438 | StmtNode | return | 0x371cd8 | 219 |
| expr_439 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x371cd8 | 220 |
| expr_441 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x371cd8 | 221 |
| expr_443 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x371cd8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xd0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x371cd8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x371cd8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x371cd8 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x371cd8 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371b64 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x371b68 | (unique, 0x10000133, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000133, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x371b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x371b68 | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 4 | 0x371b80 | (stack, 0xffffffffffffff94, 1) = copy((const, 0x2e, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0x2e, 1) | inferred |
| 5 | 0x371b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 6 | 0x371b94 | (register, 0x4000, 8) = int_or((unique, 0x1000013b, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x1000013b, 8), (const, 0x1, 8) | inferred |
| 7 | 0x371b94 | (unique, 0x1000013b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x371b9c | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x1e8, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x1e8, 8) | exact |
| 9 | 0x371b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x371b9c | (unique, 0x10000143, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000143, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x371b9c | (unique, 0xc200, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8) | inferred |
| 12 | 0x371ba4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x12, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 13 | 0x371ba4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x45, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x45, 4) | inferred |
| 14 | 0x371ba4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x45, 4) | inferred |
| 15 | 0x371ba4 | (stack, 0xffffffffffffff95, 7) = indirect((stack, 0xffffffffffffff95, 7), (const, 0x45, 4)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (const, 0x45, 4) | inferred |
| 16 | 0x371ba4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x45, 4) | inferred |
| 17 | 0x371ba4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | inferred |
| 18 | 0x371ba4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x45, 4) | inferred |
| 19 | 0x371ba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 20 | 0x371bac | (stack, 0xffffffffffffffa4, 4) = int_and((stack, 0xffffffffffffffa4, 4), (const, 0xffffff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xffffff, 4) | inferred |
| 21 | 0x371bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 22 | 0x371bb4 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x230, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x230, 8) | exact |
| 23 | 0x371bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x371bb4 | (unique, 0x10000153, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000153, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x371bb4 | (unique, 0xc200, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8) | inferred |
| 26 | 0x371bb8 | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x371bb8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x57, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x57, 4) | inferred |
| 28 | 0x371bb8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x57, 4) | inferred |
| 29 | 0x371bb8 | (stack, 0xffffffffffffff95, 7) = indirect((stack, 0xffffffffffffff95, 7), (const, 0x57, 4)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (const, 0x57, 4) | inferred |
| 30 | 0x371bb8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x57, 4) | inferred |
| 31 | 0x371bb8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x57, 4) | inferred |
| 32 | 0x371bb8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | inferred |
| 33 | 0x371bb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 34 | 0x371bc4 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 35 | 0x371bcc | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (unique, 0x1000008a, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (unique, 0x1000008a, 8) | exact |
| 36 | 0x371bcc | (unique, 0x1000008a, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x1000008a, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 37 | 0x371bcc | (unique, 0x10000163, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x371bcc | (unique, 0x23700, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016b, 8) | inferred |
| 39 | 0x371bd0 | branch((ram, 0x371bd8, 1)) |  | (ram, 0x371bd8, 1) | inferred |
| 40 | 0x371bd4 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x371bd8 | (unique, 0x10000173, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000173, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x371bd8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x371bd8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 44 | 0x371bd8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 45 | 0x371bd8 | (stack, 0xffffffffffffff95, 7) = phi((stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7) | inferred |
| 46 | 0x371bd8 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 47 | 0x371bd8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 48 | 0x371bd8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 49 | 0x371bd8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x371bd8 | (register, 0x40b8, 8) = cast((unique, 0x10000173, 8)) | (register, 0x40b8, 8) | (unique, 0x10000173, 8) | inferred |
| 51 | 0x371bdc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x371bdc | (unique, 0x10000123, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000123, 8) | (register, 0x40b0, 8) | inferred |
| 53 | 0x371be0 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x371be0 | if ((unique, 0x31600, 1)) goto (ram, 0x371c08, 1) |  | (ram, 0x371c08, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x371be0 | (register, 0x40b0, 8) = phi((unique, 0x10000123, 8), (unique, 0x1000012b, 8)) | (register, 0x40b0, 8) | (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | inferred |
| 56 | 0x371be0 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 57 | 0x371be0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 58 | 0x371be0 | (stack, 0xffffffffffffff95, 7) = phi((stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff95, 7) | inferred |
| 59 | 0x371be0 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 60 | 0x371be0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 61 | 0x371be0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 62 | 0x371be0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 63 | 0x371be4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x371be4 | if ((unique, 0x31400, 1)) goto (ram, 0x371c08, 1) |  | (ram, 0x371c08, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x371bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 66 | 0x371bf4 | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (const, 0x210, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x210, 8) | exact |
| 67 | 0x371bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x371bf4 | (unique, 0x1000021b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021b, 8) | (ram, 0x99a358, 8) | inferred |
| 69 | 0x371bf4 | (unique, 0xc200, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8) | inferred |
| 70 | 0x371bf8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x371bf8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x82, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x82, 4) | inferred |
| 72 | 0x371bf8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x82, 4) | inferred |
| 73 | 0x371bf8 | (stack, 0xffffffffffffff95, 7) = indirect((stack, 0xffffffffffffff95, 7), (const, 0x82, 4)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (const, 0x82, 4) | inferred |
| 74 | 0x371bf8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x82, 4) | inferred |
| 75 | 0x371bf8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | inferred |
| 76 | 0x371bf8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | inferred |
| 77 | 0x371bf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 78 | 0x371c00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x371c00 | if ((unique, 0x31500, 1)) goto (ram, 0x371be0, 1) |  | (ram, 0x371be0, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x371c00 | (unique, 0x1000012b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000012b, 8) | (register, 0x40b8, 8) | inferred |
| 81 | 0x371c08 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x371c08 | if ((unique, 0x31600, 1)) goto (ram, 0x371c4c, 1) |  | (ram, 0x371c4c, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x371c10 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 84 | 0x371c10 | (ram, 0x99a6a0, 4) = indirect((unique, 0x100000fb, 4), (const, 0x93, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x100000fb, 4), (const, 0x93, 4) | inferred |
| 85 | 0x371c10 | (ram, 0x99a358, 8) = indirect((unique, 0x1000010c, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000010c, 8), (const, 0x93, 4) | inferred |
| 86 | 0x371c10 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 87 | 0x371c14 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x371c14 | if ((unique, 0x31600, 1)) goto (ram, 0x371c1c, 1) |  | (ram, 0x371c1c, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x371c14 | (ram, 0x99a6a0, 4) = phi((unique, 0x100000fb, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x100000fb, 4), (ram, 0x99a6a0, 4) | inferred |
| 90 | 0x371c14 | (ram, 0x99a358, 8) = phi((unique, 0x1000010c, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000010c, 8), (ram, 0x99a358, 8) | inferred |
| 91 | 0x371c18 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 92 | 0x371c18 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x97, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x97, 4) | inferred |
| 93 | 0x371c18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 94 | 0x371c18 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 95 | 0x371c1c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 96 | 0x371c1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x371c1c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 98 | 0x371c20 | (unique, 0x10000213, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000213, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 99 | 0x371c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x371c20 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 101 | 0x371c20 | (stack, 0xffffffffffffff94, 1) = phi((unique, 0x100000ff, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100000ff, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 102 | 0x371c20 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x10000100, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000100, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 103 | 0x371c20 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000104, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000104, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 104 | 0x371c20 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 105 | 0x371c20 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000072, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000072, 4) | inferred |
| 106 | 0x371c20 | (unique, 0xc200, 8) = cast((unique, 0x10000213, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8) | inferred |
| 107 | 0x371c28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 108 | 0x371c2c | if ((register, 0x108, 1)) goto (ram, 0x371cd8, 1) |  | (ram, 0x371cd8, 1), (register, 0x108, 1) | inferred |
| 109 | 0x371c48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x371c48 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 111 | 0x371c48 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 112 | 0x371c48 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x371c50 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 114 | 0x371c54 | (unique, 0x10000183, 8) = (unique, 0x1000017b, 8) + (const, 0x268, 8) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x268, 8) | exact |
| 115 | 0x371c54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x371c54 | (unique, 0x1000017b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017b, 8) | (ram, 0x99a358, 8) | inferred |
| 117 | 0x371c54 | (unique, 0xc200, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8) | inferred |
| 118 | 0x371c5c | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (unique, 0x100000b2, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (unique, 0x100000b2, 8) | exact |
| 119 | 0x371c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x371c5c | (unique, 0x100000b2, 8) = (register, 0x4048, 8) + (const, 0x228, 8) | (unique, 0x100000b2, 8) | (register, 0x4048, 8), (const, 0x228, 8) | exact |
| 121 | 0x371c5c | (unique, 0x1000018b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018b, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x371c5c | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 123 | 0x371c60 | (unique, 0x1000019b, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x371c60 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xe5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xe5, 4) | inferred |
| 125 | 0x371c60 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xe5, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xe5, 4) | inferred |
| 126 | 0x371c60 | (stack, 0xffffffffffffff95, 7) = indirect((stack, 0xffffffffffffff95, 7), (const, 0xe5, 4)) | (stack, 0xffffffffffffff95, 7) | (stack, 0xffffffffffffff95, 7), (const, 0xe5, 4) | inferred |
| 127 | 0x371c60 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xe5, 4) | inferred |
| 128 | 0x371c60 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4) | inferred |
| 129 | 0x371c60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4) | inferred |
| 130 | 0x371c60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 131 | 0x371c60 | (register, 0x4000, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x4000, 8) | (unique, 0x1000019b, 8) | inferred |
| 132 | 0x371c68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x371c68 | if ((unique, 0x31600, 1)) goto (ram, 0x371c20, 1) |  | (ram, 0x371c20, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x371c68 | (unique, 0x10000072, 4) = copy((const, 0x0, 4)) | (unique, 0x10000072, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x371c74 | (unique, 0x23700, 8) = (unique, 0x100001a3, 8) + (const, 0x15, 8) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0x15, 8) | exact |
| 136 | 0x371c74 | (unique, 0x100001a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x371c7c | *((unique, 0x100001ab, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (stack, 0xfffffffffffff... | exact |
| 138 | 0x371c7c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xf6, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xf6, 4) | inferred |
| 139 | 0x371c7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 140 | 0x371c7c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x371c7c | (unique, 0x100001ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001ab, 8) | (unique, 0xc000, 8) | inferred |
| 142 | 0x371c80 | (unique, 0x10000067, 8) = piece((stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff94, 1)) | (unique, 0x10000067, 8) | (stack, 0xffffffffffffff95, 7), (stack, 0xffffffffffffff94, 1) | inferred |
| 143 | 0x371c8c | *((unique, 0x1000004f, 8)) = (stack, 0xffffffffffffff9c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (stack, 0xfffffffffffff... | exact |
| 144 | 0x371c8c | *((register, 0x4000, 8)) = (unique, 0x10000067, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000067, 8) | exact |
| 145 | 0x371c8c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x144, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x144, 4) | inferred |
| 146 | 0x371c8c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x145, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x145, 4) | inferred |
| 147 | 0x371c8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 148 | 0x371c8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 149 | 0x371c8c | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 150 | 0x371c90 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x14, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x14, 8) | exact |
| 151 | 0x371c90 | *((register, 0x40b8, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x2e, 1) | exact |
| 152 | 0x371c90 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x101, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x101, 4) | inferred |
| 153 | 0x371c90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 154 | 0x371c90 | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x371c90 | (register, 0x40b8, 8) = cast((unique, 0x100001bb, 8)) | (register, 0x40b8, 8) | (unique, 0x100001bb, 8) | inferred |
| 156 | 0x371c98 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0x1e8, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x1e8, 8) | exact |
| 157 | 0x371c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x371c98 | (unique, 0x100001c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c3, 8) | (ram, 0x99a358, 8) | inferred |
| 159 | 0x371c98 | (unique, 0xc200, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8) | inferred |
| 160 | 0x371c9c | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x12, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 161 | 0x371c9c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x108, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x108, 4) | inferred |
| 162 | 0x371c9c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x108, 4) | inferred |
| 163 | 0x371c9c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | inferred |
| 164 | 0x371c9c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | inferred |
| 165 | 0x371c9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 166 | 0x371ca0 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (const, 0x27, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x27, 8) | exact |
| 167 | 0x371ca0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 168 | 0x371ca0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x10c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x10c, 4) | inferred |
| 169 | 0x371ca0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 170 | 0x371ca0 | (unique, 0x100001d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x371ca0 | (unique, 0xbc00, 8) = cast((unique, 0x100001db, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001db, 8) | inferred |
| 172 | 0x371cac | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (const, 0x228, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x228, 8) | exact |
| 173 | 0x371cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x371cac | (unique, 0x100001e3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e3, 8) | (ram, 0x99a358, 8) | inferred |
| 175 | 0x371cac | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 176 | 0x371cb0 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 177 | 0x371cb0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x114, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x114, 4) | inferred |
| 178 | 0x371cb0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x114, 4) | inferred |
| 179 | 0x371cb0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x114, 4) | inferred |
| 180 | 0x371cb0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 181 | 0x371cb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x114, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x114, 4) | inferred |
| 182 | 0x371cb4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 183 | 0x371cb4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 184 | 0x371cb4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x11a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x11a, 4) | inferred |
| 185 | 0x371cb4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x11c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x11c, 4) | inferred |
| 186 | 0x371cb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 187 | 0x371cb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11c, 4) | inferred |
| 188 | 0x371cb4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 189 | 0x371cb4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 190 | 0x371cb4 | (unique, 0x10000117, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000117, 8) | (ram, 0x99a358, 8) | inferred |
| 191 | 0x371cb4 | (unique, 0x1000011f, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x1000011f, 4) | (ram, 0x99a6a0, 4) | inferred |
| 192 | 0x371cbc | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 193 | 0x371cbc | (register, 0x4048, 8) = int_sext((unique, 0x1000011f, 4)) | (register, 0x4048, 8) | (unique, 0x1000011f, 4) | inferred |
| 194 | 0x371cc4 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (unique, 0x100000da, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (unique, 0x100000da, 8) | exact |
| 195 | 0x371cc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x371cc4 | (unique, 0x100000da, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x100000da, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 197 | 0x371cc4 | (unique, 0x100001f3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f3, 8) | (ram, 0x99a358, 8) | inferred |
| 198 | 0x371cc4 | (unique, 0xc200, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8) | inferred |
| 199 | 0x371cc8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 200 | 0x371cc8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x12c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x12c, 4) | inferred |
| 201 | 0x371cc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 202 | 0x371cc8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 203 | 0x371ccc | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (unique, 0x100000e2, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (unique, 0x100000e2, 8) | exact |
| 204 | 0x371ccc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 205 | 0x371ccc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x12e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x12e, 4) | inferred |
| 206 | 0x371ccc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12e, 4) | inferred |
| 207 | 0x371ccc | (unique, 0x100000e2, 8) = (register, 0x4048, 8) + (const, 0x230, 8) | (unique, 0x100000e2, 8) | (register, 0x4048, 8), (const, 0x230, 8) | exact |
| 208 | 0x371ccc | (unique, 0x10000203, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000117, 8) | inferred |
| 209 | 0x371ccc | (unique, 0xc200, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8) | inferred |
| 210 | 0x371cd0 | (unique, 0x100000f2, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x371cd0 | if ((unique, 0x100000f2, 1)) goto (ram, 0x371c10, 1) |  | (ram, 0x371c10, 1), (unique, 0x100000f2, 1) | inferred |
| 212 | 0x371cd0 | (unique, 0x100000f3, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 213 | 0x371cd0 | (unique, 0x100000fb, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (unique, 0x100000fb, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 214 | 0x371cd0 | (unique, 0x100000ff, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (unique, 0x100000ff, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 215 | 0x371cd0 | (unique, 0x10000100, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000100, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 216 | 0x371cd0 | (unique, 0x10000104, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000104, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 217 | 0x371cd0 | (unique, 0x1000010c, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000010c, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 218 | 0x371cd8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 219 | 0x371cd8 | return  |  | (const, 0x1, 4) | inferred |
| 220 | 0x371cd8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd0, 4) | inferred |
| 221 | 0x371cd8 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 222 | 0x371cd8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xd0, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xd0, 4) | inferred |
| 223 | 0x371cd8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd0, 4) | inferred |
| 224 | 0x371cd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4) | inferred |
| 225 | 0x371cd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 226 | 0x371cd8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined1[16] | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x371b48\n0x371bd0"]
    BB1["Block 1\n0x371bd8\n0x371bdc"]
    BB2["Block 2\n0x371be0\n0x371be0"]
    BB3["Block 3\n0x371be4\n0x371be4"]
    BB4["Block 4\n0x371c08\n0x371c08"]
    BB5["Block 5\n0x371c4c\n0x371c68"]
    BB6["Block 6\n0x371c6c\n0x371cd0"]
    BB7["Block 7\n0x371cd0\n0x371cd0"]
    BB8["Block 8\n0x371c10\n0x371c10"]
    BB9["Block 9\n0x371c14\n0x371c14"]
    BB10["Block 10\n0x371c18\n0x371c18"]
    BB11["Block 11\n0x371c1c\n0x371c1c"]
    BB12["Block 12\n0x371c20\n0x371c2c"]
    BB13["Block 13\n0x371c30\n0x371c48"]
    BB14["Block 14\n0x371cd8\n0x371cd8"]
    BB15["Block 15\n0x371be8\n0x371c00"]
    BB16["Block 16\n0x371bd4\n0x371c04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371b48 | 0x371bd0 | 0 | 1 |
| 1 | 0x371bd8 | 0x371bdc | 2 | 1 |
| 2 | 0x371be0 | 0x371be0 | 2 | 2 |
| 3 | 0x371be4 | 0x371be4 | 1 | 2 |
| 4 | 0x371c08 | 0x371c08 | 2 | 2 |
| 5 | 0x371c4c | 0x371c68 | 1 | 2 |
| 6 | 0x371c6c | 0x371cd0 | 1 | 1 |
| 7 | 0x371cd0 | 0x371cd0 | 2 | 2 |
| 8 | 0x371c10 | 0x371c10 | 1 | 1 |
| 9 | 0x371c14 | 0x371c14 | 2 | 2 |
| 10 | 0x371c18 | 0x371c18 | 1 | 1 |
| 11 | 0x371c1c | 0x371c1c | 2 | 1 |
| 12 | 0x371c20 | 0x371c2c | 2 | 2 |
| 13 | 0x371c30 | 0x371c48 | 1 | 0 |
| 14 | 0x371cd8 | 0x371cd8 | 1 | 0 |
| 15 | 0x371be8 | 0x371c00 | 1 | 2 |
| 16 | 0x371bd4 | 0x371c04 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x371b48\n0x371bd3"]
    BB1["Block 1\n0x371bd4\n0x371bd7"]
    BB2["Block 2\n0x371bd8\n0x371bdf"]
    BB3["Block 3\n0x371be0\n0x371be3"]
    BB4["Block 4\n0x371be4\n0x371be7"]
    BB5["Block 5\n0x371be8\n0x371c03"]
    BB6["Block 6\n0x371c04\n0x371c07"]
    BB7["Block 7\n0x371c08\n0x371c0b"]
    BB8["Block 8\n0x371c0c\n0x371c0f"]
    BB9["Block 9\n0x371c10\n0x371c13"]
    BB10["Block 10\n0x371c14\n0x371c17"]
    BB11["Block 11\n0x371c18\n0x371c1b"]
    BB12["Block 12\n0x371c1c\n0x371c1f"]
    BB13["Block 13\n0x371c20\n0x371c2f"]
    BB14["Block 14\n0x371c30\n0x371c4b"]
    BB15["Block 15\n0x371c4c\n0x371c6b"]
    BB16["Block 16\n0x371c6c\n0x371cd3"]
    BB17["Block 17\n0x371cd4\n0x371cd7"]
    BB18["Block 18\n0x371cd8\n0x371cdb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB1
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371b48 | 0x371bd3 | 35 |
| 1 | 0x371bd4 | 0x371bd7 | 1 |
| 2 | 0x371bd8 | 0x371bdf | 2 |
| 3 | 0x371be0 | 0x371be3 | 1 |
| 4 | 0x371be4 | 0x371be7 | 1 |
| 5 | 0x371be8 | 0x371c03 | 7 |
| 6 | 0x371c04 | 0x371c07 | 1 |
| 7 | 0x371c08 | 0x371c0b | 1 |
| 8 | 0x371c0c | 0x371c0f | 1 |
| 9 | 0x371c10 | 0x371c13 | 1 |
| 10 | 0x371c14 | 0x371c17 | 1 |
| 11 | 0x371c18 | 0x371c1b | 1 |
| 12 | 0x371c1c | 0x371c1f | 1 |
| 13 | 0x371c20 | 0x371c2f | 4 |
| 14 | 0x371c30 | 0x371c4b | 7 |
| 15 | 0x371c4c | 0x371c6b | 8 |
| 16 | 0x371c6c | 0x371cd3 | 26 |
| 17 | 0x371cd4 | 0x371cd7 | 1 |
| 18 | 0x371cd8 | 0x371cdb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 3 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | extension | RwChar * |
| parameter | imageRead | typedef RwImageCallBackRead _func_RwI... |
| parameter | imageWrite | typedef RwImageCallBackWrite _func_Rw... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RwImageRegisterImageFormat["RwImageRegisterImageFormat"]
    None_callee[""]
    RwImageRegisterImageFormat -->|"call"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    None_callee[""]
    RwImageRegisterImageFormat --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RwImageRegisterImageFormat -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x371b64` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371ba4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371bb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371bf8` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x371c60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371c9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371cb0` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x371cd8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868b88` | — | — | INDIRECTION | No | Yes |
| `0x88f878` | — | — | DATA | No | Yes |
