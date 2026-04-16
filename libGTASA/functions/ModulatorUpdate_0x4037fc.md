# Function: `ModulatorUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4037fc` |
| **Signature** | `ALvoid ModulatorUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4037fc` .. `0x4038f7` |

## Function Metadata

**Comment:**

alcModulator.c:131
DWARF DIE: 21729b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4037fc
 * Signature: ALvoid ModulatorUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: float | float
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcModulator.c:131
   DWARF DIE: 21729b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ModulatorUpdate(ALeffectState *effect,ALCdevice *Device,ALeffectslot *Slot)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ALuint AVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat cw@[???]
                       Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALfloat gain@[???]
                       Unresolved local var: ALmodulatorState * state@[???] */
  uVar3 = (Slot->effect).Modulator.Waveform;
  if (uVar3 < 3) {
    *(uint *)&effect[1].Destroy = uVar3;
  }
  fVar6 = (float)NEON_ucvtf(Device->Frequency);
  iVar2 = (int)(((Slot->effect).Modulator.Frequency * 65536.0) / fVar6);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)&effect[1].DeviceUpdate = iVar2;
  fVar6 = (float)NEON_ucvtf(Device->Frequency);
  fVar6 = cosf(((Slot->effect).Modulator.HighPassCutoff * 6.2831855) / fVar6);
  fVar6 = 2.0 - fVar6;
  *(float *)&effect[2].Update = fVar6 - SQRT(fVar6 * fVar6 + -1.0);
  AVar4 = Device->NumChan;
  fVar6 = Slot->Gain;
  *(undefined4 *)((long)&effect[2].DeviceUpdate + 4) = 0;
  *(undefined8 *)((long)&effect[2].Destroy + 4) = 0;
  *(undefined8 *)((long)&effect[1].Process + 4) = 0;
  *(undefined8 *)((long)&effect[1].Update + 4) = 0;
  *(undefined8 *)((long)&effect[1].DeviceUpdate + 4) = 0;
  if (Device->NumChan != 0) {
    fVar5 = (float)NEON_ucvtf(AVar4);
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Channel chan@[???] */
      uVar1 = (ulong)uVar3;
      uVar3 = uVar3 + 1;
      *(float *)((long)&effect[1].DeviceUpdate + (ulong)Device->Speaker2Chan[uVar1] * 4 + 4) =
           fVar6 * SQRT(1.0 / fVar5);
    } while (uVar3 < Device->NumChan);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x403810` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x403810` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000024, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x403810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x403820` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 5 | `0x403820` | **CBRANCH** | `` | `(ram, 0x403828, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x403824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x403824` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x403824` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x403824` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 10 | `0x40382c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 11 | `0x40382c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40382c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x40382c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x403834` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x403834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x40383c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x47800000, 4)` | Floating-point multiplication |
| 17 | `0x403840` | **CALLOTHER** | `(unique, 0x100001c4, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x403840` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 19 | `0x403844` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 20 | `0x40384c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x403850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x403854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x403854` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x403854` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x403858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 26 | `0x403858` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x403858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x403858` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x40385c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x40385c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x40385c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000074, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40385c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x403860` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x403860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x403864` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 36 | `0x403868` | **CALLOTHER** | `(unique, 0x100001d0, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x403868` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 38 | `0x40386c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 39 | `0x403870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 40 | `0x40387c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x403880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x403880` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 43 | `0x403884` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 44 | `0x403888` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x403890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x403890` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x403890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x403890` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 49 | `0x403894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x403894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x403898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x403898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x40389c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x40389c` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x40389c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x40389c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x40389c` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 58 | `0x40389c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 59 | `0x4038a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x4038a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x4038a0` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4038a0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4038a0` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x4038a0` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4038a0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4038a0` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x4038a0` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 68 | `0x4038a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 69 | `0x4038a0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 70 | `0x4038a0` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 71 | `0x4038a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x4038a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x4038a4` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4038a4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4038a4` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x4038a4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4038a4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4038a4` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x4038a4` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 80 | `0x4038a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 81 | `0x4038a4` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 82 | `0x4038a4` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 83 | `0x4038a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x4038a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4038ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x4038ac` | **CBRANCH** | `` | `(ram, 0x4038e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4038b0` | **CALLOTHER** | `(unique, 0x1000022c, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x4038b0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| 89 | `0x4038b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 90 | `0x4038bc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 91 | `0x4038c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x4038c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 93 | `0x4038c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4038c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4038cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x4038cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4038cc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4038cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4038d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x4038d4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 101 | `0x4038d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x4038d8` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x8800, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x4038d8` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4038d8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4038d8` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (unique, 0x10000154, 8)` | Integer addition |
| 106 | `0x4038d8` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 107 | `0x4038d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 108 | `0x4038dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x4038dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4038e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 111 | `0x4038e4` | **CBRANCH** | `` | `(ram, 0x4038c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4038f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0xab00, 8) | ? | — | 206 | 462 | 256 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 222 | 403 | 181 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 24 | 42 | 18 |
| uVar3 | (register, 0x4040, 4) | ? | — | 206 | 403 | 197 |
| uVar3 | (register, 0x4040, 4) | ? | — | 402 | 403 | 1 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 99 | 301 | 202 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 96 | 301 | 205 |
| iVar2 | (register, 0x4040, 4) | ? | — | 80 | 301 | 221 |
| effect | (register, 0x4000, 8) | ? | — | 416 | 453 | 37 |
| Device | (register, 0x4008, 8) | ? | — | 421 | 456 | 35 |
| Slot | (register, 0x4010, 8) | ? | — | 414 | 430 | 16 |
| fVar5 | (register, 0x5020, 4) | ? | — | 189 | 480 | 291 |
| AVar4 | (register, 0x5020, 4) | ? | — | 160 | 183 | 23 |
| fVar6 | (register, 0x5000, 4) | ? | — | 135 | 147 | 12 |
| fVar6 | (register, 0x5000, 4) | ? | — | 124 | 135 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 166 | 201 | 35 |
| fVar6 | (register, 0x5020, 4) | ? | — | 118 | 468 | 350 |
| fVar6 | (register, 0x5040, 4) | ? | — | 69 | 466 | 397 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| Device | ALCdevice * | 1 |
| Slot | ALeffectslot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x4038c8 | INT_ZEXT@0x4038c8, INT_ADD@0x4038d0 |
| iVar2 | (unique, 0x3c500, 4) | 0x403854 | STORE@0x403858 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4037fc | — |
| block_1 | BlockNode | B1 | 0x403824 | — |
| block_2 | BlockNode | B2 | 0x403828 | — |
| block_3 | BlockNode | B3 | 0x403854 | — |
| block_4 | BlockNode | B4 | 0x403854 | — |
| block_5 | BlockNode | B5 | 0x4038b0 | — |
| block_6 | BlockNode | B6 | 0x4038c8 | — |
| block_7 | BlockNode | B7 | 0x4038e8 | — |
| stmt_0 | StmtNode | load | 0x403810 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403810 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x403810 | 2 |
| expr_5 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000024, 8), (const, 0x84, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403810 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x403820 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x403820 | 5 |
| expr_11 | ExprNode | None (ram, 0x403828, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | store | 0x403824 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x403824 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x403824 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x403824 | 9 |
| expr_19 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x40382c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40382c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40382c | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40382c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x84, 8) | — | — |
| stmt_28 | StmtNode | load | 0x403834 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x403834 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40383c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x47800000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x403840 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c4, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x403840 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x100001c4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x403844 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x40384c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x403850 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x403854 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x403854 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x403854 | 24 |
| expr_49 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | store | 0x403858 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x403858 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x403858 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x403858 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x40385c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40385c | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40385c | 31 |
| expr_63 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000074, 8), (const, 0x84, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x40385c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x403860 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x403860 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x403864 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_72 | StmtNode | call | 0x403868 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d0, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x403868 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x40386c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | call | 0x403870 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x40387c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x403880 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x403880 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x403884 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x403888 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | store | 0x403890 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x403890 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x403890 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x403890 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x403894 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x403894 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x164, 8) | — | — |
| stmt_102 | StmtNode | load | 0x403898 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x403898 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xe0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x40389c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40389c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40389c | 55 |
| expr_111 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40389c | 56 |
| expr_113 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40389c | 57 |
| expr_115 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40389c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4038a0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4038a0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4038a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4038a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4038a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4038a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4038a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4038a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4038a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4038a0 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4038a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4038a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000204, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4038a4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4038a4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4038a4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4038a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4038a4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4038a4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4038a4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4038a4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4038a4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4038a4 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4038a4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4038a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000224, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4038a8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4038a8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x164, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4038ac | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4038ac | 86 |
| expr_173 | ExprNode | None (ram, 0x4038e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x4038b0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022c, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4038b0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (unique, 0x1000022c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4038b8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4038bc | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4038c0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4038c4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4038c8 | 93 |
| expr_187 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4038c8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | load | 0x4038cc | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4038cc | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4038cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x11c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4038cc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | assignment | 0x4038d0 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4038d4 | 100 |
| expr_201 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4038d8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4038d8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000154, 8) (unique, 0x8800, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4038d8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4038d8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4038d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (unique, 0x10000154, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4038d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000164, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4038d8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4038dc | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4038dc | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x164, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4038e0 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4038e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x4038c8, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | return | 0x4038f4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x403810 | (unique, 0x10000024, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x403810 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x84, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000024, 8), (const, 0x84, 8) | inferred |
| 3 | 0x403810 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 4 | 0x403820 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x403820 | if ((unique, 0x1d00, 1)) goto (ram, 0x403828, 1) |  | (ram, 0x403828, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x403824 | *((unique, 0x100001bc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x403824 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x403824 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x403824 | (unique, 0x100001bc, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000003c, 8) | inferred |
| 10 | 0x40382c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 11 | 0x40382c | (unique, 0x10000044, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x40382c | (unique, 0x10000054, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x40382c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x84, 8) | inferred |
| 14 | 0x403834 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x403834 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x40383c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x47800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x47800000, 4) | inferred |
| 17 | 0x403840 | (unique, 0x100001c4, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100001c4, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x403840 | (register, 0x5040, 4) = cast((unique, 0x100001c4, 4)) | (register, 0x5040, 4) | (unique, 0x100001c4, 4) | inferred |
| 19 | 0x403844 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x40384c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x403850 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 22 | 0x403854 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x403854 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x403854 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x403858 | *((unique, 0x100001c8, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x3c500, 4) | exact |
| 26 | 0x403858 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 27 | 0x403858 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 28 | 0x403858 | (unique, 0x100001c8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x40385c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x40385c | (unique, 0x10000074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x40385c | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x84, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000074, 8), (const, 0x84, 8) | inferred |
| 32 | 0x40385c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 33 | 0x403860 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x403860 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 35 | 0x403864 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 36 | 0x403868 | (unique, 0x100001d0, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100001d0, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x403868 | (register, 0x5020, 4) = cast((unique, 0x100001d0, 4)) | (register, 0x5020, 4) | (unique, 0x100001d0, 4) | inferred |
| 38 | 0x40386c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x403870 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x40387c | (register, 0x5000, 4) = float_sub((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x403880 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x403880 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 43 | 0x403884 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x403888 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x403890 | *((unique, 0x100001d4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x5000, 4) | exact |
| 46 | 0x403890 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 47 | 0x403890 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 48 | 0x403890 | (unique, 0x100001d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8) | inferred |
| 49 | 0x403894 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x403894 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x164, 8) | inferred |
| 51 | 0x403898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x403898 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xe0, 8) | inferred |
| 53 | 0x40389c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 54 | 0x40389c | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 55 | 0x40389c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 56 | 0x40389c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x4, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | exact |
| 57 | 0x40389c | (unique, 0x100001dc, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000b4, 8) | inferred |
| 58 | 0x40389c | (unique, 0xc000, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8) | inferred |
| 59 | 0x4038a0 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 60 | 0x4038a0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 61 | 0x4038a0 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x4038a0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4038a0 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 64 | 0x4038a0 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 65 | 0x4038a0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4038a0 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x4, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | exact |
| 67 | 0x4038a0 | (unique, 0x100001ec, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000cc, 8) | inferred |
| 68 | 0x4038a0 | (unique, 0xcb00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f4, 8) | inferred |
| 69 | 0x4038a0 | (unique, 0x100001fc, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000e4, 8) | inferred |
| 70 | 0x4038a0 | (unique, 0x10000009, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000204, 8) | inferred |
| 71 | 0x4038a4 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 72 | 0x4038a4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 73 | 0x4038a4 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 74 | 0x4038a4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4038a4 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x4, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | exact |
| 76 | 0x4038a4 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 77 | 0x4038a4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 78 | 0x4038a4 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x4, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | exact |
| 79 | 0x4038a4 | (unique, 0x1000020c, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000fc, 8) | inferred |
| 80 | 0x4038a4 | (unique, 0xcb00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000214, 8) | inferred |
| 81 | 0x4038a4 | (unique, 0x1000021c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000114, 8) | inferred |
| 82 | 0x4038a4 | (unique, 0x10000011, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000224, 8) | inferred |
| 83 | 0x4038a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x4038a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x164, 8) | inferred |
| 85 | 0x4038ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x4038ac | if ((unique, 0x31500, 1)) goto (ram, 0x4038e8, 1) |  | (ram, 0x4038e8, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x4038b0 | (unique, 0x1000022c, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000022c, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x4038b0 | (register, 0x5020, 4) = cast((unique, 0x1000022c, 4)) | (register, 0x5020, 4) | (unique, 0x1000022c, 4) | inferred |
| 89 | 0x4038b8 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x4038bc | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x4038c0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x4038c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x4038c8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 94 | 0x4038c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 95 | 0x4038cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x4038cc | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x4038cc | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x11c, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x11c, 8) | inferred |
| 98 | 0x4038cc | (unique, 0xc000, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4038d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 100 | 0x4038d4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4038d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x4038d8 | (unique, 0x10000154, 8) = (unique, 0x8800, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x8800, 8), (const, 0x4, 8) | exact |
| 103 | 0x4038d8 | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 104 | 0x4038d8 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4038d8 | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (unique, 0x10000154, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (unique, 0x10000154, 8) | exact |
| 106 | 0x4038d8 | (unique, 0x10000230, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000164, 8) | inferred |
| 107 | 0x4038d8 | (unique, 0xc000, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8) | inferred |
| 108 | 0x4038dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x4038dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x164, 8) | inferred |
| 110 | 0x4038e0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x4038e4 | if ((register, 0x105, 1)) goto (ram, 0x4038c8, 1) |  | (ram, 0x4038c8, 1), (register, 0x105, 1) | inferred |
| 112 | 0x4038f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4037fc\n0x403820"]
    BB1["Block 1\n0x403824\n0x403824"]
    BB2["Block 2\n0x403828\n0x403854"]
    BB3["Block 3\n0x403854\n0x403854"]
    BB4["Block 4\n0x403854\n0x4038ac"]
    BB5["Block 5\n0x4038b0\n0x4038c4"]
    BB6["Block 6\n0x4038c8\n0x4038e4"]
    BB7["Block 7\n0x4038e8\n0x4038f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4037fc | 0x403820 | 0 | 2 |
| 1 | 0x403824 | 0x403824 | 1 | 1 |
| 2 | 0x403828 | 0x403854 | 2 | 2 |
| 3 | 0x403854 | 0x403854 | 1 | 1 |
| 4 | 0x403854 | 0x4038ac | 2 | 2 |
| 5 | 0x4038b0 | 0x4038c4 | 1 | 1 |
| 6 | 0x4038c8 | 0x4038e4 | 2 | 2 |
| 7 | 0x4038e8 | 0x4038f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4037fc\n0x403823"]
    BB1["Block 1\n0x403824\n0x403827"]
    BB2["Block 2\n0x403828\n0x4038af"]
    BB3["Block 3\n0x4038b0\n0x4038c7"]
    BB4["Block 4\n0x4038c8\n0x4038e7"]
    BB5["Block 5\n0x4038e8\n0x4038f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4037fc | 0x403823 | 10 |
| 1 | 0x403824 | 0x403827 | 1 |
| 2 | 0x403828 | 0x4038af | 34 |
| 3 | 0x4038b0 | 0x4038c7 | 6 |
| 4 | 0x4038c8 | 0x4038e7 | 8 |
| 5 | 0x4038e8 | 0x4038f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | Device | ALCdevice * |
| parameter | Slot | ALeffectslot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001bc, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100001c8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModulatorUpdate["ModulatorUpdate"]
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> ModulatorUpdate
    None_callee[""]
    ModulatorUpdate -->|"call"| None_callee
    None_callee[""]
    ModulatorUpdate -->|"call"| None_callee
    cosf_callee["cosf"]
    ModulatorUpdate -->|"call"| cosf_callee
    None_callee[""]
    ModulatorUpdate -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitializeEffect` | `—` | `0x3ed3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x403840` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x403868` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x403870` | No | Yes | cosf |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4038b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c588` | — | — | INDIRECTION | No | Yes |
| `0x89e310` | — | — | DATA | No | Yes |
| `0x3edfe4` | ModulatorCreate | — | DATA | No | Yes |
| `0x3ed6f0` | InitializeEffect | — | DATA | No | Yes |
| `0x3ed688` | InitializeEffect | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ModulatorUpdate | — | WRITE | Yes | Yes |
