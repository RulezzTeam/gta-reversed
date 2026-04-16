# Function: `ReverbDeviceUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403ce4` |
| **Signature** | `ALboolean ReverbDeviceUpdate(ALeffectState * effect, ALCdevice * Device)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 436 |
| **Body Range** | `0x403ce4` .. `0x4043b3` |

## Function Metadata

**Comment:**

alcReverb.c:730
DWARF DIE: 217850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403ce4
 * Signature: ALboolean ReverbDeviceUpdate(ALeffectState * effect, ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: _func_ALvoid_ALeffectState_ptr * | _func_ALvoid_ALeffectState_ptr
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr * | _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr * | _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr
 * TYPE: _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr * | _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:730
   DWARF DIE: 217850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean ReverbDeviceUpdate(ALeffectState *effect,ALCdevice *Device)

{
  uint uVar1;
  _func_ALvoid_ALeffectState_ptr *p_Var2;
  _func_ALvoid_ALeffectState_ptr *p_Var3;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var4;
  _func_ALvoid_ALeffectState_ptr *p_Var5;
  _func_ALvoid_ALeffectState_ptr *p_Var6;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var7;
  uint uVar8;
  _func_ALvoid_ALeffectState_ptr *p_Var9;
  uint uVar10;
  _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *p_Var11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *p_Var15;
  int iVar16;
  _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *p_Var17;
  _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *p_Var18;
  _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *p_Var19;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var20;
  uint uVar21;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var22;
  _func_ALvoid_ALeffectState_ptr *p_Var23;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var24;
  _func_ALvoid_ALeffectState_ptr *p_Var25;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  
                    /* Unresolved local var: ALverbState * State@[???]
                       Unresolved local var: ALuint frequency@[???]
                       Unresolved local var: ALuint index@[???] */
                    /* Begin: inline ALboolean AllocLines(ALuint frequency, ALverbState * State)
                       Unresolved local var: ALuint totalSamples@[???]
                       Unresolved local var: ALfloat length@[???]
                       Unresolved local var: ALfloat * newBuffer@[???]
                       Unresolved local var: ALuint index@[???] */
  fVar33 = (float)NEON_ucvtf(Device->Frequency);
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  uVar10 = (uint)((1.0 / fVar33 + 0.2) * fVar33);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  if (uVar10 == 0xffffffff) {
    uVar10 = 1;
  }
  else {
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  *(uint *)&effect[1].Process = uVar10 - 1;
  p_Var11 = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(ulong)uVar10;
  uVar13 = (uint)(fVar33 * 0.4);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[2].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
  if (uVar13 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar13 = uVar13 | uVar13 >> 1;
    uVar13 = uVar13 | uVar13 >> 2;
    uVar13 = uVar13 | uVar13 >> 4;
    uVar13 = uVar13 | uVar13 >> 8;
    iVar14 = (uVar13 | uVar13 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  *(int *)&effect[3].Destroy = iVar14 + -1;
  p_Var15 = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)
            (ulong)(iVar14 + uVar10);
                    /* Begin: inline ALuint fastf2u(ALfloat f)
                       Begin: inline ALint fastf2i(ALfloat f) */
  uVar13 = (uint)(fVar33 * 0.0015);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[3].DeviceUpdate = p_Var11;
  if (uVar13 == 0xffffffff) {
    iVar16 = 1;
  }
  else {
    uVar27 = uVar13 | uVar13 >> 1;
    uVar27 = uVar27 | uVar27 >> 2;
    uVar27 = uVar27 | uVar27 >> 4;
    uVar27 = uVar27 | uVar27 >> 8;
    iVar16 = (uVar27 | uVar27 >> 0x10) + 1;
  }
  uVar10 = iVar16 + iVar14 + uVar10;
  p_Var17 = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(ulong)uVar10;
  *(int *)&effect[4].Update = iVar16 + -1;
  uVar27 = (uint)(fVar33 * 0.0045);
  effect[4].Process = p_Var15;
  if (uVar27 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar28 = uVar27 | uVar27 >> 1;
    uVar28 = uVar28 | uVar28 >> 2;
    uVar28 = uVar28 | uVar28 >> 4;
    uVar28 = uVar28 | uVar28 >> 8;
    iVar14 = (uVar28 | uVar28 >> 0x10) + 1;
  }
  uVar10 = iVar14 + uVar10;
  p_Var18 = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)(ulong)uVar10;
  *(int *)&effect[5].Destroy = iVar14 + -1;
  uVar28 = (uint)(fVar33 * 0.0135);
  effect[5].DeviceUpdate = p_Var17;
  if (uVar28 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar29 = uVar28 | uVar28 >> 1;
    uVar29 = uVar29 | uVar29 >> 2;
    uVar29 = uVar29 | uVar29 >> 4;
    uVar29 = uVar29 | uVar29 >> 8;
    iVar14 = (uVar29 | uVar29 >> 0x10) + 1;
  }
  uVar10 = iVar14 + uVar10;
  p_Var19 = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(ulong)uVar10;
  *(int *)&effect[5].Update = iVar14 + -1;
  uVar29 = (uint)(fVar33 * 0.0405);
  effect[5].Process = p_Var18;
  if (uVar29 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar21 = uVar29 | uVar29 >> 1;
    uVar21 = uVar21 | uVar21 >> 2;
    uVar21 = uVar21 | uVar21 >> 4;
    uVar21 = uVar21 | uVar21 >> 8;
    iVar14 = (uVar21 | uVar21 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  *(int *)&effect[6].Destroy = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var20 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
  uVar21 = (uint)(fVar33 * 0.0633);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[6].DeviceUpdate = p_Var19;
  if (uVar21 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar21 = uVar21 | uVar21 >> 1;
    uVar21 = uVar21 | uVar21 >> 2;
    uVar21 = uVar21 | uVar21 >> 4;
    uVar21 = uVar21 | uVar21 >> 8;
    iVar14 = (uVar21 | uVar21 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  uVar10 = iVar14 + uVar10;
  p_Var22 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
  *(int *)&effect[8].DeviceUpdate = iVar14 + -1;
                    /* Begin: inline ALuint fastf2u(ALfloat f)
                       Begin: inline ALint fastf2i(ALfloat f) */
  uVar21 = (uint)(fVar33 * 0.0151);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[8].Update = p_Var20;
  if (uVar21 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar30 = uVar21 | uVar21 >> 1;
    uVar30 = uVar30 | uVar30 >> 2;
    uVar30 = uVar30 | uVar30 >> 4;
    uVar30 = uVar30 | uVar30 >> 8;
    iVar14 = (uVar30 | uVar30 >> 0x10) + 1;
  }
  uVar10 = iVar14 + uVar10;
  p_Var23 = (_func_ALvoid_ALeffectState_ptr *)(ulong)uVar10;
  *(int *)&effect[10].DeviceUpdate = iVar14 + -1;
  uVar30 = (uint)(fVar33 * 0.0167);
  effect[10].Update = p_Var22;
  if (uVar30 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar31 = uVar30 | uVar30 >> 1;
    uVar31 = uVar31 | uVar31 >> 2;
    uVar31 = uVar31 | uVar31 >> 4;
    uVar31 = uVar31 | uVar31 >> 8;
    iVar14 = (uVar31 | uVar31 >> 0x10) + 1;
  }
  uVar10 = iVar14 + uVar10;
  p_Var24 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
  *(int *)&effect[10].Process = iVar14 + -1;
  uVar31 = (uint)(fVar33 * 0.0183);
  effect[0xb].Destroy = p_Var23;
  if (uVar31 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar32 = uVar31 | uVar31 >> 1;
    uVar32 = uVar32 | uVar32 >> 2;
    uVar32 = uVar32 | uVar32 >> 4;
    uVar32 = uVar32 | uVar32 >> 8;
    iVar14 = (uVar32 | uVar32 >> 0x10) + 1;
  }
  uVar10 = iVar14 + uVar10;
  p_Var25 = (_func_ALvoid_ALeffectState_ptr *)(ulong)uVar10;
  *(int *)&effect[0xb].DeviceUpdate = iVar14 + -1;
  uVar32 = (uint)(fVar33 * 0.02);
  effect[0xb].Update = p_Var24;
  if (uVar32 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar1 = uVar32 | uVar32 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar14 = (uVar1 | uVar1 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  *(int *)&effect[0xb].Process = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var26 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
                    /* Begin: inline ALuint fastf2u(ALfloat f)
                       Begin: inline ALint fastf2i(ALfloat f) */
  uVar1 = (uint)(fVar33 * 0.1055);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[0xc].Destroy = p_Var25;
  if (uVar1 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar14 = (uVar1 | uVar1 >> 0x10) + 1;
  }
  *(int *)&effect[0xd].DeviceUpdate = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var3 = (_func_ALvoid_ALeffectState_ptr *)(ulong)uVar10;
  uVar1 = (uint)(fVar33 * 0.1555);
  effect[0xd].Update = p_Var26;
  if (uVar1 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar14 = (uVar1 | uVar1 >> 0x10) + 1;
  }
  *(int *)&effect[0xd].Process = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var4 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
  uVar1 = (uint)(fVar33 * 0.23050001);
  effect[0xe].Destroy = p_Var3;
  if (uVar1 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar14 = (uVar1 | uVar1 >> 0x10) + 1;
  }
  *(int *)&effect[0xe].DeviceUpdate = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var5 = (_func_ALvoid_ALeffectState_ptr *)(ulong)uVar10;
  uVar1 = (uint)(fVar33 * 0.34000003);
  effect[0xe].Update = p_Var4;
  if (uVar1 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar14 = (uVar1 | uVar1 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  *(int *)&effect[0xe].Process = iVar14 + -1;
  uVar10 = iVar14 + uVar10;
  p_Var6 = (_func_ALvoid_ALeffectState_ptr *)(ulong)uVar10;
  uVar1 = (uint)(fVar33 * 0.0133);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  effect[0xf].Destroy = p_Var5;
  if (uVar1 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar8 = uVar1 | uVar1 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    iVar14 = (uVar8 | uVar8 >> 0x10) + 1;
  }
                    /* Begin: inline ALuint CalcLineLength(ALfloat length, ALintptrEXT offset,
                       ALuint frequency, DelayLine * Delay)
                       Unresolved local var: ALuint samples@[???] */
  uVar8 = (uint)(fVar33 * 0.25);
  *(int *)&effect[0x12].Process = iVar14 + -1;
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  uVar10 = iVar14 + uVar10;
  p_Var7 = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(ulong)uVar10;
  effect[0x13].Destroy = p_Var6;
  if (uVar8 == 0xffffffff) {
    iVar14 = 1;
  }
  else {
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    iVar14 = (uVar8 | uVar8 >> 0x10) + 1;
  }
  uVar8 = *(uint *)&effect[1].DeviceUpdate;
  uVar10 = iVar14 + uVar10;
  *(int *)&effect[0x12].DeviceUpdate = iVar14 + -1;
  effect[0x12].Update = p_Var7;
  if (uVar10 == uVar8) {
    p_Var2 = effect[1].Destroy;
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
    p_Var9 = (_func_ALvoid_ALeffectState_ptr *)0x0;
  }
  else {
    if (LogWarning < LogLevel) {
      al_print("(II)","AllocLines","New reverb buffer length: %u samples (%f sec)\n",
               (double)((float)uVar10 / fVar33),(ulong)uVar10);
    }
    p_Var2 = realloc(effect[1].Destroy,(ulong)uVar10 << 2);
    if (p_Var2 == (_func_ALvoid_ALeffectState_ptr *)0x0) {
      return '\0';
    }
    p_Var11 = effect[3].DeviceUpdate;
    p_Var20 = effect[8].Update;
    p_Var15 = effect[4].Process;
    p_Var22 = effect[10].Update;
    p_Var26 = effect[0xd].Update;
    p_Var17 = effect[5].DeviceUpdate;
    p_Var23 = effect[0xb].Destroy;
    p_Var3 = effect[0xe].Destroy;
    p_Var18 = effect[5].Process;
    p_Var24 = effect[0xb].Update;
    p_Var4 = effect[0xe].Update;
    p_Var19 = effect[6].DeviceUpdate;
    p_Var25 = effect[0xc].Destroy;
    p_Var5 = effect[0xf].Destroy;
    p_Var9 = effect[2].Destroy;
    p_Var6 = effect[0x13].Destroy;
    p_Var7 = effect[0x12].Update;
    effect[1].Destroy = p_Var2;
    *(uint *)&effect[1].DeviceUpdate = uVar10;
  }
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
                    /* Begin: inline ALvoid RealizeLineOffset(ALfloat * sampleBuffer, DelayLine *
                       Delay) */
  effect[3].DeviceUpdate =
       (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(p_Var2 + (long)p_Var11 * 4);
  effect[8].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var20 * 4)
  ;
  effect[4].Process =
       (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)
       (p_Var2 + (long)p_Var15 * 4);
  effect[10].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var22 * 4)
  ;
  effect[0xd].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var26 * 4)
  ;
  effect[5].DeviceUpdate =
       (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(p_Var2 + (long)p_Var17 * 4);
  effect[0xb].Destroy = p_Var2 + (long)p_Var23 * 4;
  effect[0xe].Destroy = p_Var2 + (long)p_Var3 * 4;
  effect[5].Process =
       (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)
       (p_Var2 + (long)p_Var18 * 4);
  effect[0xb].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var24 * 4)
  ;
  effect[0xe].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var4 * 4);
  effect[6].DeviceUpdate =
       (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)(p_Var2 + (long)p_Var19 * 4);
  effect[0xc].Destroy = p_Var2 + (long)p_Var25 * 4;
  effect[0xf].Destroy = p_Var2 + (long)p_Var5 * 4;
  effect[2].Destroy = p_Var2 + (long)p_Var9 * 4;
  effect[0x13].Destroy = p_Var2 + (long)p_Var6 * 4;
  effect[0x12].Update =
       (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)(p_Var2 + (long)p_Var7 * 4);
  if ((uVar10 != 0) && (*(undefined4 *)p_Var2 = 0, 1 < *(uint *)&effect[1].DeviceUpdate)) {
    uVar12 = 1;
    do {
      *(undefined4 *)(effect[1].Destroy + uVar12 * 4) = 0;
      uVar10 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar10;
    } while (uVar10 < *(uint *)&effect[1].DeviceUpdate);
  }
  fVar33 = powf(0.048,100000.0 / fVar33);
  *(float *)((long)&effect[2].Update + 4) = fVar33;
  *(uint *)&effect[0xc].DeviceUpdate = uVar21;
  *(uint *)((long)&effect[0xc].DeviceUpdate + 4) = uVar30;
  *(uint *)&effect[0xc].Update = uVar31;
  *(uint *)&effect[6].Update = uVar13;
  *(uint *)((long)&effect[6].Update + 4) = uVar27;
  *(uint *)&effect[6].Process = uVar28;
  *(uint *)((long)&effect[6].Process + 4) = uVar29;
  *(uint *)((long)&effect[0xc].Update + 4) = uVar32;
  *(uint *)&effect[0x13].Process = uVar1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403d04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x403d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x403d14` | **CALLOTHER** | `(unique, 0x10000726, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x403d14` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| 4 | `0x403d1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 5 | `0x403d20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 6 | `0x403d24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 7 | `0x403d28` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x403d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x403d30` | **CBRANCH** | `` | `(ram, 0x403d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x403d34` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x403d34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 12 | `0x403d38` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x403d38` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 14 | `0x403d3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x403d3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 16 | `0x403d40` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x403d40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 18 | `0x403d44` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x403d44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 20 | `0x403d48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x403d4c` | **BRANCH** | `` | `(ram, 0x403d54, 1)` | Unconditional jump to target address |
