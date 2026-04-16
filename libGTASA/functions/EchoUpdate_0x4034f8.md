# Function: `EchoUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4034f8` |
| **Signature** | `ALvoid EchoUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x4034f8` .. `0x40364f` |

## Function Metadata

**Comment:**

alcEcho.c:93
DWARF DIE: 216f78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4034f8
 * Signature: ALvoid EchoUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ComputeAngleGains @ 0x411b3c | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: float | float
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: int | int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcEcho.c:93
   DWARF DIE: 216f78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid EchoUpdate(ALeffectState *effect,ALCdevice *Device,ALeffectslot *Slot)

{
  int iVar1;
  ALfloat *gains;
  float fVar2;
  float fVar3;
  float fVar4;
  float __y;
  ALfloat ingain;
  
                    /* Unresolved local var: ALechoState * state@[???]
                       Unresolved local var: ALfloat lrpan@[???]
                       Unresolved local var: ALfloat cw@[???]
                       Unresolved local var: ALfloat g@[???]
                       Unresolved local var: ALfloat gain@[???]
                       Unresolved local var: ALfloat dirGain@[???]
                       Unresolved local var: ALuint frequency@[???]
                       Unresolved local var: ALuint i@[???] */
  fVar2 = (float)NEON_ucvtf(Device->Frequency);
  iVar1 = (int)((Slot->effect).Echo.Delay * fVar2) + 1;
  *(int *)((long)&effect[1].DeviceUpdate + 4) = iVar1;
  *(int *)&effect[1].Update = iVar1 + (int)((Slot->effect).Echo.LRDelay * fVar2);
  __y = (Slot->effect).Echo.Spread;
  *(ALfloat *)&effect[4].Destroy = (Slot->effect).Echo.Feedback;
  fVar3 = cosf(31415.928 / fVar2);
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
  fVar2 = 1.0 - (Slot->effect).Echo.Damping;
  fVar4 = 0.0;
  if (fVar2 < 0.9999) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    if (fVar2 <= 0.001) {
      fVar2 = 0.001;
    }
    fVar4 = ((1.0 - fVar2 * fVar3) -
            SQRT((1.0 - fVar3) * (fVar2 + fVar2) - (fVar2 * fVar2 - fVar2 * fVar2 * fVar3 * fVar3)))
            / (1.0 - fVar2);
  }
  *(float *)((long)&effect[4].Destroy + 4) = fVar4;
  ingain = Slot->Gain;
  gains = (ALfloat *)((long)&effect[2].Process + 4);
  *(undefined8 *)((long)&effect[3].Destroy + 4) = 0;
  gains[0] = 0.0;
  gains[1] = 0.0;
  effect[2].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
  effect[1].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
  effect[2].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
  effect[2].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
  *(undefined4 *)((long)&effect[3].DeviceUpdate + 4) = 0;
  effect[3].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
  *(undefined4 *)&effect[2].Process = 0;
  *(undefined4 *)&effect[3].Process = 0;
  *(undefined4 *)((long)&effect[3].Process + 4) = 0;
  fVar2 = atan2f(-__y,0.0);
  fVar3 = 3.1415927 - ABS(__y) * 3.1415927;
  ComputeAngleGains(Device,fVar2,fVar3,ingain,(ALfloat *)&effect[1].Process);
  fVar2 = atan2f(__y,0.0);
  ComputeAngleGains(Device,fVar2,fVar3,ingain,gains);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x403518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x40351c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 3 | `0x40351c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x40351c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40351c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x403524` | **CALLOTHER** | `(unique, 0x1000026d, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x403524` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| 8 | `0x403528` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x40352c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 10 | `0x403530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x403534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x403534` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x403534` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x403534` | **INT_ADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x403534` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 16 | `0x403534` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 17 | `0x403538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x403538` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x403538` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000009d, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x403538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x40353c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x403540` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 23 | `0x403544` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer addition |
| 24 | `0x40354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 25 | `0x40354c` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x40354c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40354c` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x403554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x403554` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x403554` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000bd, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x403554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x403558` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x403558` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x403558` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000cd, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x403558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40355c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x46f56fdb, 4), (register, 0x5000, 4)` | Floating-point division |
| 37 | `0x403560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x403560` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x403560` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x403560` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 41 | `0x403564` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x403568` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x403568` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x403568` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100000ed, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x403568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x403578` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x40357c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 48 | `0x403580` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x403584` | **CBRANCH** | `` | `(ram, 0x4035c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x40358c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 51 | `0x403590` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x403594` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 53 | `0x403598` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 54 | `0x403598` | **CBRANCH** | `` | `(ram, 0x40359c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x403598` | **COPY** | `(unique, 0x10000265, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 56 | `0x403598` | **COPY** | `(unique, 0x10000269, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 57 | `0x40359c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x40359c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4035a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 60 | `0x4035a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 61 | `0x4035a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 62 | `0x4035a8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 63 | `0x4035a8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 64 | `0x4035ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x4035ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x4035b0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 67 | `0x4035b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 68 | `0x4035b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 69 | `0x4035bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 70 | `0x4035c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 71 | `0x4035c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4035c0` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4035c0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4035c0` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x4035c0` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 76 | `0x4035c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 77 | `0x4035c8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4035c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4035cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x4035cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x4035cc` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4035cc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4035cc` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x4035cc` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4035cc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4035cc` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x4035cc` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x4098, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4035cc` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4035cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x4035cc` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 91 | `0x4035cc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 92 | `0x4035cc` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 93 | `0x4035cc` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 94 | `0x4035d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x4035d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x4035d4` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4035d4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000014d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4035d4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4035d4` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4035d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x4035d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x4035d8` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4035d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4035d8` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4035d8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000017d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4035dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 107 | `0x4035e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x4035e4` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4035e4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4035e4` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x4035e4` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 112 | `0x4035e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 113 | `0x4035e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x4035e8` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4035e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4035ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x4035ec` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4035ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4035ec` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 120 | `0x4035f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x4035f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x4035f0` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4035f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4035f0` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4035f0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4035f0` | **INT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x4035f0` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 128 | `0x4035f0` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 129 | `0x4035f0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 130 | `0x4035f4` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 131 | `0x4035f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x0, 4)` | Direct function call |
| 132 | `0x403610` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 133 | `0x403610` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x40490fdb, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 134 | `0x403618` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 135 | `0x403618` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 136 | `0x403624` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (const, 0x0, 4)` | Direct function call |
| 137 | `0x40364c` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 138 | `0x40364c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (register, 0x4008, 8) | ? | — | 293 | 963 | 670 |
| Slot | (register, 0x4010, 8) | ? | — | 964 | 985 | 21 |
| fVar4 | (register, 0x5060, 4) | ? | — | 219 | 675 | 456 |
| fVar4 | (register, 0x5060, 4) | ? | — | 142 | 675 | 533 |
| fVar4 | (register, 0x5060, 4) | ? | — | 213 | 675 | 462 |
| __y | (register, 0x5100, 4) | ? | — | 92 | 304 | 212 |
| ingain | (register, 0x5120, 4) | ? | — | 226 | 343 | 117 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 53 | 75 | 22 |
| gains | (register, 0x4098, 8) | ? | — | 343 | 1038 | 695 |
| fVar2 | (unique, 0x10000265, 4) | ? | — | 890 | 1028 | 138 |
| fVar2 | (unique, 0x10000269, 4) | ? | — | 890 | 1029 | 139 |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 1030 | 987 |
| fVar2 | (register, 0x5000, 4) | ? | — | 274 | 293 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 304 | 343 | 39 |
| fVar2 | (register, 0x5040, 4) | ? | — | 178 | 890 | 712 |
| fVar2 | (register, 0x5040, 4) | ? | — | 124 | 1028 | 904 |
| effect | (register, 0x4000, 8) | ? | — | 967 | 1009 | 42 |
| fVar3 | (register, 0x5000, 4) | ? | — | 105 | 196 | 91 |
| fVar3 | (register, 0x5140, 4) | ? | — | 288 | 343 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |
| Slot | ALeffectslot * | 1 |
| effect | ALeffectState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | 0x4035c0 | STORE@0x4035c0 |
| fVar2 | (register, 0x5040, 4) | 0x40359c | FLOAT_MULT@0x40359c, FLOAT_MULT@0x40359c, FLOAT_ADD@0x4035a0, FLOAT_ADD@0x4035a0, FLOAT... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 75

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4034f8 | — |
| block_1 | BlockNode | B1 | 0x403588 | — |
| block_2 | BlockNode | B2 | 0x403598 | — |
| block_3 | BlockNode | B3 | 0x40359c | — |
| block_4 | BlockNode | B4 | 0x4035c0 | — |
| stmt_0 | StmtNode | load | 0x403518 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403518 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | load | 0x40351c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40351c | 3 |
| expr_7 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x40351c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x40351c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | call | 0x403524 | 6 |
| expr_13 | ExprNode | (unique, 0x1000026d, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x403524 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x1000026d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x403528 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40352c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x403530 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x403534 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x403534 | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x403534 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x403534 | 14 |
| expr_29 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x403534 | 15 |
| expr_31 | ExprNode | (unique, 0x10000271, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x403534 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8) | — | — |
| stmt_34 | StmtNode | load | 0x403538 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x403538 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x403538 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000009d, 8), (const, 0x70, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x403538 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40353c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x403540 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x403544 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | store | 0x40354c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40354c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40354c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40354c | 27 |
| expr_55 | ExprNode | (unique, 0x10000281, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x403554 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x403554 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x403554 | 30 |
| expr_61 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000bd, 8), (const, 0x70, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x403554 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | load | 0x403558 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x403558 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x403558 | 34 |
| expr_69 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000cd, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x403558 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40355c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x46f56fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x403560 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x403560 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x403560 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x403560 | 40 |
| expr_81 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_82 | StmtNode | call | 0x403564 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x403568 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x403568 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x403568 | 44 |
| expr_89 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000ed, 8), (const, 0x70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x403568 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x403578 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40357c | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f7ff972, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x403580 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x403584 | 49 |
| expr_99 | ExprNode | None (ram, 0x4035c0, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40358c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x403590 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x403594 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x403598 | 53 |
| expr_107 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x403598 | 54 |
| expr_109 | ExprNode | None (ram, 0x40359c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x403598 | 55 |
| expr_111 | ExprNode | (unique, 0x10000265, 4) (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x403598 | 56 |
| expr_113 | ExprNode | (unique, 0x10000269, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x40359c | 57 |
| expr_115 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x40359c | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (unique, 0x10000265, 4), (unique, 0x10000269, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4035a0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4035a4 | 60 |
| expr_121 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4035a4 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4035a8 | 62 |
| expr_125 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4035a8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4035ac | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4035ac | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4035b0 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4035b4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4035b8 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4035bc | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | store | 0x4035c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4035c0 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4035c0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4035c0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4035c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4035c0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000105, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4035c0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000299, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4035c8 | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4035c8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xe0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4035cc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x4035cc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4035cc | 81 |
| expr_163 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4035cc | 82 |
| expr_165 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4035cc | 83 |
| expr_167 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4035cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4035cc | 85 |
| expr_171 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4035cc | 86 |
| expr_173 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4035cc | 87 |
| expr_175 | ExprNode | (unique, 0x10000255, 8) (register, 0x4098, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4035cc | 88 |
| expr_177 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4035cc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4035cc | 90 |
| expr_181 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000125, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4035cc | 91 |
| expr_183 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4035cc | 92 |
| expr_185 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4035cc | 93 |
| expr_187 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4035d4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4035d4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4035d4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4035d4 | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000014d, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4035d4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4035d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4035d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4035d8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4035d8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4035d8 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4035d8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4035d8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000017d, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4035dc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_214 | StmtNode | store | 0x4035e4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4035e4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4035e4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4035e4 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4035e4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000195, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4035e4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4035e8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4035e8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4035e8 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a5, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | store | 0x4035ec | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4035ec | 117 |
| expr_235 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4035ec | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b5, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4035ec | 119 |
| expr_239 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4035f0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | store | 0x4035f0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4035f0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4035f0 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c5, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4035f0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4035f0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4035f0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4035f0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4035f0 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4035f0 | 129 |
| expr_259 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4035f4 | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4) | — | — |
| stmt_262 | StmtNode | call | 0x4035f8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x403610 | 132 |
| expr_265 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x403610 | 133 |
| expr_267 | ExprNode | (register, 0x5140, 4) (const, 0x40490fdb, 4), (unique, 0x190f00, 4) | — | — |
| stmt_268 | StmtNode | call | 0x403618 | 134 |
| expr_269 | ExprNode | None (ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_270 | StmtNode | assignment | 0x403618 | 135 |
| expr_271 | ExprNode | (unique, 0x100002f1, 8) (register, 0x40a8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x403624 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x40364c | 137 |
| expr_275 | ExprNode | None (ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_276 | StmtNode | return | 0x40364c | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x403518 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 2 | 0x40351c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 3 | 0x40351c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x40351c | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40351c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x70, 8) | inferred |
| 6 | 0x403524 | (unique, 0x1000026d, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000026d, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x403524 | (register, 0x5000, 4) = cast((unique, 0x1000026d, 4)) | (register, 0x5000, 4) | (unique, 0x1000026d, 4) | inferred |
| 8 | 0x403528 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x40352c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x403530 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 11 | 0x403534 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x403534 | (unique, 0x10000085, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 13 | 0x403534 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 14 | 0x403534 | (unique, 0x10000279, 8) = (unique, 0x10000271, 8) + (const, 0x4, 8) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | exact |
| 15 | 0x403534 | (unique, 0x10000271, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x10000271, 8) | (unique, 0x1000008d, 8) | inferred |
| 16 | 0x403534 | (unique, 0xc000, 8) = cast((unique, 0x10000279, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8) | inferred |
| 17 | 0x403538 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x403538 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x403538 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x70, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000009d, 8), (const, 0x70, 8) | inferred |
| 20 | 0x403538 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 21 | 0x40353c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x403540 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x403544 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | exact |
| 24 | 0x40354c | *((unique, 0x10000281, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x23d00, 4) | exact |
| 25 | 0x40354c | (unique, 0x100000ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 26 | 0x40354c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x10, 8) | inferred |
| 27 | 0x40354c | (unique, 0x10000281, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000281, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x403554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x403554 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x403554 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x70, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000bd, 8), (const, 0x70, 8) | inferred |
| 31 | 0x403554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0xc, 8) | inferred |
| 32 | 0x403558 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x403558 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x403558 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x70, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000cd, 8), (const, 0x70, 8) | inferred |
| 35 | 0x403558 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x10, 8) | inferred |
| 36 | 0x40355c | (register, 0x5000, 4) = float_div((const, 0x46f56fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x46f56fdb, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x403560 | *((unique, 0x10000289, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x403560 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 39 | 0x403560 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x403560 | (unique, 0x10000289, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x10000289, 8) | (unique, 0x100000e5, 8) | inferred |
| 41 | 0x403564 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x403568 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x403568 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x403568 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x70, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000ed, 8), (const, 0x70, 8) | inferred |
| 45 | 0x403568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 46 | 0x403578 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x40357c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f7ff972, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f7ff972, 4) | inferred |
| 48 | 0x403580 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x403584 | if ((register, 0x100, 1)) goto (ram, 0x4035c0, 1) |  | (ram, 0x4035c0, 1), (register, 0x100, 1) | inferred |
| 50 | 0x40358c | (register, 0x5060, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x5060, 4) | (const, 0x3a83126f, 4) | inferred |
| 51 | 0x403590 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x403594 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x403598 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3a83126f, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3a83126f, 4) | inferred |
| 54 | 0x403598 | if ((unique, 0x177b00, 1)) goto (ram, 0x40359c, 1) |  | (ram, 0x40359c, 1), (unique, 0x177b00, 1) | inferred |
| 55 | 0x403598 | (unique, 0x10000265, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000265, 4) | (register, 0x5040, 4) | inferred |
| 56 | 0x403598 | (unique, 0x10000269, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000269, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x40359c | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x40359c | (register, 0x5040, 4) = phi((unique, 0x10000265, 4), (unique, 0x10000269, 4)) | (register, 0x5040, 4) | (unique, 0x10000265, 4), (unique, 0x10000269, 4) | inferred |
| 59 | 0x4035a0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x4035a4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x4035a4 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 62 | 0x4035a8 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4035a8 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x4035ac | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4035ac | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x4035b0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 67 | 0x4035b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 68 | 0x4035b8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x4035bc | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x4035c0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 71 | 0x4035c0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x4035c0 | (unique, 0x100000fd, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 73 | 0x4035c0 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4035c0 | (unique, 0x10000299, 8) = (unique, 0x10000291, 8) + (const, 0x4, 8) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x4, 8) | exact |
| 75 | 0x4035c0 | (unique, 0x10000291, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000105, 8) | inferred |
| 76 | 0x4035c0 | (unique, 0xc000, 8) = cast((unique, 0x10000299, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8) | inferred |
| 77 | 0x4035c8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4035c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xe0, 8) | inferred |
| 79 | 0x4035cc | *((unique, 0x1000002d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | exact |
| 80 | 0x4035cc | *((unique, 0x10000255, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 4) | exact |
| 81 | 0x4035cc | (unique, 0x1000011d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 82 | 0x4035cc | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8) | inferred |
| 83 | 0x4035cc | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (const, 0x4, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x4, 8) | exact |
| 84 | 0x4035cc | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4035cc | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4035cc | (unique, 0x100002b9, 8) = (unique, 0x100002b1, 8) + (const, 0x4, 8) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | exact |
| 87 | 0x4035cc | (unique, 0x10000255, 8) = ptradd((register, 0x4098, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000255, 8) | (register, 0x4098, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4035cc | (unique, 0x1000025d, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4035cc | *((unique, 0x1000025d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 4) | exact |
| 90 | 0x4035cc | (unique, 0x100002a1, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000125, 8) | inferred |
| 91 | 0x4035cc | (register, 0x4098, 8) = cast((unique, 0x100002a9, 8)) | (register, 0x4098, 8) | (unique, 0x100002a9, 8) | inferred |
| 92 | 0x4035cc | (unique, 0x100002b1, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100002b1, 8) | (unique, 0x1000013d, 8) | inferred |
| 93 | 0x4035cc | (unique, 0x1000002d, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x1000002d, 8) | (unique, 0x100002b9, 8) | inferred |
| 94 | 0x4035d4 | *((unique, 0x1000015d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 8) | exact |
| 95 | 0x4035d4 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 96 | 0x4035d4 | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 97 | 0x4035d4 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x1000014d, 8), (const, 0x18, 8) | inferred |
| 98 | 0x4035d4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4035d4 | (unique, 0x10000035, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 100 | 0x4035d8 | *((unique, 0x1000003d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | exact |
| 101 | 0x4035d8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 102 | 0x4035d8 | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 103 | 0x4035d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4035d8 | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 105 | 0x4035d8 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x10, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000017d, 8), (const, 0x10, 8) | inferred |
| 106 | 0x4035dc | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 107 | 0x4035e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 108 | 0x4035e4 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 109 | 0x4035e4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 110 | 0x4035e4 | (unique, 0x100002c9, 8) = (unique, 0x100002c1, 8) + (const, 0x4, 8) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | exact |
| 111 | 0x4035e4 | (unique, 0x100002c1, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000195, 8) | inferred |
| 112 | 0x4035e4 | (unique, 0xc000, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c9, 8) | inferred |
| 113 | 0x4035e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 114 | 0x4035e8 | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 115 | 0x4035e8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a5, 8), (const, 0x10, 8) | inferred |
| 116 | 0x4035ec | *((unique, 0x100002d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4) | exact |
| 117 | 0x4035ec | (unique, 0x100001b5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 118 | 0x4035ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b5, 8), (const, 0x18, 8) | inferred |
| 119 | 0x4035ec | (unique, 0x100002d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d1, 8) | (unique, 0xcb00, 8) | inferred |
| 120 | 0x4035f0 | *((unique, 0x100002d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | exact |
| 121 | 0x4035f0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 122 | 0x4035f0 | (unique, 0x100001c5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 123 | 0x4035f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c5, 8), (const, 0x18, 8) | inferred |
| 124 | 0x4035f0 | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 125 | 0x4035f0 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x18, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x18, 8) | inferred |
| 126 | 0x4035f0 | (unique, 0x100002e9, 8) = (unique, 0x100002e1, 8) + (const, 0x4, 8) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | exact |
| 127 | 0x4035f0 | (unique, 0x100002d9, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xef00, 8) | inferred |
| 128 | 0x4035f0 | (unique, 0x100002e1, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001dd, 8) | inferred |
| 129 | 0x4035f0 | (unique, 0x73e00, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e9, 8) | inferred |
| 130 | 0x4035f4 | (register, 0x5140, 4) = float_abs((register, 0x5100, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4) | inferred |
| 131 | 0x4035f8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x403610 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (const, 0x40490fdb, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (const, 0x40490fdb, 4) | inferred |
| 133 | 0x403610 | (register, 0x5140, 4) = float_sub((const, 0x40490fdb, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (const, 0x40490fdb, 4), (unique, 0x190f00, 4) | inferred |
| 134 | 0x403618 | (ram, 0x411b3c, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5140, 4), (register, 0x5120, 4), (unique, 0x100002f1, 8)) |  | (ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 135 | 0x403618 | (unique, 0x100002f1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002f1, 8) | (register, 0x40a8, 8) | inferred |
| 136 | 0x403624 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 137 | 0x40364c | (ram, 0x411b3c, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x4098, 8)) |  | (ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 138 | 0x40364c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4034f8\n0x403584"]
    BB1["Block 1\n0x403588\n0x403598"]
    BB2["Block 2\n0x403598\n0x403598"]
    BB3["Block 3\n0x40359c\n0x4035bc"]
    BB4["Block 4\n0x4035c0\n0x40364c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4034f8 | 0x403584 | 0 | 2 |
| 1 | 0x403588 | 0x403598 | 1 | 2 |
| 2 | 0x403598 | 0x403598 | 1 | 1 |
| 3 | 0x40359c | 0x4035bc | 2 | 1 |
| 4 | 0x4035c0 | 0x40364c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4034f8\n0x403587"]
    BB1["Block 1\n0x403588\n0x4035bf"]
    BB2["Block 2\n0x4035c0\n0x40364f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4034f8 | 0x403587 | 36 |
| 1 | 0x403588 | 0x4035bf | 14 |
| 2 | 0x4035c0 | 0x40364f | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | Slot | ALeffectslot * |
| parameter | effect | ALeffectState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x411b3c, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x411b3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EchoUpdate["EchoUpdate"]
    None_callee[""]
    EchoUpdate -->|"call"| None_callee
    cosf_callee["cosf"]
    EchoUpdate -->|"call"| cosf_callee
    atan2f_callee["atan2f"]
    EchoUpdate -->|"call"| atan2f_callee
    ComputeAngleGains_callee["ComputeAngleGains"]
    EchoUpdate -->|"call"| ComputeAngleGains_callee
    atan2f_callee["atan2f"]
    EchoUpdate -->|"call"| atan2f_callee
    ComputeAngleGains_callee["ComputeAngleGains"]
    EchoUpdate -->|"call"| ComputeAngleGains_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x403524` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x403564` | No | Yes | cosf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4035f8` | No | Yes | atan2f |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x403618` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x403624` | No | Yes | atan2f |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x40364c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c568` | — | — | INDIRECTION | No | Yes |
| `0x89e298` | — | — | DATA | No | Yes |
| `0x3edf98` | EchoCreate | — | DATA | No | Yes |
| `0x3ed4a8` | InitializeEffect | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | EchoUpdate | — | WRITE | Yes | Yes |
