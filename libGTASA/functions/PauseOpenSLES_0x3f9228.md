# Function: `PauseOpenSLES`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9228` |
| **Signature** | `void PauseOpenSLES(ALCdevice * Device, int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x3f9228` .. `0x3f938f` |

## Function Metadata

**Comment:**

ALc.c:53
DWARF DIE: 2114b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9228
 * Signature: void PauseOpenSLES(ALCdevice * Device, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 * | undefined8
 * TYPE: char * | char
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: long * | long
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:53
   DWARF DIE: 2114b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PauseOpenSLES(ALCdevice *Device,int value)

{
  int iVar1;
  long *plVar2;
  char *pcVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 *local_28;
  
                    /* Begin: inline ALCboolean alc_opensl_pause_player(ALCdevice * Device,
                       ALCboolean state)
                       Unresolved local var: osl_data * data@[???]
                       Unresolved local var: SLresult result@[???]
                       Unresolved local var: SLPlayItf player@[???] */
  pvVar5 = Device->ExtraData;
  iVar1 = (**(code **)(**(long **)((long)pvVar5 + 0x18) + 0x18))
                    (*(long **)((long)pvVar5 + 0x18),_SL_IID_PLAY,&local_28);
  if (iVar1 == 0 || LogLevel == NoLog) {
    if (iVar1 == 0) {
      uVar4 = 2;
      if ((value & 0xffU) != 1) {
        uVar4 = 3;
      }
      iVar1 = (**(code **)*local_28)(local_28,uVar4);
      if ((iVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
        if (iVar1 - 1U < 0x10) {
          pcVar3 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
        }
        else {
          pcVar3 = "Unknown error code";
        }
        al_print("(EE)","alc_opensl_pause_player","%s: %s\n","player->SetPlayState",pcVar3);
        plVar2 = *(long **)((long)pvVar5 + 0x18);
        goto joined_r0x003f931c;
      }
      if (iVar1 == 0) {
        return;
      }
    }
  }
  else {
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar1 - 1U < 0x10) {
      pcVar3 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
    }
    else {
      pcVar3 = "Unknown error code";
    }
    al_print("(EE)","alc_opensl_pause_player","%s: %s\n","bufferQueue->GetInterface",pcVar3);
  }
  plVar2 = *(long **)((long)pvVar5 + 0x18);
joined_r0x003f931c:
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))();
  }
  *(undefined8 *)((long)pvVar5 + 0x18) = 0;
  free(*(void **)((long)pvVar5 + 0x20));
  *(undefined8 *)((long)pvVar5 + 0x20) = 0;
  *(undefined4 *)((long)pvVar5 + 0x28) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9240` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3f9240` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3f924c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3f9250` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x18, 8)` | Integer addition |