| 22 | `0x403d50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x403d54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x403d5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x403d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 26 | `0x403d60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x403d60` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x403d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x403d60` | **CAST** | `(unique, 0x1000072a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x403d64` | **INT_ZEXT** | `(unique, 0x10000732, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x403d64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000732, 8)` | Type cast without changing bit representation |
| 32 | `0x403d68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 33 | `0x403d6c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x403d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x403d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x403d74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x403d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x403d74` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x403d78` | **CBRANCH** | `` | `(ram, 0x403d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x403d7c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x403d7c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 42 | `0x403d80` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x403d80` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 44 | `0x403d84` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x403d84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 46 | `0x403d88` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x403d88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 48 | `0x403d8c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x403d8c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 50 | `0x403d90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x403d94` | **BRANCH** | `` | `(ram, 0x403d9c, 1)` | Unconditional jump to target address |
| 52 | `0x403d98` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x403d9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x403da4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x403da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 56 | `0x403da8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x403da8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x403da8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x403da8` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 60 | `0x403dac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 61 | `0x403dac` | **INT_ZEXT** | `(unique, 0x10000742, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x403dac` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000742, 8)` | Type cast without changing bit representation |
| 63 | `0x403db0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 64 | `0x403db4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 65 | `0x403db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 66 | `0x403dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x403dbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x403dbc` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x403dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x403dc4` | **CBRANCH** | `` | `(ram, 0x403de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x403dc8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x403dc8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 73 | `0x403dcc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x403dcc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 75 | `0x403dd0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x403dd0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 77 | `0x403dd4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x403dd4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 79 | `0x403dd8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x403dd8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 81 | `0x403ddc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x403de0` | **BRANCH** | `` | `(ram, 0x403de8, 1)` | Unconditional jump to target address |
| 83 | `0x403de4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x403de8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x403df0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x403df4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | Integer addition |
| 87 | `0x403df4` | **INT_ZEXT** | `(unique, 0x1000074a, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x403df4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000074a, 8)` | Type cast without changing bit representation |
| 89 | `0x403df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 90 | `0x403df8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x403df8` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x403df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x403df8` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x403dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3b9374bc, 4)` | Floating-point multiplication |
| 95 | `0x403e00` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x403e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 97 | `0x403e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 98 | `0x403e08` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x403e08` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x403e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x403e0c` | **CBRANCH** | `` | `(ram, 0x403e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x403e10` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x403e10` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b0, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 104 | `0x403e14` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x403e14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 106 | `0x403e18` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x403e18` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 108 | `0x403e1c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x403e1c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 110 | `0x403e20` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x403e20` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 112 | `0x403e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x403e28` | **BRANCH** | `` | `(ram, 0x403e30, 1)` | Unconditional jump to target address |
| 114 | `0x403e2c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 115 | `0x403e30` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x403e38` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 117 | `0x403e3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | Integer addition |
| 118 | `0x403e3c` | **INT_ZEXT** | `(unique, 0x1000075a, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x403e3c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 120 | `0x403e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000762, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 121 | `0x403e40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x403e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x403e40` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x403e40` | **CAST** | `(unique, 0x10000762, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 125 | `0x403e44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3c5d2f1b, 4)` | Floating-point multiplication |
| 126 | `0x403e48` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 127 | `0x403e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 128 | `0x403e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 129 | `0x403e50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x403e50` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x403e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x403e54` | **CBRANCH** | `` | `(ram, 0x403e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x403e58` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x403e58` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b8, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 135 | `0x403e5c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x403e5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 137 | `0x403e60` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x403e60` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 139 | `0x403e64` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x403e64` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 141 | `0x403e68` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x403e68` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 143 | `0x403e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x403e70` | **BRANCH** | `` | `(ram, 0x403e78, 1)` | Unconditional jump to target address |
| 145 | `0x403e74` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 146 | `0x403e78` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x403e80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x403e84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 149 | `0x403e84` | **INT_ZEXT** | `(unique, 0x1000076a, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x403e84` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000076a, 8)` | Type cast without changing bit representation |
| 151 | `0x403e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 152 | `0x403e88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x403e88` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x403e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x403e88` | **CAST** | `(unique, 0x10000772, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 156 | `0x403e8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3d25e354, 4)` | Floating-point multiplication |
| 157 | `0x403e90` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 158 | `0x403e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 159 | `0x403e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 160 | `0x403e98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x403e98` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x403e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x403e9c` | **CBRANCH** | `` | `(ram, 0x403ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x403ea0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x403ea0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c0, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 166 | `0x403ea4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x403ea4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 168 | `0x403ea8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x403ea8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 170 | `0x403eac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x403eac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 172 | `0x403eb0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x403eb0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 174 | `0x403eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x403eb8` | **BRANCH** | `` | `(ram, 0x403ec0, 1)` | Unconditional jump to target address |
| 176 | `0x403ebc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 177 | `0x403ec0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x403ec8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 179 | `0x403ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 180 | `0x403ecc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x403ecc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x403ecc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x403ecc` | **CAST** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 184 | `0x403ed0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | Integer addition |
| 185 | `0x403ed0` | **INT_ZEXT** | `(unique, 0x10000782, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x403ed0` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 187 | `0x403ed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3d81a36e, 4)` | Floating-point multiplication |
| 188 | `0x403ed8` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 189 | `0x403edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 190 | `0x403ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 191 | `0x403ee0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x403ee0` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x403ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x403ee4` | **CBRANCH** | `` | `(ram, 0x403f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x403ee8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x403ee8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 197 | `0x403eec` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x403eec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 199 | `0x403ef0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x403ef0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 201 | `0x403ef4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x403ef4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 203 | `0x403ef8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x403ef8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 205 | `0x403efc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x403f00` | **BRANCH** | `` | `(ram, 0x403f08, 1)` | Unconditional jump to target address |
| 207 | `0x403f04` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 208 | `0x403f08` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x22f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x403f10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 210 | `0x403f14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x23d00, 4)` | Integer addition |
| 211 | `0x403f14` | **INT_ZEXT** | `(unique, 0x1000078a, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x403f14` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x1000078a, 8)` | Type cast without changing bit representation |
| 213 | `0x403f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 214 | `0x403f18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x403f18` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x403f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x403f18` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 218 | `0x403f1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3c7765fe, 4)` | Floating-point multiplication |
| 219 | `0x403f20` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 220 | `0x403f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 221 | `0x403f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 222 | `0x403f28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x403f28` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x403f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x403f2c` | **CBRANCH** | `` | `(ram, 0x403f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x403f30` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x403f30` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c8, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 228 | `0x403f34` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 229 | `0x403f34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 230 | `0x403f38` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x403f38` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 232 | `0x403f3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x403f3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 234 | `0x403f40` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x403f40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 236 | `0x403f44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x403f48` | **BRANCH** | `` | `(ram, 0x403f50, 1)` | Unconditional jump to target address |
| 238 | `0x403f4c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 239 | `0x403f50` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x403f58` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x403f5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (unique, 0x23d00, 4)` | Integer addition |
| 242 | `0x403f5c` | **INT_ZEXT** | `(unique, 0x1000079a, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x403f5c` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 244 | `0x403f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 245 | `0x403f60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x403f60` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x403f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x403f60` | **CAST** | `(unique, 0x100007a2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 249 | `0x403f64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3c88ce70, 4)` | Floating-point multiplication |
| 250 | `0x403f68` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 251 | `0x403f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 252 | `0x403f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8)` | Store value to memory address |
| 253 | `0x403f70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x403f70` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x403f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x403f74` | **CBRANCH** | `` | `(ram, 0x403f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x403f78` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x403f78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d0, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 259 | `0x403f7c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x403f7c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 261 | `0x403f80` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x403f80` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 263 | `0x403f84` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x403f84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 265 | `0x403f88` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x403f88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 267 | `0x403f8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x403f90` | **BRANCH** | `` | `(ram, 0x403f98, 1)` | Unconditional jump to target address |
| 269 | `0x403f94` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x403f98` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x22f00, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x403fa0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x403fa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (unique, 0x23d00, 4)` | Integer addition |
| 273 | `0x403fa4` | **INT_ZEXT** | `(unique, 0x100007aa, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x403fa4` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 275 | `0x403fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 276 | `0x403fa8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x403fa8` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x403fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x403fa8` | **CAST** | `(unique, 0x100007b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 280 | `0x403fac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3c95e9e2, 4)` | Floating-point multiplication |
| 281 | `0x403fb0` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 282 | `0x403fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 283 | `0x403fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4078, 8)` | Store value to memory address |
| 284 | `0x403fb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x403fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x403fb8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x403fbc` | **CBRANCH** | `` | `(ram, 0x403fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x403fc0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x403fc0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 290 | `0x403fc4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x403fc4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 292 | `0x403fc8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x403fc8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 294 | `0x403fcc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x403fcc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 296 | `0x403fd0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x403fd0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 298 | `0x403fd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x403fd8` | **BRANCH** | `` | `(ram, 0x403fe0, 1)` | Unconditional jump to target address |
| 300 | `0x403fdc` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 301 | `0x403fe0` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x22f00, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x403fe8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0xffffffff, 4)` | Integer addition |
| 303 | `0x403fec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | Integer addition |
| 304 | `0x403fec` | **INT_ZEXT** | `(unique, 0x100007ba, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 305 | `0x403fec` | **CAST** | `(register, 0x4088, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 306 | `0x403ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 307 | `0x403ff0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x403ff0` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x403ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x403ff0` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 311 | `0x403ff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 312 | `0x403ff8` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 313 | `0x403ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 314 | `0x404000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 315 | `0x404000` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x404000` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x404000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x404004` | **CBRANCH** | `` | `(ram, 0x404024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x404008` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x404008` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40e0, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 321 | `0x40400c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x40400c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 323 | `0x404010` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x404010` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 325 | `0x404014` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x404014` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 327 | `0x404018` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 328 | `0x404018` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 329 | `0x40401c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x404020` | **BRANCH** | `` | `(ram, 0x404028, 1)` | Unconditional jump to target address |
| 331 | `0x404024` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 332 | `0x404028` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x22f00, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x404030` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4090, 4), (const, 0xffffffff, 4)` | Integer addition |
| 334 | `0x404034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 335 | `0x404034` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x404034` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x404034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x404034` | **CAST** | `(unique, 0x100007ca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 339 | `0x404038` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x23d00, 4)` | Integer addition |
| 340 | `0x404038` | **INT_ZEXT** | `(unique, 0x100007d2, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x404038` | **CAST** | `(register, 0x4090, 8)` | `(unique, 0x100007d2, 8)` | Type cast without changing bit representation |
| 342 | `0x40403c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3dd81062, 4)` | Floating-point multiplication |
| 343 | `0x404040` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 344 | `0x404044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 345 | `0x404048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x4088, 8)` | Store value to memory address |
| 346 | `0x404048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x404048` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x404048` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x40404c` | **CBRANCH** | `` | `(ram, 0x40406c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x404050` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x404050` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 352 | `0x404054` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 353 | `0x404054` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 354 | `0x404058` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x404058` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 356 | `0x40405c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x40405c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 358 | `0x404060` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x404060` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 360 | `0x404064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 361 | `0x404068` | **BRANCH** | `` | `(ram, 0x404070, 1)` | Unconditional jump to target address |
| 362 | `0x40406c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 363 | `0x404070` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x404078` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 365 | `0x40407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 366 | `0x40407c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x40407c` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x40407c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x40407c` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 370 | `0x404080` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 371 | `0x404080` | **INT_ZEXT** | `(unique, 0x100007e2, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x404080` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100007e2, 8)` | Type cast without changing bit representation |
| 373 | `0x404084` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e1f3b64, 4)` | Floating-point multiplication |
| 374 | `0x404088` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 375 | `0x40408c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 376 | `0x404090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4090, 8)` | Store value to memory address |
| 377 | `0x404090` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x404090` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x404090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x404094` | **CBRANCH** | `` | `(ram, 0x4040b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x404098` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x404098` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 383 | `0x40409c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 384 | `0x40409c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 385 | `0x4040a0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x4040a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 387 | `0x4040a4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 388 | `0x4040a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 389 | `0x4040a8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x4040a8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 391 | `0x4040ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x4040b0` | **BRANCH** | `` | `(ram, 0x4040b8, 1)` | Unconditional jump to target address |
| 393 | `0x4040b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 394 | `0x4040b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4040c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 396 | `0x4040c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 397 | `0x4040c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4040c4` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4040c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4040c4` | **CAST** | `(unique, 0x100007ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 401 | `0x4040c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 402 | `0x4040c8` | **INT_ZEXT** | `(unique, 0x100007f2, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x4040c8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100007f2, 8)` | Type cast without changing bit representation |
| 404 | `0x4040cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e6c0832, 4)` | Floating-point multiplication |
| 405 | `0x4040d0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 406 | `0x4040d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 407 | `0x4040d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (register, 0x4008, 8)` | Store value to memory address |
| 408 | `0x4040d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4040d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4040d8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4040dc` | **CBRANCH** | `` | `(ram, 0x4040fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x4040e0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x4040e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 414 | `0x4040e4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x4040e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 416 | `0x4040e8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x4040e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 418 | `0x4040ec` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x4040ec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 420 | `0x4040f0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x4040f0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 422 | `0x4040f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 423 | `0x4040f8` | **BRANCH** | `` | `(ram, 0x404100, 1)` | Unconditional jump to target address |
| 424 | `0x4040fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 425 | `0x404100` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x404108` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 427 | `0x40410c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 428 | `0x40410c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x40410c` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x40410c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x40410c` | **CAST** | `(unique, 0x100007fa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 432 | `0x404110` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 433 | `0x404110` | **INT_ZEXT** | `(unique, 0x10000802, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x404110` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000802, 8)` | Type cast without changing bit representation |
| 435 | `0x404114` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3eae147c, 4)` | Floating-point multiplication |
| 436 | `0x404118` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 437 | `0x40411c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 438 | `0x404120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 439 | `0x404120` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x404120` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x404120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x404124` | **CBRANCH** | `` | `(ram, 0x404144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x404128` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x404128` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4020, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 445 | `0x40412c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x40412c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 447 | `0x404130` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x404130` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 449 | `0x404134` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x404134` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 451 | `0x404138` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x404138` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 453 | `0x40413c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 454 | `0x404140` | **BRANCH** | `` | `(ram, 0x404148, 1)` | Unconditional jump to target address |
| 455 | `0x404144` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 456 | `0x404148` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x404150` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 458 | `0x404154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 459 | `0x404154` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x404154` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x404154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x404154` | **CAST** | `(unique, 0x1000080a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 463 | `0x404158` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 464 | `0x404158` | **INT_ZEXT** | `(unique, 0x10000812, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 465 | `0x404158` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000812, 8)` | Type cast without changing bit representation |
| 466 | `0x40415c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3c59e83e, 4)` | Floating-point multiplication |
| 467 | `0x404160` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 468 | `0x404164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 469 | `0x404168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x4018, 8)` | Store value to memory address |
| 470 | `0x404168` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x404168` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x404168` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x40416c` | **CBRANCH** | `` | `(ram, 0x40418c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x404170` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 475 | `0x404170` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a8, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 476 | `0x404174` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x404174` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 478 | `0x404178` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 479 | `0x404178` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 480 | `0x40417c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 481 | `0x40417c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 482 | `0x404180` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x404180` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 484 | `0x404184` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x404188` | **BRANCH** | `` | `(ram, 0x404190, 1)` | Unconditional jump to target address |
| 486 | `0x40418c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 487 | `0x404190` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x404194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 489 | `0x404198` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 490 | `0x40419c` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 491 | `0x4041a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081a, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 492 | `0x4041a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4041a0` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x4041a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4041a0` | **CAST** | `(unique, 0x1000081a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 496 | `0x4041a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 497 | `0x4041a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 498 | `0x4041a8` | **INT_ZEXT** | `(unique, 0x10000822, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 499 | `0x4041a8` | **CAST** | `(register, 0x4028, 8)` | `(unique, 0x10000822, 8)` | Type cast without changing bit representation |
| 500 | `0x4041ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (register, 0x4020, 8)` | Store value to memory address |
| 501 | `0x4041ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4041ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x4041ac` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4041b0` | **CBRANCH** | `` | `(ram, 0x4041d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4041b4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 506 | `0x4041b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4030, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 507 | `0x4041b8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 508 | `0x4041b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 509 | `0x4041bc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 510 | `0x4041bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 511 | `0x4041c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 512 | `0x4041c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 513 | `0x4041c4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x4041c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 515 | `0x4041c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 516 | `0x4041cc` | **BRANCH** | `` | `(ram, 0x4041d4, 1)` | Unconditional jump to target address |
| 517 | `0x4041d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 518 | `0x4041d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 519 | `0x4041d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4041d4` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x4041d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4041d4` | **CAST** | `(unique, 0x1000082a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 523 | `0x4041d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 524 | `0x4041dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 525 | `0x4041e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 526 | `0x4041e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4041e0` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x4041e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4041e0` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 530 | `0x4041e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 531 | `0x4041e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 532 | `0x4041e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4041e8` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x4041e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4041ec` | **CBRANCH** | `` | `(ram, 0x4041fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4041f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 537 | `0x4041f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4041f0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4041f4` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 540 | `0x4041f8` | **BRANCH** | `` | `(ram, 0x40429c, 1)` | Unconditional jump to target address |
| 541 | `0x404208` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 542 | `0x40420c` | **CBRANCH** | `` | `(ram, 0x40423c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 543 | `0x404210` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 544 | `0x404210` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 545 | `0x404214` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 546 | `0x404224` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 547 | `0x404234` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 548 | `0x404238` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8),...` | Direct function call |
| 549 | `0x404238` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x404238` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 551 | `0x404238` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x836577, 8)` | Direct copy/assignment of a value |
| 552 | `0x404238` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x836582, 8)` | Direct copy/assignment of a value |
| 553 | `0x40423c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 554 | `0x40423c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x40423c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x40423c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x404240` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x404244` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 559 | `0x404248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 560 | `0x404248` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x40424c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 562 | `0x40424c` | **CBRANCH** | `` | `(ram, 0x404394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 563 | `0x404250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x404250` | **PTRADD** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x404250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x404254` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x404254` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x404254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x404258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x404258` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x404258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x40425c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x40425c` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x40425c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x404260` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x404260` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x404260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x404264` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x404264` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x404264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x404268` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 582 | `0x404268` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x404268` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x40426c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 585 | `0x40426c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x40426c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x404270` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x404270` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x404270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x404274` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x404274` | **PTRADD** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x404274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x404278` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x404278` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x404278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x40427c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x40427c` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x40427c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x404280` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 600 | `0x404280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x404280` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x404284` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 603 | `0x404284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x404284` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x404288` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 606 | `0x404288` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x404288` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x40428c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 609 | `0x40428c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x40428c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x404290` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x404290` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x404290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x404294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 615 | `0x404294` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x404294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x404294` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x404298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 619 | `0x404298` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x404298` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x404298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x404298` | **CAST** | `(unique, 0x1000083a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 623 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x40429c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x40429c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x40429c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000069e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x40429c` | **INT_MULT** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000842, 8), (const, 0x4, 8)` | Integer multiplication |
| 644 | `0x40429c` | **CAST** | `(unique, 0x10000842, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 645 | `0x4042a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x4042a0` | **INT_MULT** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000084a, 8), (const, 0x4, 8)` | Integer multiplication |
| 647 | `0x4042a0` | **CAST** | `(unique, 0x1000084a, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 648 | `0x4042a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006ae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x4042a4` | **INT_MULT** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000852, 8), (const, 0x4, 8)` | Integer multiplication |
| 650 | `0x4042a4` | **CAST** | `(unique, 0x10000852, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 651 | `0x4042a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006b6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x4042a8` | **INT_MULT** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000085a, 8), (const, 0x4, 8)` | Integer multiplication |
| 653 | `0x4042a8` | **CAST** | `(unique, 0x1000085a, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 654 | `0x4042ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x4042ac` | **INT_MULT** | `(unique, 0x100006be, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8)` | Integer multiplication |
| 656 | `0x4042ac` | **CAST** | `(unique, 0x10000862, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 657 | `0x4042b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006c6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x4042b0` | **INT_MULT** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000086a, 8), (const, 0x4, 8)` | Integer multiplication |
| 659 | `0x4042b0` | **CAST** | `(unique, 0x1000086a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 660 | `0x4042b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x4042b4` | **INT_MULT** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000872, 8), (const, 0x4, 8)` | Integer multiplication |
| 662 | `0x4042b4` | **CAST** | `(unique, 0x10000872, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 663 | `0x4042b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x4042b8` | **INT_MULT** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000087a, 8), (const, 0x4, 8)` | Integer multiplication |
| 665 | `0x4042b8` | **CAST** | `(unique, 0x1000087a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 666 | `0x4042bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006de, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x4042bc` | **INT_MULT** | `(unique, 0x100006de, 8)` | `(unique, 0x10000882, 8), (const, 0x4, 8)` | Integer multiplication |
| 668 | `0x4042bc` | **CAST** | `(unique, 0x10000882, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 669 | `0x4042c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006e6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x4042c0` | **INT_MULT** | `(unique, 0x100006e6, 8)` | `(unique, 0x1000088a, 8), (const, 0x4, 8)` | Integer multiplication |
| 671 | `0x4042c0` | **CAST** | `(unique, 0x1000088a, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 672 | `0x4042c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006ee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x4042c4` | **INT_MULT** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000892, 8), (const, 0x4, 8)` | Integer multiplication |
| 674 | `0x4042c4` | **CAST** | `(unique, 0x10000892, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 675 | `0x4042c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006f6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x4042c8` | **INT_MULT** | `(unique, 0x100006f6, 8)` | `(unique, 0x1000089a, 8), (const, 0x4, 8)` | Integer multiplication |
| 677 | `0x4042c8` | **CAST** | `(unique, 0x1000089a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 678 | `0x4042cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100006fe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x4042cc` | **INT_MULT** | `(unique, 0x100006fe, 8)` | `(unique, 0x100008a2, 8), (const, 0x4, 8)` | Integer multiplication |
| 680 | `0x4042cc` | **CAST** | `(unique, 0x100008a2, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 681 | `0x4042d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000706, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x4042d0` | **INT_MULT** | `(unique, 0x10000706, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Integer multiplication |
| 683 | `0x4042d0` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 684 | `0x4042d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000070e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x4042d4` | **INT_MULT** | `(unique, 0x1000070e, 8)` | `(unique, 0x100008b2, 8), (const, 0x4, 8)` | Integer multiplication |
| 686 | `0x4042d4` | **CAST** | `(unique, 0x100008b2, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 687 | `0x4042d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000716, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x4042d8` | **INT_MULT** | `(unique, 0x10000716, 8)` | `(unique, 0x100008ba, 8), (const, 0x4, 8)` | Integer multiplication |
| 689 | `0x4042d8` | **CAST** | `(unique, 0x100008ba, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 690 | `0x4042dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000071e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x4042dc` | **INT_MULT** | `(unique, 0x1000071e, 8)` | `(unique, 0x100008c2, 8), (const, 0x4, 8)` | Integer multiplication |
| 692 | `0x4042dc` | **CAST** | `(unique, 0x100008c2, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 693 | `0x4042e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008ca, 8)` | Store value to memory address |
| 694 | `0x4042e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4042e0` | **PTRADD** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x4042e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4042e0` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 698 | `0x4042e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008d2, 8)` | Store value to memory address |
| 699 | `0x4042e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4042e4` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x4042e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4042e4` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 703 | `0x4042e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008da, 8)` | Store value to memory address |
| 704 | `0x4042e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4042e8` | **PTRADD** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x4042e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4042e8` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 708 | `0x4042ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e2, 8)` | Store value to memory address |
| 709 | `0x4042ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4042ec` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4042ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4042ec` | **CAST** | `(unique, 0x100008e2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 713 | `0x4042f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008ea, 8)` | Store value to memory address |
| 714 | `0x4042f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4042f0` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x4042f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4042f0` | **CAST** | `(unique, 0x100008ea, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 718 | `0x4042f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008f2, 8)` | Store value to memory address |
| 719 | `0x4042f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4042f4` | **PTRADD** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x4042f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4042f4` | **CAST** | `(unique, 0x100008f2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 723 | `0x4042f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 724 | `0x4042f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4042f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x4042f8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4042fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 728 | `0x4042fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4042fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x4042fc` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x404300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008fa, 8)` | Store value to memory address |
| 732 | `0x404300` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x404300` | **PTRADD** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x404300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000516, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x404300` | **CAST** | `(unique, 0x100008fa, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 736 | `0x404304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000902, 8)` | Store value to memory address |
| 737 | `0x404304` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x404304` | **PTRADD** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x404304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000526, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x404304` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 741 | `0x404308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000090a, 8)` | Store value to memory address |
| 742 | `0x404308` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x404308` | **PTRADD** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x404308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x404308` | **CAST** | `(unique, 0x1000090a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 746 | `0x40430c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000912, 8)` | Store value to memory address |
| 747 | `0x40430c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x40430c` | **PTRADD** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x40430c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x40430c` | **CAST** | `(unique, 0x10000912, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 751 | `0x404310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 752 | `0x404310` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x404310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x404310` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x404314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 756 | `0x404314` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x404314` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x404314` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x404318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 760 | `0x404318` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x404318` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x404318` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x40431c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 764 | `0x40431c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x40431c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x40431c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x404320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000091a, 8)` | Store value to memory address |
| 768 | `0x404320` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x404320` | **PTRADD** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x404320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000596, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x404320` | **CAST** | `(unique, 0x1000091a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 772 | `0x404324` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 773 | `0x404324` | **CBRANCH** | `` | `(ram, 0x404354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 774 | `0x404328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (const, 0x0, 4)` | Store value to memory address |
| 775 | `0x404328` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x404328` | **CAST** | `(unique, 0x10000922, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 777 | `0x40432c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8)` | Load value from memory address |
| 778 | `0x40432c` | **PTRADD** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x40432c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x40432c` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 781 | `0x404330` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 782 | `0x404334` | **CBRANCH** | `` | `(ram, 0x404354, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 783 | `0x404338` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 784 | `0x40433c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 785 | `0x40433c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x40433c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x40433c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x40433c` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x404340` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 790 | `0x404340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x404340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000932, 8), (const, 0x0, 4)` | Store value to memory address |
| 792 | `0x404340` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x404340` | **CAST** | `(unique, 0x10000932, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 794 | `0x404344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 795 | `0x404344` | **PTRADD** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x404344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x404344` | **CAST** | `(unique, 0x1000093a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 798 | `0x404348` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 799 | `0x404348` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 800 | `0x404348` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x40434c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 802 | `0x404350` | **CBRANCH** | `` | `(ram, 0x40433c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 803 | `0x404354` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x404360` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x47c35000, 4), (register, 0x5100, 4)` | Floating-point division |
| 805 | `0x404368` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3d449ba6, 4), (register, 0x5020, 4)` | Direct function call |
| 806 | `0x404368` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x40436c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 808 | `0x40436c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x40436c` | **PTRADD** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x40436c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x40436c` | **INT_ADD** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000942, 8), (const, 0x4, 8)` | Integer addition |
| 812 | `0x40436c` | **CAST** | `(unique, 0x10000942, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 813 | `0x40436c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000094a, 8)` | Type cast without changing bit representation |
| 814 | `0x404370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000952, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 815 | `0x404370` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x404370` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x404370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x404370` | **CAST** | `(unique, 0x10000952, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 819 | `0x40437c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 820 | `0x40437c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x40437c` | **PTRADD** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x40437c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x40437c` | **INT_ADD** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x4, 8)` | Integer addition |
| 824 | `0x40437c` | **CAST** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000606, 8)` | Type cast without changing bit representation |
| 825 | `0x40437c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000962, 8)` | Type cast without changing bit representation |
| 826 | `0x404380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 827 | `0x404380` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x404380` | **PTRADD** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x404380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x404380` | **CAST** | `(unique, 0x1000096a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 831 | `0x404384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000972, 8), (register, 0x4050, 4)` | Store value to memory address |
| 832 | `0x404384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 833 | `0x404384` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x404384` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x404384` | **PTRADD** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x404384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000626, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x404384` | **PTRADD** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x404384` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x404384` | **INT_ADD** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x4, 8)` | Integer addition |
| 840 | `0x404384` | **CAST** | `(unique, 0x10000972, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 841 | `0x404384` | **CAST** | `(unique, 0x1000097a, 8)` | `(unique, 0x1000063e, 8)` | Type cast without changing bit representation |
| 842 | `0x404384` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000982, 8)` | Type cast without changing bit representation |
| 843 | `0x404388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098a, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 844 | `0x404388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 845 | `0x404388` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x404388` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x404388` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x404388` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x404388` | **PTRADD** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x404388` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x404388` | **INT_ADD** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000992, 8), (const, 0x4, 8)` | Integer addition |
| 852 | `0x404388` | **CAST** | `(unique, 0x1000098a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 853 | `0x404388` | **CAST** | `(unique, 0x10000992, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 854 | `0x404388` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000099a, 8)` | Type cast without changing bit representation |
| 855 | `0x40438c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 856 | `0x40438c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x40438c` | **PTRADD** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x40438c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x40438c` | **INT_ADD** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x4, 8)` | Integer addition |
| 860 | `0x40438c` | **CAST** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000067e, 8)` | Type cast without changing bit representation |
| 861 | `0x40438c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009aa, 8)` | Type cast without changing bit representation |
| 862 | `0x404390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b2, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 863 | `0x404390` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x404390` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x404390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x404390` | **CAST** | `(unique, 0x100009b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 867 | `0x404394` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 868 | `0x4043b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 869 | `0x4043b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 870 | `0x4043b0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 871 | `0x4043b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 872 | `0x4043b0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 873 | `0x4043b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT2FLOAT | P-code operation |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var23 | (register, 0x4078, 8) | ? | — | 2282 | 3468 | 1186 |
| p_Var23 | (register, 0x4078, 8) | ? | — | 637 | 3441 | 2804 |
| p_Var23 | (register, 0x4078, 8) | ? | — | 1513 | 2282 | 769 |
| effect | (register, 0x4000, 8) | ? | — | 3215 | 3407 | 192 |
| p_Var22 | (register, 0x4070, 8) | ? | — | 2258 | 3465 | 1207 |
| p_Var22 | (register, 0x4070, 8) | ? | — | 576 | 3439 | 2863 |
| p_Var22 | (register, 0x4070, 8) | ? | — | 1507 | 2258 | 751 |
| Device | (register, 0x4008, 8) | ? | — | 3214 | 3214 | 0 |
| p_Var25 | (register, 0x4088, 8) | ? | — | 2330 | 3474 | 1144 |
| p_Var25 | (register, 0x4088, 8) | ? | — | 759 | 3445 | 2686 |
| p_Var25 | (register, 0x4088, 8) | ? | — | 1525 | 2330 | 805 |
| p_Var24 | (register, 0x4080, 8) | ? | — | 2306 | 3471 | 1165 |
| p_Var24 | (register, 0x4080, 8) | ? | — | 698 | 3443 | 2745 |
| p_Var24 | (register, 0x4080, 8) | ? | — | 1519 | 2306 | 787 |
| p_Var19 | (register, 0x4060, 8) | ? | — | 2201 | 3473 | 1272 |
| p_Var19 | (register, 0x4060, 8) | ? | — | 454 | 3435 | 2981 |
| p_Var19 | (register, 0x4060, 8) | ? | — | 1523 | 2201 | 678 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 2177 | 3470 | 1293 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 393 | 3433 | 3040 |
| p_Var18 | (register, 0x4058, 8) | ? | — | 1517 | 2177 | 660 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 405 | 408 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 402 | 405 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 399 | 402 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 396 | 399 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 466 | 469 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 463 | 466 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 460 | 463 | 3 |
| uVar21 | (unique, 0x5a100, 4) | ? | — | 457 | 460 | 3 |
| uVar21 | (register, 0x4070, 4) | ? | — | 441 | 457 | 16 |
| uVar21 | (register, 0x40c8, 4) | ? | — | 502 | 1363 | 861 |
| p_Var20 | (register, 0x4068, 8) | ? | — | 2225 | 3463 | 1238 |
| p_Var20 | (register, 0x4068, 8) | ? | — | 515 | 3438 | 2923 |
| p_Var20 | (register, 0x4068, 8) | ? | — | 1503 | 2225 | 722 |
| uVar31 | (unique, 0x5a100, 4) | ? | — | 588 | 591 | 3 |
| uVar31 | (unique, 0x5a100, 4) | ? | — | 585 | 588 | 3 |
| uVar31 | (unique, 0x5a100, 4) | ? | — | 582 | 585 | 3 |
| uVar31 | (unique, 0x5a100, 4) | ? | — | 579 | 582 | 3 |
| uVar31 | (register, 0x40d8, 4) | ? | — | 624 | 1371 | 747 |
| uVar30 | (unique, 0x5a100, 4) | ? | — | 527 | 530 | 3 |
| uVar30 | (unique, 0x5a100, 4) | ? | — | 524 | 527 | 3 |
| uVar30 | (unique, 0x5a100, 4) | ? | — | 521 | 524 | 3 |
| uVar30 | (unique, 0x5a100, 4) | ? | — | 518 | 521 | 3 |
| uVar30 | (register, 0x40d0, 4) | ? | — | 563 | 1369 | 806 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1359 | 1361 | 2 |
| fVar33 | (register, 0x5100, 4) | ? | — | 65 | 3426 | 3361 |
| uVar32 | (unique, 0x5a100, 4) | ? | — | 649 | 652 | 3 |
| uVar32 | (unique, 0x5a100, 4) | ? | — | 646 | 649 | 3 |
| uVar32 | (unique, 0x5a100, 4) | ? | — | 643 | 646 | 3 |
| uVar32 | (unique, 0x5a100, 4) | ? | — | 640 | 643 | 3 |
| uVar32 | (register, 0x40e0, 4) | ? | — | 685 | 1385 | 700 |
| uVar27 | (unique, 0x5a100, 4) | ? | — | 222 | 225 | 3 |
| uVar27 | (unique, 0x5a100, 4) | ? | — | 219 | 222 | 3 |
| uVar27 | (unique, 0x5a100, 4) | ? | — | 216 | 219 | 3 |
| uVar27 | (unique, 0x5a100, 4) | ? | — | 213 | 216 | 3 |
| uVar27 | (register, 0x40b0, 4) | ? | — | 258 | 1377 | 1119 |
| p_Var26 | (register, 0x4090, 8) | ? | — | 2354 | 3466 | 1112 |
| p_Var26 | (register, 0x4090, 8) | ? | — | 820 | 3448 | 2628 |
| p_Var26 | (register, 0x4090, 8) | ? | — | 1509 | 2354 | 845 |
| uVar29 | (unique, 0x5a100, 4) | ? | — | 344 | 347 | 3 |
| uVar29 | (unique, 0x5a100, 4) | ? | — | 341 | 344 | 3 |
| uVar29 | (unique, 0x5a100, 4) | ? | — | 338 | 341 | 3 |
| uVar29 | (unique, 0x5a100, 4) | ? | — | 335 | 338 | 3 |
| uVar29 | (register, 0x40c0, 4) | ? | — | 380 | 1383 | 1003 |
| uVar28 | (unique, 0x5a100, 4) | ? | — | 283 | 286 | 3 |
| uVar28 | (unique, 0x5a100, 4) | ? | — | 280 | 283 | 3 |
| uVar28 | (unique, 0x5a100, 4) | ? | — | 277 | 280 | 3 |
| uVar28 | (unique, 0x5a100, 4) | ? | — | 274 | 277 | 3 |
| uVar28 | (register, 0x40b8, 4) | ? | — | 319 | 1381 | 1062 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 710 | 713 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 707 | 710 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 704 | 707 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 701 | 704 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 771 | 774 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 768 | 771 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 765 | 768 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 762 | 765 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 832 | 835 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 829 | 832 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 826 | 829 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 823 | 826 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 893 | 896 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 890 | 893 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 887 | 890 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 884 | 887 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 954 | 957 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 951 | 954 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 948 | 951 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 945 | 948 | 3 |
| uVar1 | (register, 0x4000, 4) | ? | — | 746 | 762 | 16 |
| uVar1 | (register, 0x4010, 4) | ? | — | 807 | 823 | 16 |
| uVar1 | (register, 0x4018, 4) | ? | — | 868 | 884 | 16 |
| uVar1 | (register, 0x4020, 4) | ? | — | 929 | 945 | 16 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 990 | 1387 | 397 |
| p_Var7 | (register, 0x4028, 8) | ? | — | 2011 | 3478 | 1467 |
| p_Var7 | (register, 0x4028, 8) | ? | — | 1111 | 3458 | 2347 |
| p_Var7 | (register, 0x4028, 8) | ? | — | 1533 | 2011 | 478 |
| p_Var6 | (register, 0x4020, 8) | ? | — | 2003 | 3477 | 1474 |
| p_Var6 | (register, 0x4020, 8) | ? | — | 1062 | 3456 | 2394 |
| p_Var6 | (register, 0x4020, 8) | ? | — | 1531 | 2003 | 472 |
| p_Var9 | (register, 0x4030, 8) | ? | — | 2029 | 3476 | 1447 |
| p_Var9 | (register, 0x4030, 8) | ? | — | 1116 | 2029 | 913 |
| p_Var9 | (register, 0x4030, 8) | ? | — | 1529 | 2029 | 500 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1088 | 1105 | 17 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1015 | 1018 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1012 | 1015 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1009 | 1012 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1006 | 1009 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1074 | 1077 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1071 | 1074 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1068 | 1071 | 3 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 1065 | 1068 | 3 |
| uVar8 | (register, 0x4030, 4) | ? | — | 1040 | 1065 | 25 |
| p_Var3 | (register, 0x4008, 8) | ? | — | 1952 | 3469 | 1517 |
| p_Var3 | (register, 0x4008, 8) | ? | — | 881 | 3450 | 2569 |
| p_Var3 | (register, 0x4008, 8) | ? | — | 1515 | 1952 | 437 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 1939 | 3490 | 1551 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 1115 | 1939 | 824 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 1497 | 1939 | 442 |
| p_Var5 | (register, 0x4018, 8) | ? | — | 1986 | 3475 | 1489 |
| p_Var5 | (register, 0x4018, 8) | ? | — | 1003 | 3454 | 2451 |
| p_Var5 | (register, 0x4018, 8) | ? | — | 1527 | 1986 | 459 |
| p_Var4 | (register, 0x4010, 8) | ? | — | 1969 | 3472 | 1503 |
| p_Var4 | (register, 0x4010, 8) | ? | — | 942 | 3452 | 2510 |
| p_Var4 | (register, 0x4010, 8) | ? | — | 1521 | 1969 | 448 |
| p_Var15 | (register, 0x4048, 8) | ? | — | 2119 | 3464 | 1345 |
| p_Var15 | (register, 0x4048, 8) | ? | — | 271 | 3430 | 3159 |
| p_Var15 | (register, 0x4048, 8) | ? | — | 1505 | 2119 | 614 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 167 | 2785 | 2618 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 291 | 2817 | 2526 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 352 | 2833 | 2481 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 413 | 2849 | 2436 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 474 | 2865 | 2391 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 535 | 2881 | 2346 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 596 | 2897 | 2301 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 657 | 2913 | 2256 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 718 | 2929 | 2211 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 779 | 2945 | 2166 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 840 | 2961 | 2121 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 901 | 2977 | 2076 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 962 | 2993 | 2031 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1023 | 3009 | 1986 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1082 | 3024 | 1942 |
| iVar14 | (register, 0x4000, 4) | ? | — | 791 | 2945 | 2154 |
| iVar14 | (register, 0x4000, 4) | ? | — | 2945 | 2946 | 1 |
| iVar14 | (register, 0x4000, 4) | ? | — | 852 | 2961 | 2109 |
| iVar14 | (register, 0x4000, 4) | ? | — | 2961 | 2962 | 1 |
| iVar14 | (register, 0x4000, 4) | ? | — | 913 | 2977 | 2064 |
| iVar14 | (register, 0x4000, 4) | ? | — | 2977 | 2978 | 1 |
| iVar14 | (register, 0x4000, 4) | ? | — | 974 | 2993 | 2019 |
| iVar14 | (register, 0x4000, 4) | ? | — | 2993 | 2994 | 1 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1038 | 3009 | 1971 |
| iVar14 | (register, 0x4000, 4) | ? | — | 3009 | 3010 | 1 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1093 | 3024 | 1931 |
| iVar14 | (register, 0x4000, 4) | ? | — | 3024 | 3025 | 1 |
| iVar14 | (register, 0x4048, 4) | ? | — | 179 | 2785 | 2606 |
| iVar14 | (register, 0x4048, 4) | ? | — | 2785 | 2786 | 1 |
| iVar14 | (register, 0x4058, 4) | ? | — | 303 | 2817 | 2514 |
| iVar14 | (register, 0x4058, 4) | ? | — | 2817 | 2818 | 1 |
| iVar14 | (register, 0x4060, 4) | ? | — | 364 | 2833 | 2469 |
| iVar14 | (register, 0x4060, 4) | ? | — | 2833 | 2834 | 1 |
| iVar14 | (register, 0x4068, 4) | ? | — | 425 | 2849 | 2424 |
| iVar14 | (register, 0x4068, 4) | ? | — | 2849 | 2850 | 1 |
| iVar14 | (register, 0x4070, 4) | ? | — | 486 | 2865 | 2379 |
| iVar14 | (register, 0x4070, 4) | ? | — | 2865 | 2866 | 1 |
| iVar14 | (register, 0x4078, 4) | ? | — | 547 | 2881 | 2334 |
| iVar14 | (register, 0x4078, 4) | ? | — | 2881 | 2882 | 1 |
| iVar14 | (register, 0x4080, 4) | ? | — | 608 | 2897 | 2289 |
| iVar14 | (register, 0x4080, 4) | ? | — | 2897 | 2898 | 1 |
| iVar14 | (register, 0x4088, 4) | ? | — | 669 | 2913 | 2244 |
| iVar14 | (register, 0x4088, 4) | ? | — | 2913 | 2914 | 1 |
| iVar14 | (register, 0x4090, 4) | ? | — | 730 | 2929 | 2199 |
| iVar14 | (register, 0x4090, 4) | ? | — | 2929 | 2930 | 1 |
| p_Var17 | (register, 0x4050, 8) | ? | — | 2153 | 3467 | 1314 |
| p_Var17 | (register, 0x4050, 8) | ? | — | 332 | 3431 | 3099 |
| p_Var17 | (register, 0x4050, 8) | ? | — | 1511 | 2153 | 642 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 230 | 2801 | 2571 |
| iVar16 | (register, 0x4050, 4) | ? | — | 242 | 2801 | 2559 |
| iVar16 | (register, 0x4050, 4) | ? | — | 2801 | 2802 | 1 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 2081 | 3462 | 1381 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 208 | 3428 | 3220 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 1501 | 2081 | 580 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 111 | 2769 | 2658 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1324 | 1328 | 4 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 1093 | 1537 | 444 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 1057 | 1093 | 36 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 981 | 1057 | 76 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 920 | 981 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 859 | 920 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 798 | 859 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 737 | 798 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 674 | 737 | 63 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 613 | 674 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 552 | 613 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 491 | 552 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 432 | 491 | 59 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 369 | 432 | 63 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 308 | 369 | 61 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 247 | 308 | 61 |
| uVar10 | (unique, 0x5a100, 4) | ? | — | 103 | 106 | 3 |
| uVar10 | (unique, 0x5a100, 4) | ? | — | 100 | 103 | 3 |
| uVar10 | (unique, 0x5a100, 4) | ? | — | 97 | 100 | 3 |
| uVar10 | (unique, 0x5a100, 4) | ? | — | 94 | 97 | 3 |
| uVar10 | (register, 0x4040, 4) | ? | — | 80 | 94 | 14 |
| uVar10 | (register, 0x4040, 4) | ? | — | 123 | 2769 | 2646 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2769 | 2770 | 1 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 159 | 162 | 3 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 156 | 159 | 3 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 153 | 156 | 3 |
| uVar13 | (unique, 0x5a100, 4) | ? | — | 150 | 153 | 3 |
| uVar13 | (register, 0x4048, 4) | ? | — | 133 | 150 | 17 |
| uVar13 | (register, 0x4050, 4) | ? | — | 195 | 1375 | 1180 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1315 | 2080 | 765 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1308 | 2080 | 772 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1327 | 2080 | 753 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var23 | (register, 0x4078, 8) | 0x40429c | CAST@0x4042b4 |
| p_Var22 | (register, 0x4070, 8) | 0x40429c | CAST@0x4042a8 |
| p_Var25 | (register, 0x4088, 8) | 0x40429c | CAST@0x4042cc |
| p_Var24 | (register, 0x4080, 8) | 0x40429c | CAST@0x4042c0 |
| p_Var19 | (register, 0x4060, 8) | 0x40429c | CAST@0x4042c8 |
| p_Var18 | (register, 0x4058, 8) | 0x40429c | CAST@0x4042bc |
| p_Var20 | (register, 0x4068, 8) | 0x40429c | CAST@0x4042a0 |
| p_Var26 | (register, 0x4090, 8) | 0x40429c | CAST@0x4042ac |
| p_Var7 | (register, 0x4028, 8) | 0x40429c | CAST@0x4042dc |
| p_Var6 | (register, 0x4020, 8) | 0x40429c | CAST@0x4042d8 |
| p_Var9 | (register, 0x4030, 8) | 0x40429c | CAST@0x4042d4 |
| p_Var3 | (register, 0x4008, 8) | 0x40429c | CAST@0x4042b8 |
| p_Var2 | (register, 0x4000, 8) | 0x40429c | PTRADD@0x40429c, PTRADD@0x4042a0, PTRADD@0x4042a4, PTRADD@0x4042a8, PTRADD@0x4042ac, PT... |
| p_Var5 | (register, 0x4018, 8) | 0x40429c | CAST@0x4042d0 |
| p_Var4 | (register, 0x4010, 8) | 0x40429c | CAST@0x4042c4 |
| p_Var15 | (register, 0x4048, 8) | 0x40429c | CAST@0x4042a4 |
| iVar14 | (register, 0x4000, 4) | 0x404070 | INT_ADD@0x404078, INT_ADD@0x404080 |
| iVar14 | (register, 0x4000, 4) | 0x4040b8 | INT_ADD@0x4040c0, INT_ADD@0x4040c8 |
| iVar14 | (register, 0x4000, 4) | 0x404100 | INT_ADD@0x404108, INT_ADD@0x404110 |
| iVar14 | (register, 0x4000, 4) | 0x404148 | INT_ADD@0x404150, INT_ADD@0x404158 |
| iVar14 | (register, 0x4000, 4) | 0x404190 | INT_ADD@0x404198, INT_ADD@0x4041a8 |
| iVar14 | (register, 0x4000, 4) | 0x4041d4 | INT_ADD@0x4041d8, INT_ADD@0x4041dc |
| iVar14 | (register, 0x4048, 4) | 0x403d9c | INT_ADD@0x403da4, INT_ADD@0x403dac |
| iVar14 | (register, 0x4058, 4) | 0x403e30 | INT_ADD@0x403e38, INT_ADD@0x403e3c |
| iVar14 | (register, 0x4060, 4) | 0x403e78 | INT_ADD@0x403e80, INT_ADD@0x403e84 |
| iVar14 | (register, 0x4068, 4) | 0x403ec0 | INT_ADD@0x403ec8, INT_ADD@0x403ed0 |
| iVar14 | (register, 0x4070, 4) | 0x403f08 | INT_ADD@0x403f10, INT_ADD@0x403f14 |
| iVar14 | (register, 0x4078, 4) | 0x403f50 | INT_ADD@0x403f58, INT_ADD@0x403f5c |
| iVar14 | (register, 0x4080, 4) | 0x403f98 | INT_ADD@0x403fa0, INT_ADD@0x403fa4 |
| iVar14 | (register, 0x4088, 4) | 0x403fe0 | INT_ADD@0x403fe8, INT_ADD@0x403fec |
| iVar14 | (register, 0x4090, 4) | 0x404028 | INT_ADD@0x404030, INT_ADD@0x404038 |
| p_Var17 | (register, 0x4050, 8) | 0x40429c | CAST@0x4042b0 |
| iVar16 | (register, 0x4050, 4) | 0x403de8 | INT_ADD@0x403df0, INT_ADD@0x403df4 |
| p_Var11 | (register, 0x4040, 8) | 0x40429c | CAST@0x40429c |
| uVar10 | (register, 0x4040, 4) | 0x403d54 | INT_SUB@0x403d5c, INT_ZEXT@0x403d64, INT_ADD@0x403dac |
| uVar12 | (register, 0x4040, 8) | 0x40433c | INT_MULT@0x404340, SUBPIECE@0x404348 |

### SSA Def-Use Graph

Nodes: 214 | Edges: 715

## Decompiler AST

Nodes: 1812 | Edges: 1811

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403ce4 | — |
| block_1 | BlockNode | B1 | 0x403d50 | — |
| block_2 | BlockNode | B2 | 0x403d34 | — |
| block_3 | BlockNode | B3 | 0x403d54 | — |
| block_4 | BlockNode | B4 | 0x403d98 | — |
| block_5 | BlockNode | B5 | 0x403d7c | — |
| block_6 | BlockNode | B6 | 0x403d9c | — |
| block_7 | BlockNode | B7 | 0x403de4 | — |
| block_8 | BlockNode | B8 | 0x403dc8 | — |
| block_9 | BlockNode | B9 | 0x403de8 | — |
| block_10 | BlockNode | B10 | 0x403e2c | — |
| block_11 | BlockNode | B11 | 0x403e10 | — |
| block_12 | BlockNode | B12 | 0x403e30 | — |
| block_13 | BlockNode | B13 | 0x403e74 | — |
| block_14 | BlockNode | B14 | 0x403e58 | — |
| block_15 | BlockNode | B15 | 0x403e78 | — |
| block_16 | BlockNode | B16 | 0x403ebc | — |
| block_17 | BlockNode | B17 | 0x403ea0 | — |
| block_18 | BlockNode | B18 | 0x403ec0 | — |
| block_19 | BlockNode | B19 | 0x403f04 | — |
| block_20 | BlockNode | B20 | 0x403ee8 | — |
| block_21 | BlockNode | B21 | 0x403f08 | — |
| block_22 | BlockNode | B22 | 0x403f4c | — |
| block_23 | BlockNode | B23 | 0x403f30 | — |
| block_24 | BlockNode | B24 | 0x403f50 | — |
| block_25 | BlockNode | B25 | 0x403f94 | — |
| block_26 | BlockNode | B26 | 0x403f78 | — |
| block_27 | BlockNode | B27 | 0x403f98 | — |
| block_28 | BlockNode | B28 | 0x403fdc | — |
| block_29 | BlockNode | B29 | 0x403fc0 | — |
| block_30 | BlockNode | B30 | 0x403fe0 | — |
| block_31 | BlockNode | B31 | 0x404024 | — |
| block_32 | BlockNode | B32 | 0x404008 | — |
| block_33 | BlockNode | B33 | 0x404028 | — |
| block_34 | BlockNode | B34 | 0x40406c | — |
| block_35 | BlockNode | B35 | 0x404050 | — |
| block_36 | BlockNode | B36 | 0x404070 | — |
| block_37 | BlockNode | B37 | 0x4040b4 | — |
| block_38 | BlockNode | B38 | 0x404098 | — |
| block_39 | BlockNode | B39 | 0x4040b8 | — |
| block_40 | BlockNode | B40 | 0x4040fc | — |
| block_41 | BlockNode | B41 | 0x4040e0 | — |
| block_42 | BlockNode | B42 | 0x404100 | — |
| block_43 | BlockNode | B43 | 0x404144 | — |
| block_44 | BlockNode | B44 | 0x404128 | — |
| block_45 | BlockNode | B45 | 0x404148 | — |
| block_46 | BlockNode | B46 | 0x40418c | — |
| block_47 | BlockNode | B47 | 0x404170 | — |
| block_48 | BlockNode | B48 | 0x404190 | — |
| block_49 | BlockNode | B49 | 0x4041d0 | — |
| block_50 | BlockNode | B50 | 0x4041b4 | — |
| block_51 | BlockNode | B51 | 0x4041d4 | — |
| block_52 | BlockNode | B52 | 0x4041fc | — |
| block_53 | BlockNode | B53 | 0x404210 | — |
| block_54 | BlockNode | B54 | 0x40423c | — |
| block_55 | BlockNode | B55 | 0x404394 | — |
| block_56 | BlockNode | B56 | 0x404250 | — |
| block_57 | BlockNode | B57 | 0x4041f0 | — |
| block_58 | BlockNode | B58 | 0x40429c | — |
| block_59 | BlockNode | B59 | 0x404328 | — |
| block_60 | BlockNode | B60 | 0x404338 | — |
| block_61 | BlockNode | B61 | 0x40433c | — |
| block_62 | BlockNode | B62 | 0x404354 | — |
| stmt_0 | StmtNode | load | 0x403d04 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403d04 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | call | 0x403d14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000726, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x403d14 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (unique, 0x10000726, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x403d1c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x403d20 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x403d24 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x403d28 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x403d2c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x403d30 | 9 |
| expr_19 | ExprNode | None (ram, 0x403d50, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x403d34 | 10 |
| expr_21 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x403d34 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x403d38 | 12 |
| expr_25 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x403d38 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x403d3c | 14 |
| expr_29 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x403d3c | 15 |
| expr_31 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x403d40 | 16 |
| expr_33 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x403d40 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x403d44 | 18 |
| expr_37 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x403d44 | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x403d48 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x403d4c | 21 |
| expr_43 | ExprNode | None (ram, 0x403d54, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x403d50 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x403d54 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x403d5c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | store | 0x403d60 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000072a, 8), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x403d60 | 26 |
| expr_53 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x403d60 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x403d60 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x403d60 | 29 |
| expr_59 | ExprNode | (unique, 0x1000072a, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x403d64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000732, 8) (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x403d64 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000732, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x403d68 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x403d6c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x403d70 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | store | 0x403d74 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x403d74 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x93, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x403d74 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x403d74 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x403d78 | 39 |
| expr_79 | ExprNode | None (ram, 0x403d98, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x403d7c | 40 |
| expr_81 | ExprNode | (unique, 0x7f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x403d7c | 41 |
| expr_83 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (unique, 0x7f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x403d80 | 42 |
| expr_85 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x403d80 | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x403d84 | 44 |
| expr_89 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x403d84 | 45 |
| expr_91 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x403d88 | 46 |
| expr_93 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x403d88 | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x403d8c | 48 |
| expr_97 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x403d8c | 49 |
| expr_99 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x403d90 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x403d94 | 51 |
| expr_103 | ExprNode | None (ram, 0x403d9c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x403d98 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x403d9c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x403da4 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | store | 0x403da8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x403da8 | 56 |
| expr_113 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x403da8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x403da8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x403da8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x403dac | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x403dac | 61 |
| expr_123 | ExprNode | (unique, 0x10000742, 8) (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x403dac | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x10000742, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x403db0 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3ac49ba6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x403db4 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x403db8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | store | 0x403dbc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x403dbc | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x403dbc | 68 |
| expr_137 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x403dbc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x403dc4 | 70 |
| expr_141 | ExprNode | None (ram, 0x403de4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x403dc8 | 71 |
| expr_143 | ExprNode | (unique, 0x7f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x403dc8 | 72 |
| expr_145 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (unique, 0x7f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x403dcc | 73 |
| expr_147 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x403dcc | 74 |
| expr_149 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x403dd0 | 75 |
| expr_151 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x403dd0 | 76 |
| expr_153 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x403dd4 | 77 |
| expr_155 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x403dd4 | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x403dd8 | 79 |
| expr_159 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x403dd8 | 80 |
| expr_161 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x403ddc | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x403de0 | 82 |
| expr_165 | ExprNode | None (ram, 0x403de8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x403de4 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x403de8 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x403df0 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x403df4 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x403df4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x23d00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x403df4 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (unique, 0x1000074a, 8) | — | — |
| stmt_178 | StmtNode | store | 0x403df8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x78c00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x403df8 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xfc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x403df8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x403df8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x403df8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000752, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x403dfc | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3b9374bc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x403e00 | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x403e04 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | store | 0x403e08 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x403e08 | 98 |
| expr_197 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x403e08 | 99 |
| expr_199 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x403e08 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x403e0c | 101 |
| expr_203 | ExprNode | None (ram, 0x403e2c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x403e10 | 102 |
| expr_205 | ExprNode | (unique, 0x7f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x403e10 | 103 |
| expr_207 | ExprNode | (unique, 0x5a100, 4) (register, 0x40b0, 4), (unique, 0x7f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x403e14 | 104 |
| expr_209 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x403e14 | 105 |
| expr_211 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x403e18 | 106 |
| expr_213 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x403e18 | 107 |
| expr_215 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x403e1c | 108 |
| expr_217 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x403e1c | 109 |
| expr_219 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x403e20 | 110 |
| expr_221 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x403e20 | 111 |
| expr_223 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x403e24 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x403e28 | 113 |
| expr_227 | ExprNode | None (ram, 0x403e30, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x403e2c | 114 |
| expr_229 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x403e30 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x403e38 | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x403e3c | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x403e3c | 118 |
| expr_237 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x403e3c | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (unique, 0x1000075a, 8) | — | — |
| stmt_240 | StmtNode | store | 0x403e40 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000762, 8), (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x403e40 | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x139, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x403e40 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x403e40 | 123 |
| expr_247 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x403e40 | 124 |
| expr_249 | ExprNode | (unique, 0x10000762, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x403e44 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3c5d2f1b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x403e48 | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x403e4c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | store | 0x403e50 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x403e50 | 129 |
| expr_259 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x14c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x403e50 | 130 |
| expr_261 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x403e50 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x403e54 | 132 |
| expr_265 | ExprNode | None (ram, 0x403e74, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x403e58 | 133 |
| expr_267 | ExprNode | (unique, 0x7f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x403e58 | 134 |
| expr_269 | ExprNode | (unique, 0x5a100, 4) (register, 0x40b8, 4), (unique, 0x7f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x403e5c | 135 |
| expr_271 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x403e5c | 136 |
| expr_273 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x403e60 | 137 |
| expr_275 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x403e60 | 138 |
| expr_277 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x403e64 | 139 |
| expr_279 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x403e64 | 140 |
| expr_281 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x403e68 | 141 |
| expr_283 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x403e68 | 142 |
| expr_285 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x403e6c | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x403e70 | 144 |
| expr_289 | ExprNode | None (ram, 0x403e78, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x403e74 | 145 |
| expr_291 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x403e78 | 146 |
| expr_293 | ExprNode | (register, 0x4060, 4) (unique, 0x22f00, 4), (register, 0x4060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x403e80 | 147 |
| expr_295 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0xffffffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x403e84 | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x403e84 | 149 |
| expr_299 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x403e84 | 150 |
| expr_301 | ExprNode | (register, 0x4060, 8) (unique, 0x1000076a, 8) | — | — |
| stmt_302 | StmtNode | store | 0x403e88 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x78c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x403e88 | 152 |
| expr_305 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x176, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x403e88 | 153 |
| expr_307 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x403e88 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x403e88 | 155 |
| expr_311 | ExprNode | (unique, 0x10000772, 8) (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x403e8c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3d25e354, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x403e90 | 157 |
| expr_315 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x403e94 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | store | 0x403e98 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x403e98 | 160 |
| expr_321 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x189, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x403e98 | 161 |
| expr_323 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x403e98 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x403e9c | 163 |
| expr_327 | ExprNode | None (ram, 0x403ebc, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x403ea0 | 164 |
| expr_329 | ExprNode | (unique, 0x7f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x403ea0 | 165 |
| expr_331 | ExprNode | (unique, 0x5a100, 4) (register, 0x40c0, 4), (unique, 0x7f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x403ea4 | 166 |
| expr_333 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x403ea4 | 167 |
| expr_335 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x403ea8 | 168 |
| expr_337 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x403ea8 | 169 |
| expr_339 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x403eac | 170 |
| expr_341 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x403eac | 171 |
| expr_343 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x403eb0 | 172 |
| expr_345 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x403eb0 | 173 |
| expr_347 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x403eb4 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x403eb8 | 175 |
| expr_351 | ExprNode | None (ram, 0x403ec0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x403ebc | 176 |
| expr_353 | ExprNode | (register, 0x4068, 4) (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x403ec0 | 177 |
| expr_355 | ExprNode | (register, 0x4068, 4) (unique, 0x22f00, 4), (register, 0x4068, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x403ec8 | 178 |
| expr_357 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xffffffff, 4) | — | — |
| stmt_358 | StmtNode | store | 0x403ecc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x403ecc | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1ac, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x403ecc | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x403ecc | 182 |
| expr_365 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x403ecc | 183 |
| expr_367 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x10000136, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x403ed0 | 184 |
| expr_369 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x23d00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x403ed0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000782, 8) (unique, 0x23d00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x403ed0 | 186 |
| expr_373 | ExprNode | (register, 0x4068, 8) (unique, 0x10000782, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x403ed4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3d81a36e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x403ed8 | 188 |
| expr_377 | ExprNode | (register, 0x4070, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x403edc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0xffffffff, 4) | — | — |
| stmt_380 | StmtNode | store | 0x403ee0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x403ee0 | 191 |
| expr_383 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1c6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x403ee0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x403ee0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x403ee4 | 194 |
| expr_389 | ExprNode | None (ram, 0x403f04, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x403ee8 | 195 |
| expr_391 | ExprNode | (unique, 0x7f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x403ee8 | 196 |
| expr_393 | ExprNode | (unique, 0x5a100, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x403eec | 197 |
| expr_395 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x403eec | 198 |
| expr_397 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x403ef0 | 199 |
| expr_399 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x403ef0 | 200 |
| expr_401 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x403ef4 | 201 |
| expr_403 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x403ef4 | 202 |
| expr_405 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x403ef8 | 203 |
| expr_407 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x403ef8 | 204 |
| expr_409 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x403efc | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x403f00 | 206 |
| expr_413 | ExprNode | None (ram, 0x403f08, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x403f04 | 207 |
| expr_415 | ExprNode | (register, 0x4070, 4) (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x403f08 | 208 |
| expr_417 | ExprNode | (register, 0x4070, 4) (unique, 0x22f00, 4), (register, 0x4070, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x403f10 | 209 |
| expr_419 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0xffffffff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x403f14 | 210 |
| expr_421 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x23d00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x403f14 | 211 |
| expr_423 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x23d00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x403f14 | 212 |
| expr_425 | ExprNode | (register, 0x4070, 8) (unique, 0x1000078a, 8) | — | — |
| stmt_426 | StmtNode | store | 0x403f18 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x78c00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x403f18 | 214 |
| expr_429 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x403f18 | 215 |
| expr_431 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x403f18 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x403f18 | 217 |
| expr_435 | ExprNode | (unique, 0x10000792, 8) (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403d04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x403d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 2 | 0x403d14 | (unique, 0x10000726, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000726, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x403d14 | (register, 0x5100, 4) = cast((unique, 0x10000726, 4)) | (register, 0x5100, 4) | (unique, 0x10000726, 4) | inferred |
| 4 | 0x403d1c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 5 | 0x403d20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 6 | 0x403d24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 7 | 0x403d28 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x403d2c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x403d30 | if ((register, 0x108, 1)) goto (ram, 0x403d50, 1) |  | (ram, 0x403d50, 1), (register, 0x108, 1) | inferred |
| 10 | 0x403d34 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 11 | 0x403d34 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | inferred |
| 12 | 0x403d38 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 13 | 0x403d38 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 14 | 0x403d3c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 15 | 0x403d3c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 16 | 0x403d40 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 17 | 0x403d40 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 18 | 0x403d44 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 19 | 0x403d44 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 20 | 0x403d48 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 21 | 0x403d4c | branch((ram, 0x403d54, 1)) |  | (ram, 0x403d54, 1) | inferred |
| 22 | 0x403d50 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x403d54 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x403d5c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x403d60 | *((unique, 0x1000072a, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072a, 8), (unique, 0x78c00, 4) | exact |
| 26 | 0x403d60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7e, 4) | inferred |
| 27 | 0x403d60 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x403d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8), (const, 0x18, 8) | inferred |
| 29 | 0x403d60 | (unique, 0x1000072a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000072a, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x403d64 | (unique, 0x10000732, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000732, 8) | (register, 0x4040, 4) | inferred |
| 31 | 0x403d64 | (register, 0x4040, 8) = cast((unique, 0x10000732, 8)) | (register, 0x4040, 8) | (unique, 0x10000732, 8) | inferred |
| 32 | 0x403d68 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3ecccccd, 4) | inferred |
| 33 | 0x403d6c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x403d70 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x403d74 | *((unique, 0x100000a6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8) | exact |
| 36 | 0x403d74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x93, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x93, 4) | inferred |
| 37 | 0x403d74 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 38 | 0x403d74 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 39 | 0x403d78 | if ((register, 0x108, 1)) goto (ram, 0x403d98, 1) |  | (ram, 0x403d98, 1), (register, 0x108, 1) | inferred |
| 40 | 0x403d7c | (unique, 0x7f00, 4) = int_right((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 41 | 0x403d7c | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 42 | 0x403d80 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 43 | 0x403d80 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 44 | 0x403d84 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 45 | 0x403d84 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 46 | 0x403d88 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 47 | 0x403d88 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 48 | 0x403d8c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 49 | 0x403d8c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 50 | 0x403d90 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 51 | 0x403d94 | branch((ram, 0x403d9c, 1)) |  | (ram, 0x403d9c, 1) | inferred |
| 52 | 0x403d98 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x403d9c | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 54 | 0x403da4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x403da8 | *((unique, 0x1000073a, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x78c00, 4) | exact |
| 56 | 0x403da8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb6, 4) | inferred |
| 57 | 0x403da8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 58 | 0x403da8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x403da8 | (unique, 0x1000073a, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100000b6, 8) | inferred |
| 60 | 0x403dac | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 61 | 0x403dac | (unique, 0x10000742, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000742, 8) | (unique, 0x23d00, 4) | inferred |
| 62 | 0x403dac | (register, 0x4048, 8) = cast((unique, 0x10000742, 8)) | (register, 0x4048, 8) | (unique, 0x10000742, 8) | inferred |
| 63 | 0x403db0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3ac49ba6, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3ac49ba6, 4) | inferred |
| 64 | 0x403db4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x403db8 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 66 | 0x403dbc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 67 | 0x403dbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd0, 4) | inferred |
| 68 | 0x403dbc | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 69 | 0x403dbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 70 | 0x403dc4 | if ((register, 0x108, 1)) goto (ram, 0x403de4, 1) |  | (ram, 0x403de4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x403dc8 | (unique, 0x7f00, 4) = int_right((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 72 | 0x403dc8 | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 73 | 0x403dcc | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 74 | 0x403dcc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 75 | 0x403dd0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 76 | 0x403dd0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 77 | 0x403dd4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 78 | 0x403dd4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 79 | 0x403dd8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 80 | 0x403dd8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 81 | 0x403ddc | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 82 | 0x403de0 | branch((ram, 0x403de8, 1)) |  | (ram, 0x403de8, 1) | inferred |
| 83 | 0x403de4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x403de8 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 85 | 0x403df0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 86 | 0x403df4 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | exact |
| 87 | 0x403df4 | (unique, 0x1000074a, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1000074a, 8) | (unique, 0x23d00, 4) | inferred |
| 88 | 0x403df4 | (register, 0x4050, 8) = cast((unique, 0x1000074a, 8)) | (register, 0x4050, 8) | (unique, 0x1000074a, 8) | inferred |
| 89 | 0x403df8 | *((unique, 0x10000752, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x78c00, 4) | exact |
| 90 | 0x403df8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfc, 4) | inferred |
| 91 | 0x403df8 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 92 | 0x403df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8) | inferred |
| 93 | 0x403df8 | (unique, 0x10000752, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000752, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x403dfc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3b9374bc, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3b9374bc, 4) | inferred |
| 95 | 0x403e00 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x403e04 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | inferred |
| 97 | 0x403e08 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 98 | 0x403e08 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10f, 4) | inferred |
| 99 | 0x403e08 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 100 | 0x403e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x18, 8) | inferred |
| 101 | 0x403e0c | if ((register, 0x108, 1)) goto (ram, 0x403e2c, 1) |  | (ram, 0x403e2c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x403e10 | (unique, 0x7f00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 103 | 0x403e10 | (unique, 0x5a100, 4) = int_or((register, 0x40b0, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40b0, 4), (unique, 0x7f00, 4) | inferred |
| 104 | 0x403e14 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 105 | 0x403e14 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 106 | 0x403e18 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 107 | 0x403e18 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 108 | 0x403e1c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 109 | 0x403e1c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 110 | 0x403e20 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 111 | 0x403e20 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 112 | 0x403e24 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 113 | 0x403e28 | branch((ram, 0x403e30, 1)) |  | (ram, 0x403e30, 1) | inferred |
| 114 | 0x403e2c | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 115 | 0x403e30 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 116 | 0x403e38 | (unique, 0x78c00, 4) = (register, 0x4058, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xffffffff, 4) | exact |
| 117 | 0x403e3c | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | exact |
| 118 | 0x403e3c | (unique, 0x1000075a, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1000075a, 8) | (unique, 0x23d00, 4) | inferred |
| 119 | 0x403e3c | (register, 0x4058, 8) = cast((unique, 0x1000075a, 8)) | (register, 0x4058, 8) | (unique, 0x1000075a, 8) | inferred |
| 120 | 0x403e40 | *((unique, 0x10000762, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000762, 8), (unique, 0x78c00, 4) | exact |
| 121 | 0x403e40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x139, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x139, 4) | inferred |
| 122 | 0x403e40 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 123 | 0x403e40 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x403e40 | (unique, 0x10000762, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x10000762, 8) | (unique, 0x100000f6, 8) | inferred |
| 125 | 0x403e44 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3c5d2f1b, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3c5d2f1b, 4) | inferred |
| 126 | 0x403e48 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x403e4c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 128 | 0x403e50 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 129 | 0x403e50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14c, 4) | inferred |
| 130 | 0x403e50 | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 131 | 0x403e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 132 | 0x403e54 | if ((register, 0x108, 1)) goto (ram, 0x403e74, 1) |  | (ram, 0x403e74, 1), (register, 0x108, 1) | inferred |
| 133 | 0x403e58 | (unique, 0x7f00, 4) = int_right((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 134 | 0x403e58 | (unique, 0x5a100, 4) = int_or((register, 0x40b8, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40b8, 4), (unique, 0x7f00, 4) | inferred |
| 135 | 0x403e5c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 136 | 0x403e5c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 137 | 0x403e60 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 138 | 0x403e60 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 139 | 0x403e64 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 140 | 0x403e64 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 141 | 0x403e68 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 142 | 0x403e68 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 143 | 0x403e6c | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 144 | 0x403e70 | branch((ram, 0x403e78, 1)) |  | (ram, 0x403e78, 1) | inferred |
| 145 | 0x403e74 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 146 | 0x403e78 | (register, 0x4060, 4) = phi((unique, 0x22f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 147 | 0x403e80 | (unique, 0x78c00, 4) = (register, 0x4060, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0xffffffff, 4) | exact |
| 148 | 0x403e84 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | exact |
| 149 | 0x403e84 | (unique, 0x1000076a, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1000076a, 8) | (unique, 0x23d00, 4) | inferred |
| 150 | 0x403e84 | (register, 0x4060, 8) = cast((unique, 0x1000076a, 8)) | (register, 0x4060, 8) | (unique, 0x1000076a, 8) | inferred |
| 151 | 0x403e88 | *((unique, 0x10000772, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x78c00, 4) | exact |
| 152 | 0x403e88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x176, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x176, 4) | inferred |
| 153 | 0x403e88 | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 154 | 0x403e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 155 | 0x403e88 | (unique, 0x10000772, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000772, 8) | (unique, 0xc000, 8) | inferred |
| 156 | 0x403e8c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3d25e354, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3d25e354, 4) | inferred |
| 157 | 0x403e90 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x403e94 | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | inferred |
| 159 | 0x403e98 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 160 | 0x403e98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x189, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x189, 4) | inferred |
| 161 | 0x403e98 | (unique, 0x1000011e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 162 | 0x403e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 163 | 0x403e9c | if ((register, 0x108, 1)) goto (ram, 0x403ebc, 1) |  | (ram, 0x403ebc, 1), (register, 0x108, 1) | inferred |
| 164 | 0x403ea0 | (unique, 0x7f00, 4) = int_right((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 165 | 0x403ea0 | (unique, 0x5a100, 4) = int_or((register, 0x40c0, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40c0, 4), (unique, 0x7f00, 4) | inferred |
| 166 | 0x403ea4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 167 | 0x403ea4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 168 | 0x403ea8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 169 | 0x403ea8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 170 | 0x403eac | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 171 | 0x403eac | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 172 | 0x403eb0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 173 | 0x403eb0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 174 | 0x403eb4 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 175 | 0x403eb8 | branch((ram, 0x403ec0, 1)) |  | (ram, 0x403ec0, 1) | inferred |
| 176 | 0x403ebc | (register, 0x4068, 4) = copy((const, 0x1, 4)) | (register, 0x4068, 4) | (const, 0x1, 4) | inferred |
| 177 | 0x403ec0 | (register, 0x4068, 4) = phi((unique, 0x22f00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 178 | 0x403ec8 | (unique, 0x78c00, 4) = (register, 0x4068, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xffffffff, 4) | exact |
| 179 | 0x403ecc | *((unique, 0x1000077a, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x78c00, 4) | exact |
| 180 | 0x403ecc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ac, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ac, 4) | inferred |
| 181 | 0x403ecc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 182 | 0x403ecc | (unique, 0x10000136, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x403ecc | (unique, 0x1000077a, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000136, 8) | inferred |
| 184 | 0x403ed0 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | exact |
| 185 | 0x403ed0 | (unique, 0x10000782, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000782, 8) | (unique, 0x23d00, 4) | inferred |
| 186 | 0x403ed0 | (register, 0x4068, 8) = cast((unique, 0x10000782, 8)) | (register, 0x4068, 8) | (unique, 0x10000782, 8) | inferred |
| 187 | 0x403ed4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3d81a36e, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3d81a36e, 4) | inferred |
| 188 | 0x403ed8 | (register, 0x4070, 4) = trunc((register, 0x5000, 4)) | (register, 0x4070, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x403edc | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0xffffffff, 4) | inferred |
| 190 | 0x403ee0 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 191 | 0x403ee0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1c6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1c6, 4) | inferred |
| 192 | 0x403ee0 | (unique, 0x1000013e, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 193 | 0x403ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 194 | 0x403ee4 | if ((register, 0x108, 1)) goto (ram, 0x403f04, 1) |  | (ram, 0x403f04, 1), (register, 0x108, 1) | inferred |
| 195 | 0x403ee8 | (unique, 0x7f00, 4) = int_right((register, 0x4070, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | inferred |
| 196 | 0x403ee8 | (unique, 0x5a100, 4) = int_or((register, 0x4070, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | inferred |
| 197 | 0x403eec | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 198 | 0x403eec | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 199 | 0x403ef0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 200 | 0x403ef0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 201 | 0x403ef4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 202 | 0x403ef4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 203 | 0x403ef8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 204 | 0x403ef8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 205 | 0x403efc | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 206 | 0x403f00 | branch((ram, 0x403f08, 1)) |  | (ram, 0x403f08, 1) | inferred |
| 207 | 0x403f04 | (register, 0x4070, 4) = copy((const, 0x1, 4)) | (register, 0x4070, 4) | (const, 0x1, 4) | inferred |
| 208 | 0x403f08 | (register, 0x4070, 4) = phi((unique, 0x22f00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x22f00, 4), (register, 0x4070, 4) | inferred |
| 209 | 0x403f10 | (unique, 0x78c00, 4) = (register, 0x4070, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0xffffffff, 4) | exact |
| 210 | 0x403f14 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x23d00, 4) | exact |
| 211 | 0x403f14 | (unique, 0x1000078a, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1000078a, 8) | (unique, 0x23d00, 4) | inferred |
| 212 | 0x403f14 | (register, 0x4070, 8) = cast((unique, 0x1000078a, 8)) | (register, 0x4070, 8) | (unique, 0x1000078a, 8) | inferred |
| 213 | 0x403f18 | *((unique, 0x10000792, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x78c00, 4) | exact |
| 214 | 0x403f18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f0, 4) | inferred |
| 215 | 0x403f18 | (unique, 0x1000014e, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 216 | 0x403f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 217 | 0x403f18 | (unique, 0x10000792, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000792, 8) | (unique, 0xc000, 8) | inferred |
| 218 | 0x403f1c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3c7765fe, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3c7765fe, 4) | inferred |
| 219 | 0x403f20 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 220 | 0x403f24 | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | inferred |
| 221 | 0x403f28 | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 222 | 0x403f28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x203, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x203, 4) | inferred |
| 223 | 0x403f28 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 224 | 0x403f28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 225 | 0x403f2c | if ((register, 0x108, 1)) goto (ram, 0x403f4c, 1) |  | (ram, 0x403f4c, 1), (register, 0x108, 1) | inferred |
| 226 | 0x403f30 | (unique, 0x7f00, 4) = int_right((register, 0x40c8, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 227 | 0x403f30 | (unique, 0x5a100, 4) = int_or((register, 0x40c8, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40c8, 4), (unique, 0x7f00, 4) | inferred |
| 228 | 0x403f34 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 229 | 0x403f34 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 230 | 0x403f38 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 231 | 0x403f38 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 232 | 0x403f3c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 233 | 0x403f3c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 234 | 0x403f40 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 235 | 0x403f40 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 236 | 0x403f44 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 237 | 0x403f48 | branch((ram, 0x403f50, 1)) |  | (ram, 0x403f50, 1) | inferred |
| 238 | 0x403f4c | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 239 | 0x403f50 | (register, 0x4078, 4) = phi((unique, 0x22f00, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x22f00, 4), (register, 0x4078, 4) | inferred |
| 240 | 0x403f58 | (unique, 0x78c00, 4) = (register, 0x4078, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0xffffffff, 4) | exact |
| 241 | 0x403f5c | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (unique, 0x23d00, 4) | exact |
| 242 | 0x403f5c | (unique, 0x1000079a, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1000079a, 8) | (unique, 0x23d00, 4) | inferred |
| 243 | 0x403f5c | (register, 0x4078, 8) = cast((unique, 0x1000079a, 8)) | (register, 0x4078, 8) | (unique, 0x1000079a, 8) | inferred |
| 244 | 0x403f60 | *((unique, 0x100007a2, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a2, 8), (unique, 0x78c00, 4) | exact |
| 245 | 0x403f60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x22d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x22d, 4) | inferred |
| 246 | 0x403f60 | (unique, 0x1000016e, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 247 | 0x403f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 248 | 0x403f60 | (unique, 0x100007a2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007a2, 8) | (unique, 0xc000, 8) | inferred |
| 249 | 0x403f64 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3c88ce70, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3c88ce70, 4) | inferred |
| 250 | 0x403f68 | (register, 0x40d0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d0, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x403f6c | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | inferred |
| 252 | 0x403f70 | *((unique, 0xc200, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8) | exact |
| 253 | 0x403f70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x240, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x240, 4) | inferred |
| 254 | 0x403f70 | (unique, 0x1000017e, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 255 | 0x403f70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x10, 8) | inferred |
| 256 | 0x403f74 | if ((register, 0x108, 1)) goto (ram, 0x403f94, 1) |  | (ram, 0x403f94, 1), (register, 0x108, 1) | inferred |
| 257 | 0x403f78 | (unique, 0x7f00, 4) = int_right((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 258 | 0x403f78 | (unique, 0x5a100, 4) = int_or((register, 0x40d0, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40d0, 4), (unique, 0x7f00, 4) | inferred |
| 259 | 0x403f7c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 260 | 0x403f7c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 261 | 0x403f80 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 262 | 0x403f80 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 263 | 0x403f84 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 264 | 0x403f84 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 265 | 0x403f88 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 266 | 0x403f88 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 267 | 0x403f8c | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 268 | 0x403f90 | branch((ram, 0x403f98, 1)) |  | (ram, 0x403f98, 1) | inferred |
| 269 | 0x403f94 | (register, 0x4080, 4) = copy((const, 0x1, 4)) | (register, 0x4080, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x403f98 | (register, 0x4080, 4) = phi((unique, 0x22f00, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x22f00, 4), (register, 0x4080, 4) | inferred |
| 271 | 0x403fa0 | (unique, 0x78c00, 4) = (register, 0x4080, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0xffffffff, 4) | exact |
| 272 | 0x403fa4 | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (unique, 0x23d00, 4) | exact |
| 273 | 0x403fa4 | (unique, 0x100007aa, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100007aa, 8) | (unique, 0x23d00, 4) | inferred |
| 274 | 0x403fa4 | (register, 0x4080, 8) = cast((unique, 0x100007aa, 8)) | (register, 0x4080, 8) | (unique, 0x100007aa, 8) | inferred |
| 275 | 0x403fa8 | *((unique, 0x100007b2, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x78c00, 4) | exact |
| 276 | 0x403fa8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26a, 4) | inferred |
| 277 | 0x403fa8 | (unique, 0x1000018e, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 278 | 0x403fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x18, 8) | inferred |
| 279 | 0x403fa8 | (unique, 0x100007b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007b2, 8) | (unique, 0xc000, 8) | inferred |
| 280 | 0x403fac | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3c95e9e2, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3c95e9e2, 4) | inferred |
| 281 | 0x403fb0 | (register, 0x40d8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d8, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x403fb4 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | inferred |
| 283 | 0x403fb8 | *((unique, 0x100001a6, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4078, 8) | exact |
| 284 | 0x403fb8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x27d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x27d, 4) | inferred |
| 285 | 0x403fb8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 286 | 0x403fb8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 287 | 0x403fbc | if ((register, 0x108, 1)) goto (ram, 0x403fdc, 1) |  | (ram, 0x403fdc, 1), (register, 0x108, 1) | inferred |
| 288 | 0x403fc0 | (unique, 0x7f00, 4) = int_right((register, 0x40d8, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 289 | 0x403fc0 | (unique, 0x5a100, 4) = int_or((register, 0x40d8, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40d8, 4), (unique, 0x7f00, 4) | inferred |
| 290 | 0x403fc4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 291 | 0x403fc4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 292 | 0x403fc8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 293 | 0x403fc8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 294 | 0x403fcc | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 295 | 0x403fcc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 296 | 0x403fd0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 297 | 0x403fd0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 298 | 0x403fd4 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 299 | 0x403fd8 | branch((ram, 0x403fe0, 1)) |  | (ram, 0x403fe0, 1) | inferred |
| 300 | 0x403fdc | (register, 0x4088, 4) = copy((const, 0x1, 4)) | (register, 0x4088, 4) | (const, 0x1, 4) | inferred |
| 301 | 0x403fe0 | (register, 0x4088, 4) = phi((unique, 0x22f00, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (unique, 0x22f00, 4), (register, 0x4088, 4) | inferred |
| 302 | 0x403fe8 | (unique, 0x78c00, 4) = (register, 0x4088, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4088, 4), (const, 0xffffffff, 4) | exact |
| 303 | 0x403fec | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (unique, 0x23d00, 4) | exact |
| 304 | 0x403fec | (unique, 0x100007ba, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100007ba, 8) | (unique, 0x23d00, 4) | inferred |
| 305 | 0x403fec | (register, 0x4088, 8) = cast((unique, 0x100007ba, 8)) | (register, 0x4088, 8) | (unique, 0x100007ba, 8) | inferred |
| 306 | 0x403ff0 | *((unique, 0x100007c2, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c2, 8), (unique, 0x78c00, 4) | exact |
| 307 | 0x403ff0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a7, 4) | inferred |
| 308 | 0x403ff0 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 309 | 0x403ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 310 | 0x403ff0 | (unique, 0x100007c2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007c2, 8) | (unique, 0xc000, 8) | inferred |
| 311 | 0x403ff4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3ca3d70a, 4) | inferred |
| 312 | 0x403ff8 | (register, 0x40e0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40e0, 4) | (register, 0x5000, 4) | inferred |
| 313 | 0x403ffc | (register, 0x108, 1) = int_equal((register, 0x40e0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | inferred |
| 314 | 0x404000 | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 315 | 0x404000 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ba, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ba, 4) | inferred |
| 316 | 0x404000 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 317 | 0x404000 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 318 | 0x404004 | if ((register, 0x108, 1)) goto (ram, 0x404024, 1) |  | (ram, 0x404024, 1), (register, 0x108, 1) | inferred |
| 319 | 0x404008 | (unique, 0x7f00, 4) = int_right((register, 0x40e0, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | inferred |
| 320 | 0x404008 | (unique, 0x5a100, 4) = int_or((register, 0x40e0, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40e0, 4), (unique, 0x7f00, 4) | inferred |
| 321 | 0x40400c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 322 | 0x40400c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 323 | 0x404010 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 324 | 0x404010 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 325 | 0x404014 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 326 | 0x404014 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 327 | 0x404018 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 328 | 0x404018 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 329 | 0x40401c | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 330 | 0x404020 | branch((ram, 0x404028, 1)) |  | (ram, 0x404028, 1) | inferred |
| 331 | 0x404024 | (register, 0x4090, 4) = copy((const, 0x1, 4)) | (register, 0x4090, 4) | (const, 0x1, 4) | inferred |
| 332 | 0x404028 | (register, 0x4090, 4) = phi((unique, 0x22f00, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (unique, 0x22f00, 4), (register, 0x4090, 4) | inferred |
| 333 | 0x404030 | (unique, 0x78c00, 4) = (register, 0x4090, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4090, 4), (const, 0xffffffff, 4) | exact |
| 334 | 0x404034 | *((unique, 0x100007ca, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x78c00, 4) | exact |
| 335 | 0x404034 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2dd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2dd, 4) | inferred |
| 336 | 0x404034 | (unique, 0x100001ce, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 337 | 0x404034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x18, 8) | inferred |
| 338 | 0x404034 | (unique, 0x100007ca, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007ca, 8) | (unique, 0xc000, 8) | inferred |
| 339 | 0x404038 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x23d00, 4) | exact |
| 340 | 0x404038 | (unique, 0x100007d2, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100007d2, 8) | (unique, 0x23d00, 4) | inferred |
| 341 | 0x404038 | (register, 0x4090, 8) = cast((unique, 0x100007d2, 8)) | (register, 0x4090, 8) | (unique, 0x100007d2, 8) | inferred |
| 342 | 0x40403c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3dd81062, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3dd81062, 4) | inferred |
| 343 | 0x404040 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 344 | 0x404044 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 345 | 0x404048 | *((unique, 0x100001e6, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x4088, 8) | exact |
| 346 | 0x404048 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f7, 4) | inferred |
| 347 | 0x404048 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 348 | 0x404048 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 349 | 0x40404c | if ((register, 0x108, 1)) goto (ram, 0x40406c, 1) |  | (ram, 0x40406c, 1), (register, 0x108, 1) | inferred |
| 350 | 0x404050 | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 351 | 0x404050 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7f00, 4) | inferred |
| 352 | 0x404054 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 353 | 0x404054 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 354 | 0x404058 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 355 | 0x404058 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 356 | 0x40405c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 357 | 0x40405c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 358 | 0x404060 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 359 | 0x404060 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 360 | 0x404064 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 361 | 0x404068 | branch((ram, 0x404070, 1)) |  | (ram, 0x404070, 1) | inferred |
| 362 | 0x40406c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 363 | 0x404070 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 364 | 0x404078 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 365 | 0x40407c | *((unique, 0x100007da, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007da, 8), (unique, 0x78c00, 4) | exact |
| 366 | 0x40407c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x31a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x31a, 4) | inferred |
| 367 | 0x40407c | (unique, 0x100001ee, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 368 | 0x40407c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 369 | 0x40407c | (unique, 0x100007da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007da, 8) | (unique, 0xc000, 8) | inferred |
| 370 | 0x404080 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 371 | 0x404080 | (unique, 0x100007e2, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100007e2, 8) | (unique, 0x23d00, 4) | inferred |
| 372 | 0x404080 | (register, 0x4008, 8) = cast((unique, 0x100007e2, 8)) | (register, 0x4008, 8) | (unique, 0x100007e2, 8) | inferred |
| 373 | 0x404084 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e1f3b64, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e1f3b64, 4) | inferred |
| 374 | 0x404088 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 375 | 0x40408c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 376 | 0x404090 | *((unique, 0xc200, 8)) = (register, 0x4090, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4090, 8) | exact |
| 377 | 0x404090 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x334, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x334, 4) | inferred |
| 378 | 0x404090 | (unique, 0x100001fe, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 379 | 0x404090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x10, 8) | inferred |
| 380 | 0x404094 | if ((register, 0x108, 1)) goto (ram, 0x4040b4, 1) |  | (ram, 0x4040b4, 1), (register, 0x108, 1) | inferred |
| 381 | 0x404098 | (unique, 0x7f00, 4) = int_right((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 382 | 0x404098 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (unique, 0x7f00, 4) | inferred |
| 383 | 0x40409c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 384 | 0x40409c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 385 | 0x4040a0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 386 | 0x4040a0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 387 | 0x4040a4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 388 | 0x4040a4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 389 | 0x4040a8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 390 | 0x4040a8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 391 | 0x4040ac | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 392 | 0x4040b0 | branch((ram, 0x4040b8, 1)) |  | (ram, 0x4040b8, 1) | inferred |
| 393 | 0x4040b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 394 | 0x4040b8 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 395 | 0x4040c0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 396 | 0x4040c4 | *((unique, 0x100007ea, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x78c00, 4) | exact |
| 397 | 0x4040c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x357, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x357, 4) | inferred |
| 398 | 0x4040c4 | (unique, 0x1000020e, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 399 | 0x4040c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x18, 8) | inferred |
| 400 | 0x4040c4 | (unique, 0x100007ea, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007ea, 8) | (unique, 0xc000, 8) | inferred |
| 401 | 0x4040c8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 402 | 0x4040c8 | (unique, 0x100007f2, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x100007f2, 8) | (unique, 0x23d00, 4) | inferred |
| 403 | 0x4040c8 | (register, 0x4010, 8) = cast((unique, 0x100007f2, 8)) | (register, 0x4010, 8) | (unique, 0x100007f2, 8) | inferred |
| 404 | 0x4040cc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e6c0832, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e6c0832, 4) | inferred |
| 405 | 0x4040d0 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 406 | 0x4040d4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 407 | 0x4040d8 | *((unique, 0x10000226, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (register, 0x4008, 8) | exact |
| 408 | 0x4040d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x371, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x371, 4) | inferred |
| 409 | 0x4040d8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 410 | 0x4040d8 | (unique, 0x10000226, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4040dc | if ((register, 0x108, 1)) goto (ram, 0x4040fc, 1) |  | (ram, 0x4040fc, 1), (register, 0x108, 1) | inferred |
| 412 | 0x4040e0 | (unique, 0x7f00, 4) = int_right((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 413 | 0x4040e0 | (unique, 0x5a100, 4) = int_or((register, 0x4018, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4018, 4), (unique, 0x7f00, 4) | inferred |
| 414 | 0x4040e4 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 415 | 0x4040e4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 416 | 0x4040e8 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 417 | 0x4040e8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 418 | 0x4040ec | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 419 | 0x4040ec | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 420 | 0x4040f0 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 421 | 0x4040f0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 422 | 0x4040f4 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 423 | 0x4040f8 | branch((ram, 0x404100, 1)) |  | (ram, 0x404100, 1) | inferred |
| 424 | 0x4040fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 425 | 0x404100 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 426 | 0x404108 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 427 | 0x40410c | *((unique, 0x100007fa, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x78c00, 4) | exact |
| 428 | 0x40410c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x394, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x394, 4) | inferred |
| 429 | 0x40410c | (unique, 0x1000022e, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 430 | 0x40410c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 431 | 0x40410c | (unique, 0x100007fa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007fa, 8) | (unique, 0xc000, 8) | inferred |
| 432 | 0x404110 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 433 | 0x404110 | (unique, 0x10000802, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000802, 8) | (unique, 0x23d00, 4) | inferred |
| 434 | 0x404110 | (register, 0x4018, 8) = cast((unique, 0x10000802, 8)) | (register, 0x4018, 8) | (unique, 0x10000802, 8) | inferred |
| 435 | 0x404114 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3eae147c, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3eae147c, 4) | inferred |
| 436 | 0x404118 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 437 | 0x40411c | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0xffffffff, 4) | inferred |
| 438 | 0x404120 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 439 | 0x404120 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3ae, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3ae, 4) | inferred |
| 440 | 0x404120 | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 441 | 0x404120 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x10, 8) | inferred |
| 442 | 0x404124 | if ((register, 0x108, 1)) goto (ram, 0x404144, 1) |  | (ram, 0x404144, 1), (register, 0x108, 1) | inferred |
| 443 | 0x404128 | (unique, 0x7f00, 4) = int_right((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 444 | 0x404128 | (unique, 0x5a100, 4) = int_or((register, 0x4020, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4020, 4), (unique, 0x7f00, 4) | inferred |
| 445 | 0x40412c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 446 | 0x40412c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 447 | 0x404130 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 448 | 0x404130 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 449 | 0x404134 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 450 | 0x404134 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 451 | 0x404138 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 452 | 0x404138 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 453 | 0x40413c | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 454 | 0x404140 | branch((ram, 0x404148, 1)) |  | (ram, 0x404148, 1) | inferred |
| 455 | 0x404144 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 456 | 0x404148 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 457 | 0x404150 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 458 | 0x404154 | *((unique, 0x1000080a, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x78c00, 4) | exact |
| 459 | 0x404154 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3d1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3d1, 4) | inferred |
| 460 | 0x404154 | (unique, 0x1000024e, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 461 | 0x404154 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x18, 8) | inferred |
| 462 | 0x404154 | (unique, 0x1000080a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000080a, 8) | (unique, 0xc000, 8) | inferred |
| 463 | 0x404158 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 464 | 0x404158 | (unique, 0x10000812, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000812, 8) | (unique, 0x23d00, 4) | inferred |
| 465 | 0x404158 | (register, 0x4020, 8) = cast((unique, 0x10000812, 8)) | (register, 0x4020, 8) | (unique, 0x10000812, 8) | inferred |
| 466 | 0x40415c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3c59e83e, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3c59e83e, 4) | inferred |
| 467 | 0x404160 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 468 | 0x404164 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | inferred |
| 469 | 0x404168 | *((unique, 0x10000266, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x4018, 8) | exact |
| 470 | 0x404168 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3eb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3eb, 4) | inferred |
| 471 | 0x404168 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 472 | 0x404168 | (unique, 0x10000266, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 473 | 0x40416c | if ((register, 0x108, 1)) goto (ram, 0x40418c, 1) |  | (ram, 0x40418c, 1), (register, 0x108, 1) | inferred |
| 474 | 0x404170 | (unique, 0x7f00, 4) = int_right((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 475 | 0x404170 | (unique, 0x5a100, 4) = int_or((register, 0x40a8, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a8, 4), (unique, 0x7f00, 4) | inferred |
| 476 | 0x404174 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 477 | 0x404174 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 478 | 0x404178 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 479 | 0x404178 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 480 | 0x40417c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 481 | 0x40417c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 482 | 0x404180 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 483 | 0x404180 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 484 | 0x404184 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 485 | 0x404188 | branch((ram, 0x404190, 1)) |  | (ram, 0x404190, 1) | inferred |
| 486 | 0x40418c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 487 | 0x404190 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 488 | 0x404194 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e800000, 4) | inferred |
| 489 | 0x404198 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 490 | 0x40419c | (register, 0x4030, 4) = trunc((register, 0x5000, 4)) | (register, 0x4030, 4) | (register, 0x5000, 4) | inferred |
| 491 | 0x4041a0 | *((unique, 0x1000081a, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081a, 8), (unique, 0x78c00, 4) | exact |
| 492 | 0x4041a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x413, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x413, 4) | inferred |
| 493 | 0x4041a0 | (unique, 0x1000026e, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 494 | 0x4041a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x18, 8) | inferred |
| 495 | 0x4041a0 | (unique, 0x1000081a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000081a, 8) | (unique, 0xc000, 8) | inferred |
| 496 | 0x4041a4 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0xffffffff, 4) | inferred |
| 497 | 0x4041a8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 498 | 0x4041a8 | (unique, 0x10000822, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000822, 8) | (unique, 0x23d00, 4) | inferred |
| 499 | 0x4041a8 | (register, 0x4028, 8) = cast((unique, 0x10000822, 8)) | (register, 0x4028, 8) | (unique, 0x10000822, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x403ce4\n0x403d30"]
    BB1["Block 1\n0x403d50\n0x403d50"]
    BB2["Block 2\n0x403d34\n0x403d4c"]
    BB3["Block 3\n0x403d54\n0x403d78"]
    BB4["Block 4\n0x403d98\n0x403d98"]
    BB5["Block 5\n0x403d7c\n0x403d94"]
    BB6["Block 6\n0x403d9c\n0x403dc4"]
    BB7["Block 7\n0x403de4\n0x403de4"]
    BB8["Block 8\n0x403dc8\n0x403de0"]
    BB9["Block 9\n0x403de8\n0x403e0c"]
    BB10["Block 10\n0x403e2c\n0x403e2c"]
    BB11["Block 11\n0x403e10\n0x403e28"]
    BB12["Block 12\n0x403e30\n0x403e54"]
    BB13["Block 13\n0x403e74\n0x403e74"]
    BB14["Block 14\n0x403e58\n0x403e70"]
    BB15["Block 15\n0x403e78\n0x403e9c"]
    BB16["Block 16\n0x403ebc\n0x403ebc"]
    BB17["Block 17\n0x403ea0\n0x403eb8"]
    BB18["Block 18\n0x403ec0\n0x403ee4"]
    BB19["Block 19\n0x403f04\n0x403f04"]
    BB20["Block 20\n0x403ee8\n0x403f00"]
    BB21["Block 21\n0x403f08\n0x403f2c"]
    BB22["Block 22\n0x403f4c\n0x403f4c"]
    BB23["Block 23\n0x403f30\n0x403f48"]
    BB24["Block 24\n0x403f50\n0x403f74"]
    BB25["Block 25\n0x403f94\n0x403f94"]
    BB26["Block 26\n0x403f78\n0x403f90"]
    BB27["Block 27\n0x403f98\n0x403fbc"]
    BB28["Block 28\n0x403fdc\n0x403fdc"]
    BB29["Block 29\n0x403fc0\n0x403fd8"]
    BB30["Block 30\n0x403fe0\n0x404004"]
    BB31["Block 31\n0x404024\n0x404024"]
    BB32["Block 32\n0x404008\n0x404020"]
    BB33["Block 33\n0x404028\n0x40404c"]
    BB34["Block 34\n0x40406c\n0x40406c"]
    BB35["Block 35\n0x404050\n0x404068"]
    BB36["Block 36\n0x404070\n0x404094"]
    BB37["Block 37\n0x4040b4\n0x4040b4"]
    BB38["Block 38\n0x404098\n0x4040b0"]
    BB39["Block 39\n0x4040b8\n0x4040dc"]
    BB40["Block 40\n0x4040fc\n0x4040fc"]
    BB41["Block 41\n0x4040e0\n0x4040f8"]
    BB42["Block 42\n0x404100\n0x404124"]
    BB43["Block 43\n0x404144\n0x404144"]
    BB44["Block 44\n0x404128\n0x404140"]
    BB45["Block 45\n0x404148\n0x40416c"]
    BB46["Block 46\n0x40418c\n0x40418c"]
    BB47["Block 47\n0x404170\n0x404188"]
    BB48["Block 48\n0x404190\n0x4041b0"]
    BB49["Block 49\n0x4041d0\n0x4041d0"]
    BB50["Block 50\n0x4041b4\n0x4041cc"]
    BB51["Block 51\n0x4041d4\n0x4041ec"]
    BB52["Block 52\n0x4041fc\n0x40420c"]
    BB53["Block 53\n0x404210\n0x404238"]
    BB54["Block 54\n0x40423c\n0x40424c"]
    BB55["Block 55\n0x404394\n0x4043b0"]
    BB56["Block 56\n0x404250\n0x404298"]
    BB57["Block 57\n0x4041f0\n0x4041f8"]
    BB58["Block 58\n0x40429c\n0x404324"]
    BB59["Block 59\n0x404328\n0x404334"]
    BB60["Block 60\n0x404338\n0x404338"]
    BB61["Block 61\n0x40433c\n0x404350"]
    BB62["Block 62\n0x404354\n0x4043b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB57
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403ce4 | 0x403d30 | 0 | 2 |
| 1 | 0x403d50 | 0x403d50 | 1 | 1 |
| 2 | 0x403d34 | 0x403d4c | 1 | 1 |
| 3 | 0x403d54 | 0x403d78 | 2 | 2 |
| 4 | 0x403d98 | 0x403d98 | 1 | 1 |
| 5 | 0x403d7c | 0x403d94 | 1 | 1 |
| 6 | 0x403d9c | 0x403dc4 | 2 | 2 |
| 7 | 0x403de4 | 0x403de4 | 1 | 1 |
| 8 | 0x403dc8 | 0x403de0 | 1 | 1 |
| 9 | 0x403de8 | 0x403e0c | 2 | 2 |
| 10 | 0x403e2c | 0x403e2c | 1 | 1 |
| 11 | 0x403e10 | 0x403e28 | 1 | 1 |
| 12 | 0x403e30 | 0x403e54 | 2 | 2 |
| 13 | 0x403e74 | 0x403e74 | 1 | 1 |
| 14 | 0x403e58 | 0x403e70 | 1 | 1 |
| 15 | 0x403e78 | 0x403e9c | 2 | 2 |
| 16 | 0x403ebc | 0x403ebc | 1 | 1 |
| 17 | 0x403ea0 | 0x403eb8 | 1 | 1 |
| 18 | 0x403ec0 | 0x403ee4 | 2 | 2 |
| 19 | 0x403f04 | 0x403f04 | 1 | 1 |
| 20 | 0x403ee8 | 0x403f00 | 1 | 1 |
| 21 | 0x403f08 | 0x403f2c | 2 | 2 |
| 22 | 0x403f4c | 0x403f4c | 1 | 1 |
| 23 | 0x403f30 | 0x403f48 | 1 | 1 |
| 24 | 0x403f50 | 0x403f74 | 2 | 2 |
| 25 | 0x403f94 | 0x403f94 | 1 | 1 |
| 26 | 0x403f78 | 0x403f90 | 1 | 1 |
| 27 | 0x403f98 | 0x403fbc | 2 | 2 |
| 28 | 0x403fdc | 0x403fdc | 1 | 1 |
| 29 | 0x403fc0 | 0x403fd8 | 1 | 1 |
| 30 | 0x403fe0 | 0x404004 | 2 | 2 |
| 31 | 0x404024 | 0x404024 | 1 | 1 |
| 32 | 0x404008 | 0x404020 | 1 | 1 |
| 33 | 0x404028 | 0x40404c | 2 | 2 |
| 34 | 0x40406c | 0x40406c | 1 | 1 |
| 35 | 0x404050 | 0x404068 | 1 | 1 |
| 36 | 0x404070 | 0x404094 | 2 | 2 |
| 37 | 0x4040b4 | 0x4040b4 | 1 | 1 |
| 38 | 0x404098 | 0x4040b0 | 1 | 1 |
| 39 | 0x4040b8 | 0x4040dc | 2 | 2 |
| 40 | 0x4040fc | 0x4040fc | 1 | 1 |
| 41 | 0x4040e0 | 0x4040f8 | 1 | 1 |
| 42 | 0x404100 | 0x404124 | 2 | 2 |
| 43 | 0x404144 | 0x404144 | 1 | 1 |
| 44 | 0x404128 | 0x404140 | 1 | 1 |
| 45 | 0x404148 | 0x40416c | 2 | 2 |
| 46 | 0x40418c | 0x40418c | 1 | 1 |
| 47 | 0x404170 | 0x404188 | 1 | 1 |
| 48 | 0x404190 | 0x4041b0 | 2 | 2 |
| 49 | 0x4041d0 | 0x4041d0 | 1 | 1 |
| 50 | 0x4041b4 | 0x4041cc | 1 | 1 |
| 51 | 0x4041d4 | 0x4041ec | 2 | 2 |
| 52 | 0x4041fc | 0x40420c | 1 | 2 |
| 53 | 0x404210 | 0x404238 | 1 | 1 |
| 54 | 0x40423c | 0x40424c | 2 | 2 |
| 55 | 0x404394 | 0x4043b0 | 1 | 0 |
| 56 | 0x404250 | 0x404298 | 1 | 1 |
| 57 | 0x4041f0 | 0x4041f8 | 1 | 1 |
| 58 | 0x40429c | 0x404324 | 2 | 2 |
| 59 | 0x404328 | 0x404334 | 1 | 2 |
| 60 | 0x404338 | 0x404338 | 1 | 1 |
| 61 | 0x40433c | 0x404350 | 2 | 2 |
| 62 | 0x404354 | 0x4043b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x403ce4\n0x403d33"]
    BB1["Block 1\n0x403d34\n0x403d4f"]
    BB2["Block 2\n0x403d50\n0x403d53"]
    BB3["Block 3\n0x403d54\n0x403d7b"]
    BB4["Block 4\n0x403d7c\n0x403d97"]
    BB5["Block 5\n0x403d98\n0x403d9b"]
    BB6["Block 6\n0x403d9c\n0x403dc7"]
    BB7["Block 7\n0x403dc8\n0x403de3"]
    BB8["Block 8\n0x403de4\n0x403de7"]
    BB9["Block 9\n0x403de8\n0x403e0f"]
    BB10["Block 10\n0x403e10\n0x403e2b"]
    BB11["Block 11\n0x403e2c\n0x403e2f"]
    BB12["Block 12\n0x403e30\n0x403e57"]
    BB13["Block 13\n0x403e58\n0x403e73"]
    BB14["Block 14\n0x403e74\n0x403e77"]
    BB15["Block 15\n0x403e78\n0x403e9f"]
    BB16["Block 16\n0x403ea0\n0x403ebb"]
    BB17["Block 17\n0x403ebc\n0x403ebf"]
    BB18["Block 18\n0x403ec0\n0x403ee7"]
    BB19["Block 19\n0x403ee8\n0x403f03"]
    BB20["Block 20\n0x403f04\n0x403f07"]
    BB21["Block 21\n0x403f08\n0x403f2f"]
    BB22["Block 22\n0x403f30\n0x403f4b"]
    BB23["Block 23\n0x403f4c\n0x403f4f"]
    BB24["Block 24\n0x403f50\n0x403f77"]
    BB25["Block 25\n0x403f78\n0x403f93"]
    BB26["Block 26\n0x403f94\n0x403f97"]
    BB27["Block 27\n0x403f98\n0x403fbf"]
    BB28["Block 28\n0x403fc0\n0x403fdb"]
    BB29["Block 29\n0x403fdc\n0x403fdf"]
    BB30["Block 30\n0x403fe0\n0x404007"]
    BB31["Block 31\n0x404008\n0x404023"]
    BB32["Block 32\n0x404024\n0x404027"]
    BB33["Block 33\n0x404028\n0x40404f"]
    BB34["Block 34\n0x404050\n0x40406b"]
    BB35["Block 35\n0x40406c\n0x40406f"]
    BB36["Block 36\n0x404070\n0x404097"]
    BB37["Block 37\n0x404098\n0x4040b3"]
    BB38["Block 38\n0x4040b4\n0x4040b7"]
    BB39["Block 39\n0x4040b8\n0x4040df"]
    BB40["Block 40\n0x4040e0\n0x4040fb"]
    BB41["Block 41\n0x4040fc\n0x4040ff"]
    BB42["Block 42\n0x404100\n0x404127"]
    BB43["Block 43\n0x404128\n0x404143"]
    BB44["Block 44\n0x404144\n0x404147"]
    BB45["Block 45\n0x404148\n0x40416f"]
    BB46["Block 46\n0x404170\n0x40418b"]
    BB47["Block 47\n0x40418c\n0x40418f"]
    BB48["Block 48\n0x404190\n0x4041b3"]
    BB49["Block 49\n0x4041b4\n0x4041cf"]
    BB50["Block 50\n0x4041d0\n0x4041d3"]
    BB51["Block 51\n0x4041d4\n0x4041ef"]
    BB52["Block 52\n0x4041f0\n0x4041fb"]
    BB53["Block 53\n0x4041fc\n0x40420f"]
    BB54["Block 54\n0x404210\n0x40423b"]
    BB55["Block 55\n0x40423c\n0x40424f"]
    BB56["Block 56\n0x404250\n0x40429b"]
    BB57["Block 57\n0x40429c\n0x404327"]
    BB58["Block 58\n0x404328\n0x404337"]
    BB59["Block 59\n0x404338\n0x40433b"]
    BB60["Block 60\n0x40433c\n0x404353"]
    BB61["Block 61\n0x404354\n0x404393"]
    BB62["Block 62\n0x404394\n0x4043b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB57
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403ce4 | 0x403d33 | 20 |
| 1 | 0x403d34 | 0x403d4f | 7 |
| 2 | 0x403d50 | 0x403d53 | 1 |
| 3 | 0x403d54 | 0x403d7b | 10 |
| 4 | 0x403d7c | 0x403d97 | 7 |
| 5 | 0x403d98 | 0x403d9b | 1 |
| 6 | 0x403d9c | 0x403dc7 | 11 |
| 7 | 0x403dc8 | 0x403de3 | 7 |
| 8 | 0x403de4 | 0x403de7 | 1 |
| 9 | 0x403de8 | 0x403e0f | 10 |
| 10 | 0x403e10 | 0x403e2b | 7 |
| 11 | 0x403e2c | 0x403e2f | 1 |
| 12 | 0x403e30 | 0x403e57 | 10 |
| 13 | 0x403e58 | 0x403e73 | 7 |
| 14 | 0x403e74 | 0x403e77 | 1 |
| 15 | 0x403e78 | 0x403e9f | 10 |
| 16 | 0x403ea0 | 0x403ebb | 7 |
| 17 | 0x403ebc | 0x403ebf | 1 |
| 18 | 0x403ec0 | 0x403ee7 | 10 |
| 19 | 0x403ee8 | 0x403f03 | 7 |
| 20 | 0x403f04 | 0x403f07 | 1 |
| 21 | 0x403f08 | 0x403f2f | 10 |
| 22 | 0x403f30 | 0x403f4b | 7 |
| 23 | 0x403f4c | 0x403f4f | 1 |
| 24 | 0x403f50 | 0x403f77 | 10 |
| 25 | 0x403f78 | 0x403f93 | 7 |
| 26 | 0x403f94 | 0x403f97 | 1 |
| 27 | 0x403f98 | 0x403fbf | 10 |
| 28 | 0x403fc0 | 0x403fdb | 7 |
| 29 | 0x403fdc | 0x403fdf | 1 |
| 30 | 0x403fe0 | 0x404007 | 10 |
| 31 | 0x404008 | 0x404023 | 7 |
| 32 | 0x404024 | 0x404027 | 1 |
| 33 | 0x404028 | 0x40404f | 10 |
| 34 | 0x404050 | 0x40406b | 7 |
| 35 | 0x40406c | 0x40406f | 1 |
| 36 | 0x404070 | 0x404097 | 10 |
| 37 | 0x404098 | 0x4040b3 | 7 |
| 38 | 0x4040b4 | 0x4040b7 | 1 |
| 39 | 0x4040b8 | 0x4040df | 10 |
| 40 | 0x4040e0 | 0x4040fb | 7 |
| 41 | 0x4040fc | 0x4040ff | 1 |
| 42 | 0x404100 | 0x404127 | 10 |
| 43 | 0x404128 | 0x404143 | 7 |
| 44 | 0x404144 | 0x404147 | 1 |
| 45 | 0x404148 | 0x40416f | 10 |
| 46 | 0x404170 | 0x40418b | 7 |
| 47 | 0x40418c | 0x40418f | 1 |
| 48 | 0x404190 | 0x4041b3 | 9 |
| 49 | 0x4041b4 | 0x4041cf | 7 |
| 50 | 0x4041d0 | 0x4041d3 | 1 |
| 51 | 0x4041d4 | 0x4041ef | 7 |
| 52 | 0x4041f0 | 0x4041fb | 3 |
| 53 | 0x4041fc | 0x40420f | 5 |
| 54 | 0x404210 | 0x40423b | 11 |
| 55 | 0x40423c | 0x40424f | 5 |
| 56 | 0x404250 | 0x40429b | 19 |
| 57 | 0x40429c | 0x404327 | 35 |
| 58 | 0x404328 | 0x404337 | 4 |
| 59 | 0x404338 | 0x40433b | 1 |
| 60 | 0x40433c | 0x404353 | 6 |
| 61 | 0x404354 | 0x404393 | 16 |
| 62 | 0x404394 | 0x4043b3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 51 | 57 |
| 51 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 58 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x1000072a, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x1000073a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000752, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000762, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000772, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000077a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100007a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100007b2, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100007c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100007ca, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100007da, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100007ea, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x100007fa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000080a, 8) |

## Call Graph

```mermaid
flowchart LR
    ReverbDeviceUpdate["ReverbDeviceUpdate"]
    None_callee[""]
    ReverbDeviceUpdate -->|"call"| None_callee
    al_print_callee["al_print"]
    ReverbDeviceUpdate -->|"call"| al_print_callee
    realloc_callee["realloc"]
    ReverbDeviceUpdate -->|"call"| realloc_callee
    powf_callee["powf"]
    ReverbDeviceUpdate -->|"call"| powf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x403d14` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x404238` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x404248` | No | Yes | realloc |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404368` | No | Yes | powf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c5a0` | — | — | INDIRECTION | No | Yes |
| `0x89e398` | — | — | DATA | No | Yes |
| `0x3ede24` | ReverbCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | ReverbDeviceUpdate | — | WRITE | Yes | Yes |