| 4 | `0x3f9250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f9250` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 6 | `0x3f9250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 7 | `0x3f9254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x3f925c` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x3f925c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3f925c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 11 | `0x3f9268` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4050, 8), (register, 0x4000, 8), (ram, 0xe3e798, 8), (un...` | Indirect (virtual/computed) function call |
| 12 | `0x3f9268` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f9268` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f9268` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f9274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3f927c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3f9280` | **BOOL_OR** | `(unique, 0x1400, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x3f9280` | **CBRANCH** | `` | `(ram, 0x3f92d0, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f9284` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3f9284` | **CBRANCH** | `` | `(ram, 0x3f9318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3f928c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 22 | `0x3f9290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3f9298` | **LOAD** | `(unique, 0x1000010c, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffd8, 8)` | Load value from memory address |
| 24 | `0x3f9298` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 25 | `0x3f929c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3f929c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 27 | `0x3f929c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3f929c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 29 | `0x3f92a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x3f92a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8), (unique, 0x347...` | Indirect (virtual/computed) function call |
| 31 | `0x3f92a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3f92a4` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3f92a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3f92a8` | **CBRANCH** | `` | `(ram, 0x3f9350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3f92b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3f92b0` | **CBRANCH** | `` | `(ram, 0x3f9350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3f92b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x3f92bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 39 | `0x3f92bc` | **CBRANCH** | `` | `(ram, 0x3f9358, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3f92c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000124, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3f92c8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x3f92c8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3f92c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3f92c8` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 45 | `0x3f92cc` | **BRANCH** | `` | `(ram, 0x3f9360, 1)` | Unconditional jump to target address |
| 46 | `0x3f92d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x3f92d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 48 | `0x3f92d8` | **CBRANCH** | `` | `(ram, 0x3f92ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3f92e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000108, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3f92e4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3f92e4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3f92e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3f92e4` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 54 | `0x3f92e8` | **BRANCH** | `` | `(ram, 0x3f92f4, 1)` | Unconditional jump to target address |
| 55 | `0x3f92f0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 56 | `0x3f92f4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3f9314` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000078, 8), (unique, 0x10000088, 8),...` | Direct function call |
| 58 | `0x3f9314` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3f9314` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3f9314` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 61 | `0x3f9314` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 62 | `0x3f9314` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x836a5d, 8)` | Direct copy/assignment of a value |
| 63 | `0x3f9314` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x836a75, 8)` | Direct copy/assignment of a value |
| 64 | `0x3f9318` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x18, 8)` | Integer addition |
| 65 | `0x3f9318` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3f9318` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3f9318` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f9318` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 69 | `0x3f9318` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 70 | `0x3f931c` | **INT_NOTEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3f931c` | **CBRANCH** | `` | `(ram, 0x3f932c, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3f931c` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f931c` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3f931c` | **MULTIEQUAL** | `(unique, 0x100000e5, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3f9320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 76 | `0x3f9324` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 77 | `0x3f9324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3f9324` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 79 | `0x3f9328` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x3f9328` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100000e1, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3f9328` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(unique, 0x100000e5, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3f932c` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x20, 8)` | Integer addition |
| 83 | `0x3f932c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3f932c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f932c` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (unique, 0x100000e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3f932c` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 87 | `0x3f932c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 88 | `0x3f9330` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Integer addition |
| 89 | `0x3f9330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x3f9330` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3f9330` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3f9330` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 93 | `0x3f9330` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 94 | `0x3f9334` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x3f9334` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3f9334` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3f9338` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x20, 8)` | Integer addition |
| 98 | `0x3f9338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x3f9338` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3f9338` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3f9338` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x3f9338` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 103 | `0x3f933c` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x28, 8)` | Integer addition |
| 104 | `0x3f933c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x3f933c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3f933c` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3f933c` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 108 | `0x3f933c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 109 | `0x3f9340` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 110 | `0x3f9340` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 111 | `0x3f934c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x3f934c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 113 | `0x3f934c` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 114 | `0x3f934c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 115 | `0x3f934c` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 116 | `0x3f934c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3f9350` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x3f9350` | **CBRANCH** | `` | `(ram, 0x3f9318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3f935c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 120 | `0x3f9360` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3f9380` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000080, 8), (unique, 0x10000090, 8),...` | Direct function call |
| 122 | `0x3f9380` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3f9380` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3f9380` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 125 | `0x3f9380` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 126 | `0x3f9380` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x836a5d, 8)` | Direct copy/assignment of a value |
| 127 | `0x3f9380` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x836a8f, 8)` | Direct copy/assignment of a value |
| 128 | `0x3f9384` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x18, 8)` | Integer addition |
| 129 | `0x3f9384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x3f9384` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 131 | `0x3f9384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 689 | 689 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 112 | 689 | 577 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 318 | 606 | 288 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 240 | 603 | 363 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 313 | 606 | 293 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 278 | 606 | 328 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 193 | 603 | 410 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 158 | 603 | 445 |
| Device | (register, 0x4000, 8) | ? | — | 784 | 784 | 0 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 123 | 413 | 290 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 117 | 413 | 296 |
| uVar4 | (register, 0x4048, 4) | ? | — | 413 | 634 | 221 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 251 | 198 |
| iVar1 | (register, 0x4000, 4) | ? | — | 123 | 244 | 121 |
| value | (register, 0x4008, 4) | ? | — | 98 | 98 | 0 |
| plVar2 | (unique, 0x100000d8, 8) | ? | — | 230 | 788 | 558 |
| plVar2 | (register, 0x4000, 8) | ? | — | 248 | 788 | 540 |
| plVar2 | (register, 0x4000, 8) | ? | — | 195 | 788 | 593 |
| pvVar5 | (register, 0x40a0, 8) | ? | — | 30 | 817 | 787 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |
| value | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4020, 8) | 0x3f92f4 | CALL@0x3f9314 |
| pcVar3 | (register, 0x4020, 8) | 0x3f9360 | CALL@0x3f9380 |
| uVar4 | (unique, 0x34700, 4) | 0x3f929c | CALLIND@0x3f92a4 |
| plVar2 | (unique, 0x100000d8, 8) | 0x3f931c | INT_NOTEQUAL@0x3f931c, LOAD@0x3f9320 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 47

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9228 | — |
| block_1 | BlockNode | B1 | 0x3f92d0 | — |
| block_2 | BlockNode | B2 | 0x3f92ec | — |
| block_3 | BlockNode | B3 | 0x3f92dc | — |
| block_4 | BlockNode | B4 | 0x3f92f4 | — |
| block_5 | BlockNode | B5 | 0x3f9284 | — |
| block_6 | BlockNode | B6 | 0x3f9288 | — |
| block_7 | BlockNode | B7 | 0x3f929c | — |
| block_8 | BlockNode | B8 | 0x3f929c | — |
| block_9 | BlockNode | B9 | 0x3f92ac | — |
| block_10 | BlockNode | B10 | 0x3f9350 | — |
| block_11 | BlockNode | B11 | 0x3f9340 | — |
| block_12 | BlockNode | B12 | 0x3f9318 | — |
| block_13 | BlockNode | B13 | 0x3f92b4 | — |
| block_14 | BlockNode | B14 | 0x3f9358 | — |
| block_15 | BlockNode | B15 | 0x3f92c0 | — |
| block_16 | BlockNode | B16 | 0x3f9360 | — |
| block_17 | BlockNode | B17 | 0x3f931c | — |
| block_18 | BlockNode | B18 | 0x3f9320 | — |
| block_19 | BlockNode | B19 | 0x3f932c | — |
| stmt_0 | StmtNode | load | 0x3f9240 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9240 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f924c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9250 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3f9250 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9250 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9250 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3f9254 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f925c | 8 |
| expr_17 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3f925c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f925c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3f9268 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4050, 8), (register, 0x4000, 8), (ram, 0xe... | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9268 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9268 | 13 |
| expr_27 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9268 | 14 |
| expr_29 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f9274 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f927c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f9280 | 17 |
| expr_35 | ExprNode | (unique, 0x1400, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3f9280 | 18 |
| expr_37 | ExprNode | None (ram, 0x3f92d0, 1), (unique, 0x1400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9284 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3f9284 | 20 |
| expr_41 | ExprNode | None (ram, 0x3f9318, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f928c | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9290 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3f9298 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010c, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9298 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3f929c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f929c | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f929c | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f929c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3f92a0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3f92a4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8), ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3f92a4 | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x7b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f92a4 | 32 |
| expr_65 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f92a8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3f92a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3f9350, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f92b0 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3f92b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3f9350, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f92b4 | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f92bc | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3f92bc | 39 |
| expr_79 | ExprNode | None (ram, 0x3f9358, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f92c8 | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000124, 4) | — | — |
| stmt_82 | StmtNode | load | 0x3f92c8 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f92c8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f92c8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | assignment | 0x3f92c8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000124, 4) (unique, 0x78c00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3f92cc | 45 |
| expr_91 | ExprNode | None (ram, 0x3f9360, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f92d0 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f92d8 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3f92d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3f92ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f92e4 | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000108, 4) | — | — |
| stmt_100 | StmtNode | load | 0x3f92e4 | 50 |
| expr_101 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f92e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f92e4 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b0, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | assignment | 0x3f92e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000108, 4) (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3f92e8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3f92f4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f92f0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f92f4 | 56 |
| expr_113 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3f9314 | 57 |
| expr_115 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000078, 8), (unique, 0x10000088, 8), (u... | — | — |
| stmt_116 | StmtNode | assignment | 0x3f9314 | 58 |
| expr_117 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x139, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f9314 | 59 |
| expr_119 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x139, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f9314 | 60 |
| expr_121 | ExprNode | (unique, 0x10000060, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f9314 | 61 |
| expr_123 | ExprNode | (unique, 0x10000078, 8) (const, 0x833c76, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f9314 | 62 |
| expr_125 | ExprNode | (unique, 0x10000088, 8) (const, 0x836a5d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f9314 | 63 |
| expr_127 | ExprNode | (unique, 0x10000098, 8) (const, 0x836a75, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9318 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3f9318 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9318 | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f9318 | 67 |
| expr_135 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f9318 | 68 |
| expr_137 | ExprNode | (unique, 0x10000114, 8) (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f9318 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f931c | 70 |
| expr_141 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3f931c | 71 |
| expr_143 | ExprNode | None (ram, 0x3f932c, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f931c | 72 |
| expr_145 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f931c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e1, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f931c | 74 |
| expr_149 | ExprNode | (unique, 0x100000e5, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3f9320 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f9324 | 76 |
| expr_153 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3f9324 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9324 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3f9328 | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f9328 | 80 |
| expr_161 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100000e1, 4), (const, 0xeb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f9328 | 81 |
| expr_163 | ExprNode | (ram, 0xe3e798, 8) (unique, 0x100000e5, 8), (const, 0xeb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f932c | 82 |
| expr_165 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3f932c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f932c | 84 |
| expr_169 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f932c | 85 |
| expr_171 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f932c | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 8) (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f932c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f9330 | 88 |
| expr_177 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3f9330 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f9330 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f9330 | 91 |
| expr_183 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xcb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f9330 | 92 |
| expr_185 | ExprNode | (unique, 0x10000150, 8) (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f9330 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3f9334 | 94 |
| expr_189 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f9334 | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9334 | 96 |
| expr_193 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xcd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9338 | 97 |
| expr_195 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3f9338 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f9338 | 99 |
| expr_199 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9338 | 100 |
| expr_201 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f9338 | 101 |
| expr_203 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f9338 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f933c | 103 |
| expr_207 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3f933c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f933c | 105 |
| expr_211 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f933c | 106 |
| expr_213 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xd3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f933c | 107 |
| expr_215 | ExprNode | (unique, 0x10000170, 8) (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f933c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f9340 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f9340 | 110 |
| expr_221 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8) | — | — |
| stmt_222 | StmtNode | return | 0x3f934c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f934c | 112 |
| expr_225 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f934c | 113 |
| expr_227 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f934c | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f934c | 115 |
| expr_231 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3f934c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f9350 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x3f9350 | 118 |
| expr_237 | ExprNode | None (ram, 0x3f9318, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f935c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f9360 | 120 |
| expr_241 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | call | 0x3f9380 | 121 |
| expr_243 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000080, 8), (unique, 0x10000090, 8), (u... | — | — |
| stmt_244 | StmtNode | assignment | 0x3f9380 | 122 |
| expr_245 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3f9380 | 123 |
| expr_247 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xc1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f9380 | 124 |
| expr_249 | ExprNode | (unique, 0x10000070, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f9380 | 125 |
| expr_251 | ExprNode | (unique, 0x10000080, 8) (const, 0x833c76, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f9380 | 126 |
| expr_253 | ExprNode | (unique, 0x10000090, 8) (const, 0x836a5d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f9380 | 127 |
| expr_255 | ExprNode | (unique, 0x100000a0, 8) (const, 0x836a8f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f9384 | 128 |
| expr_257 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3f9384 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f9384 | 130 |
| expr_261 | ExprNode | (unique, 0x10000128, 8) (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f9384 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9240 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3f9240 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x3f924c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x3f9250 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x18, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x18, 8) | exact |
| 4 | 0x3f9250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f9250 | (unique, 0x100000f0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f0, 8) | (register, 0x40a0, 8) | inferred |
| 6 | 0x3f9250 | (unique, 0xc200, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8) | inferred |
| 7 | 0x3f9254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x3f925c | (unique, 0x10000100, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 9 | 0x3f925c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3f925c | (unique, 0xc200, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8) | inferred |
| 11 | 0x3f9268 | (register, 0x4000, 4) = (register, 0x4050, 8)((register, 0x4000, 8), (ram, 0xe3e798, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4050, 8), (register, 0x4000, 8), (ram, 0xe3e798, 8), (... | inferred |
| 12 | 0x3f9268 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x35, 4) | inferred |
| 13 | 0x3f9268 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x35, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x35, 4) | inferred |
| 14 | 0x3f9268 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x35, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x35, 4) | inferred |
| 15 | 0x3f9274 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3f927c | (register, 0x108, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3f9280 | (unique, 0x1400, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1400, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3f9280 | if ((unique, 0x1400, 1)) goto (ram, 0x3f92d0, 1) |  | (ram, 0x3f92d0, 1), (unique, 0x1400, 1) | inferred |
| 19 | 0x3f9284 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3f9284 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9318, 1) |  | (ram, 0x3f9318, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3f928c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 22 | 0x3f9290 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3f9298 | (unique, 0x1000010c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010c, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffd8, 8) | exact |
| 24 | 0x3f9298 | (register, 0x4040, 8) = cast((unique, 0x1000010c, 8)) | (register, 0x4040, 8) | (unique, 0x1000010c, 8) | inferred |
| 25 | 0x3f929c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3f929c | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 27 | 0x3f929c | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 28 | 0x3f929c | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 29 | 0x3f92a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x3f92a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((stack, 0xffffffffffffffd8, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8), (unique, 0x3... | inferred |
| 31 | 0x3f92a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7b, 4) | inferred |
| 32 | 0x3f92a4 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x7b, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x7b, 4) | inferred |
| 33 | 0x3f92a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3f92a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f9350, 1) |  | (ram, 0x3f9350, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x3f92b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3f92b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3f9350, 1) |  | (ram, 0x3f9350, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3f92b4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 38 | 0x3f92bc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 39 | 0x3f92bc | if ((unique, 0x1d00, 1)) goto (ram, 0x3f9358, 1) |  | (ram, 0x3f9358, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x3f92c8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000124, 4)) | (unique, 0xb700, 8) | (unique, 0x10000124, 4) | inferred |
| 41 | 0x3f92c8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x3f92c8 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 43 | 0x3f92c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3f92c8 | (unique, 0x10000124, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000124, 4) | (unique, 0x78c00, 4) | inferred |
| 45 | 0x3f92cc | branch((ram, 0x3f9360, 1)) |  | (ram, 0x3f9360, 1) | inferred |
| 46 | 0x3f92d0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 47 | 0x3f92d8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 48 | 0x3f92d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f92ec, 1) |  | (ram, 0x3f92ec, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x3f92e4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000108, 4)) | (unique, 0xb700, 8) | (unique, 0x10000108, 4) | inferred |
| 50 | 0x3f92e4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3f92e4 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 52 | 0x3f92e4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3f92e4 | (unique, 0x10000108, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000108, 4) | (unique, 0x78c00, 4) | inferred |
| 54 | 0x3f92e8 | branch((ram, 0x3f92f4, 1)) |  | (ram, 0x3f92f4, 1) | inferred |
| 55 | 0x3f92f0 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 56 | 0x3f92f4 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x3f9314 | (ram, 0x3f9044, 8)((unique, 0x10000078, 8), (unique, 0x10000088, 8), (unique, 0x10000060, 8), (unique, 0x10000098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000078, 8), (unique, 0x10000088, 8... | inferred |
| 58 | 0x3f9314 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x139, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x139, 4) | inferred |
| 59 | 0x3f9314 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x139, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x139, 4) | inferred |
| 60 | 0x3f9314 | (unique, 0x10000060, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x10000060, 8) | (const, 0x81e5fd, 8) | inferred |
| 61 | 0x3f9314 | (unique, 0x10000078, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000078, 8) | (const, 0x833c76, 8) | inferred |
| 62 | 0x3f9314 | (unique, 0x10000088, 8) = copy((const, 0x836a5d, 8)) | (unique, 0x10000088, 8) | (const, 0x836a5d, 8) | inferred |
| 63 | 0x3f9314 | (unique, 0x10000098, 8) = copy((const, 0x836a75, 8)) | (unique, 0x10000098, 8) | (const, 0x836a75, 8) | inferred |
| 64 | 0x3f9318 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (const, 0x18, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x18, 8) | exact |
| 65 | 0x3f9318 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3f9318 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 67 | 0x3f9318 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 68 | 0x3f9318 | (unique, 0x10000114, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000114, 8) | (register, 0x40a0, 8) | inferred |
| 69 | 0x3f9318 | (unique, 0xc200, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8) | inferred |
| 70 | 0x3f931c | (unique, 0x100000e0, 1) = int_notequal((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 1) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3f931c | if ((unique, 0x100000e0, 1)) goto (ram, 0x3f932c, 1) |  | (ram, 0x3f932c, 1), (unique, 0x100000e0, 1) | inferred |
| 72 | 0x3f931c | (unique, 0x100000d8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x3f931c | (unique, 0x100000e1, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100000e1, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 74 | 0x3f931c | (unique, 0x100000e5, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (unique, 0x100000e5, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 75 | 0x3f9320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 76 | 0x3f9324 | (unique, 0x10000138, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 77 | 0x3f9324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3f9324 | (unique, 0xc200, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8) | inferred |
| 79 | 0x3f9328 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 80 | 0x3f9328 | (ram, 0x95d958, 4) = indirect((unique, 0x100000e1, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (unique, 0x100000e1, 4), (const, 0xeb, 4) | inferred |
| 81 | 0x3f9328 | (ram, 0xe3e798, 8) = indirect((unique, 0x100000e5, 8), (const, 0xeb, 4)) | (ram, 0xe3e798, 8) | (unique, 0x100000e5, 8), (const, 0xeb, 4) | inferred |
| 82 | 0x3f932c | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x20, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x20, 8) | exact |
| 83 | 0x3f932c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3f932c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x100000e1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x100000e1, 4) | inferred |
| 85 | 0x3f932c | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (unique, 0x100000e5, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (unique, 0x100000e5, 8) | inferred |
| 86 | 0x3f932c | (unique, 0x10000140, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000140, 8) | (register, 0x40a0, 8) | inferred |
| 87 | 0x3f932c | (unique, 0xc200, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8) | inferred |
| 88 | 0x3f9330 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x18, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | exact |
| 89 | 0x3f9330 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 90 | 0x3f9330 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcb, 4) | inferred |
| 91 | 0x3f9330 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xcb, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xcb, 4) | inferred |
| 92 | 0x3f9330 | (unique, 0x10000150, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000150, 8) | (register, 0x40a0, 8) | inferred |
| 93 | 0x3f9330 | (unique, 0xc200, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8) | inferred |
| 94 | 0x3f9334 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3f9334 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcd, 4) | inferred |
| 96 | 0x3f9334 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xcd, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xcd, 4) | inferred |
| 97 | 0x3f9338 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x20, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x20, 8) | exact |
| 98 | 0x3f9338 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 99 | 0x3f9338 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd0, 4) | inferred |
| 100 | 0x3f9338 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xd0, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xd0, 4) | inferred |
| 101 | 0x3f9338 | (unique, 0x10000160, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000160, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x3f9338 | (unique, 0xc200, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8) | inferred |
| 103 | 0x3f933c | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x28, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x28, 8) | exact |
| 104 | 0x3f933c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 105 | 0x3f933c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd3, 4) | inferred |
| 106 | 0x3f933c | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xd3, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xd3, 4) | inferred |
| 107 | 0x3f933c | (unique, 0x10000170, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000170, 8) | (register, 0x40a0, 8) | inferred |
| 108 | 0x3f933c | (unique, 0xc000, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8) | inferred |
| 109 | 0x3f9340 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 110 | 0x3f9340 | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 111 | 0x3f934c | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x3f934c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 113 | 0x3f934c | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 114 | 0x3f934c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 115 | 0x3f934c | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 116 | 0x3f934c | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3f9350 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3f9350 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9318, 1) |  | (ram, 0x3f9318, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x3f935c | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 120 | 0x3f9360 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x3f9380 | (ram, 0x3f9044, 8)((unique, 0x10000080, 8), (unique, 0x10000090, 8), (unique, 0x10000070, 8), (unique, 0x100000a0, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000080, 8), (unique, 0x10000090, 8... | inferred |
| 122 | 0x3f9380 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc1, 4) | inferred |
| 123 | 0x3f9380 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xc1, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xc1, 4) | inferred |
| 124 | 0x3f9380 | (unique, 0x10000070, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x10000070, 8) | (const, 0x81e5fd, 8) | inferred |
| 125 | 0x3f9380 | (unique, 0x10000080, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000080, 8) | (const, 0x833c76, 8) | inferred |
| 126 | 0x3f9380 | (unique, 0x10000090, 8) = copy((const, 0x836a5d, 8)) | (unique, 0x10000090, 8) | (const, 0x836a5d, 8) | inferred |
| 127 | 0x3f9380 | (unique, 0x100000a0, 8) = copy((const, 0x836a8f, 8)) | (unique, 0x100000a0, 8) | (const, 0x836a8f, 8) | inferred |
| 128 | 0x3f9384 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x18, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x18, 8) | exact |
| 129 | 0x3f9384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x3f9384 | (unique, 0x10000128, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000128, 8) | (register, 0x40a0, 8) | inferred |
| 131 | 0x3f9384 | (unique, 0xc200, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9228\n0x3f9280"]
    BB1["Block 1\n0x3f92d0\n0x3f92d8"]
    BB2["Block 2\n0x3f92ec\n0x3f92f0"]
    BB3["Block 3\n0x3f92dc\n0x3f92e8"]
    BB4["Block 4\n0x3f92f4\n0x3f9314"]
    BB5["Block 5\n0x3f9284\n0x3f9284"]
    BB6["Block 6\n0x3f9288\n0x3f929c"]
    BB7["Block 7\n0x3f929c\n0x3f929c"]
    BB8["Block 8\n0x3f929c\n0x3f92a8"]
    BB9["Block 9\n0x3f92ac\n0x3f92b0"]
    BB10["Block 10\n0x3f9350\n0x3f9350"]
    BB11["Block 11\n0x3f9340\n0x3f934c"]
    BB12["Block 12\n0x3f9318\n0x3f931c"]
    BB13["Block 13\n0x3f92b4\n0x3f92bc"]
    BB14["Block 14\n0x3f9358\n0x3f935c"]
    BB15["Block 15\n0x3f92c0\n0x3f92cc"]
    BB16["Block 16\n0x3f9360\n0x3f9388"]
    BB17["Block 17\n0x3f931c\n0x3f931c"]
    BB18["Block 18\n0x3f9320\n0x3f9328"]
    BB19["Block 19\n0x3f932c\n0x3f934c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9228 | 0x3f9280 | 0 | 2 |
| 1 | 0x3f92d0 | 0x3f92d8 | 1 | 2 |
| 2 | 0x3f92ec | 0x3f92f0 | 1 | 1 |
| 3 | 0x3f92dc | 0x3f92e8 | 1 | 1 |
| 4 | 0x3f92f4 | 0x3f9314 | 2 | 1 |
| 5 | 0x3f9284 | 0x3f9284 | 1 | 2 |
| 6 | 0x3f9288 | 0x3f929c | 1 | 2 |
| 7 | 0x3f929c | 0x3f929c | 1 | 1 |
| 8 | 0x3f929c | 0x3f92a8 | 2 | 2 |
| 9 | 0x3f92ac | 0x3f92b0 | 1 | 2 |
| 10 | 0x3f9350 | 0x3f9350 | 2 | 2 |
| 11 | 0x3f9340 | 0x3f934c | 1 | 0 |
| 12 | 0x3f9318 | 0x3f931c | 3 | 1 |
| 13 | 0x3f92b4 | 0x3f92bc | 1 | 2 |
| 14 | 0x3f9358 | 0x3f935c | 1 | 1 |
| 15 | 0x3f92c0 | 0x3f92cc | 1 | 1 |
| 16 | 0x3f9360 | 0x3f9388 | 2 | 1 |
| 17 | 0x3f931c | 0x3f931c | 2 | 2 |
| 18 | 0x3f9320 | 0x3f9328 | 1 | 1 |
| 19 | 0x3f932c | 0x3f934c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9228\n0x3f9283"]
    BB1["Block 1\n0x3f9284\n0x3f9287"]
    BB2["Block 2\n0x3f9288\n0x3f92ab"]
    BB3["Block 3\n0x3f92ac\n0x3f92b3"]
    BB4["Block 4\n0x3f92b4\n0x3f92bf"]
    BB5["Block 5\n0x3f92c0\n0x3f92cf"]
    BB6["Block 6\n0x3f92d0\n0x3f92db"]
    BB7["Block 7\n0x3f92dc\n0x3f92eb"]
    BB8["Block 8\n0x3f92ec\n0x3f92f3"]
    BB9["Block 9\n0x3f92f4\n0x3f9317"]
    BB10["Block 10\n0x3f9318\n0x3f931f"]
    BB11["Block 11\n0x3f9320\n0x3f932b"]
    BB12["Block 12\n0x3f932c\n0x3f933f"]
    BB13["Block 13\n0x3f9340\n0x3f934f"]
    BB14["Block 14\n0x3f9350\n0x3f9353"]
    BB15["Block 15\n0x3f9354\n0x3f9357"]
    BB16["Block 16\n0x3f9358\n0x3f935f"]
    BB17["Block 17\n0x3f9360\n0x3f938b"]
    BB18["Block 18\n0x3f938c\n0x3f938f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9228 | 0x3f9283 | 23 |
| 1 | 0x3f9284 | 0x3f9287 | 1 |
| 2 | 0x3f9288 | 0x3f92ab | 9 |
| 3 | 0x3f92ac | 0x3f92b3 | 2 |
| 4 | 0x3f92b4 | 0x3f92bf | 3 |
| 5 | 0x3f92c0 | 0x3f92cf | 4 |
| 6 | 0x3f92d0 | 0x3f92db | 3 |
| 7 | 0x3f92dc | 0x3f92eb | 4 |
| 8 | 0x3f92ec | 0x3f92f3 | 2 |
| 9 | 0x3f92f4 | 0x3f9317 | 9 |
| 10 | 0x3f9318 | 0x3f931f | 2 |
| 11 | 0x3f9320 | 0x3f932b | 3 |
| 12 | 0x3f932c | 0x3f933f | 5 |
| 13 | 0x3f9340 | 0x3f934f | 4 |
| 14 | 0x3f9350 | 0x3f9353 | 1 |
| 15 | 0x3f9354 | 0x3f9357 | 1 |
| 16 | 0x3f9358 | 0x3f935f | 2 |
| 17 | 0x3f9360 | 0x3f938b | 11 |
| 18 | 0x3f938c | 0x3f938f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |

## Call Graph

```mermaid
flowchart LR
    PauseOpenSLES["PauseOpenSLES"]
    PauseOpenSLES_caller["PauseOpenSLES"]
    PauseOpenSLES_caller --> PauseOpenSLES
    None_callee[""]
    PauseOpenSLES --->|"indirect"| None_callee
    None_callee[""]
    PauseOpenSLES --->|"indirect"| None_callee
    al_print_callee["al_print"]
    PauseOpenSLES -->|"call"| al_print_callee
    None_callee[""]
    PauseOpenSLES --->|"indirect"| None_callee
    free_callee["free"]
    PauseOpenSLES -->|"call"| free_callee
    al_print_callee["al_print"]
    PauseOpenSLES -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseOpenSLES` | `—` | `0x32c660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3f9268` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3f92a4` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3f9314` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3f9328` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f9334` | No | Yes | free |
| `al_print` | `—` | `0x3f9044` | `0x3f9380` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473e0` | — | — | DATA | No | Yes |
| `0x32c66c` | PauseOpenSLES | — | COMPUTED_CALL | Yes | Yes |
| `0x86c320` | — | — | INDIRECTION | No | Yes |
| `0x89d900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | PauseOpenSLES | — | WRITE | Yes | Yes |
