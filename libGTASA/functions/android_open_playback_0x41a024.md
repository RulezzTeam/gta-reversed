# Function: `android_open_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a024` |
| **Signature** | `ALCenum android_open_playback(ALCdevice * device, ALCchar * deviceName)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x41a024` .. `0x41a2d3` |

## Function Metadata

**Comment:**

audiotrack.c:153
DWARF DIE: 22a3ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a024
 * Signature: ALCenum android_open_playback(ALCdevice * device, ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x320470 | (global)
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALCchar * | ALCchar
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9b4620 | javaVM | read | type:../types_typedefs/JavaVM.md | doc:../global_variables/javaVM.md
 * GLOBAL: 0x9b4628 | env | read | type:../types_typedefs/JNIEnv.md | doc:../global_variables/env.md
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:153
   DWARF DIE: 22a3ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum android_open_playback(ALCdevice *device,ALCchar *deviceName)

{
  int iVar1;
  ALCenum AVar2;
  JavaVM_conflict *pJVar3;
  void *pvVar4;
  ALCchar *pAVar5;
  
                    /* Unresolved local var: JavaVM * javaVM@[???]
                       Unresolved local var: AndroidData * data@[???]
                       Unresolved local var: int channels@[???]
                       Unresolved local var: int bytes@[???] */
                    /* Begin: inline JavaVM * alcGetJavaVM(void) */
                    /* Begin: inline void OpenAL_Android_Init(void) */
                    /* Begin: inline jint android_JNI_OnLoad(JavaVM * vm, void * reserved) */
  if ((javaVM == (JavaVM *)0x0) &&
     (pJVar3 = GetJavaVM(), javaVM = (JavaVM *)pJVar3,
     apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0)) {
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)pJVar3);
    javaVM = (JavaVM *)pJVar3;
  }
  (*(*javaVM)->AttachCurrentThread)(javaVM,&env,(void *)0x0);
  if (cAudioTrack == (jclass)0x0) {
    cAudioTrack = (*(*env)->FindClass)(env,"android/media/AudioTrack");
    if (cAudioTrack != (jclass)0x0) {
      cAudioTrack = (*(*env)->NewGlobalRef)(env,cAudioTrack);
      mAudioTrack = (*(*env)->GetMethodID)(env,cAudioTrack,"<init>","(IIIIII)V");
      mGetMinBufferSize = (*(*env)->GetStaticMethodID)(env,cAudioTrack,"getMinBufferSize","(III)I");
      mPlay = (*(*env)->GetMethodID)(env,cAudioTrack,"play","()V");
      mPause = (*(*env)->GetMethodID)(env,cAudioTrack,"pause","()V");
      mStop = (*(*env)->GetMethodID)(env,cAudioTrack,"stop","()V");
      mRelease = (*(*env)->GetMethodID)(env,cAudioTrack,"release","()V");
      mWrite = (*(*env)->GetMethodID)(env,cAudioTrack,"write","([BII)I");
      goto joined_r0x0041a244;
    }
    if (LogLevel != NoLog) {
      al_print("(EE)","android_open_playback",
               "android.media.AudioTrack class is not found. Are you running at least 1.5 version?")
      ;
    }
LAB_0041a2bc:
    AVar2 = 0xa004;
  }
  else {
joined_r0x0041a244:
    if (deviceName == (ALCchar *)0x0) {
      deviceName = "Android Default";
    }
    else {
      iVar1 = strcmp((char *)deviceName,(char *)"Android Default");
      if (iVar1 != 0) goto LAB_0041a2bc;
    }
    pvVar4 = calloc(1,0x10);
    pAVar5 = (ALCchar *)strdup((char *)deviceName);
    device->DeviceName = pAVar5;
    AVar2 = 0;
    device->ExtraData = pvVar4;
    device->FmtChans = DevFmtChannelsDefault;
    device->FmtType = DevFmtShort;
  }
  return AVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a048` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4620, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41a048` | **CBRANCH** | `` | `(ram, 0x41a074, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41a048` | **COPY** | `(unique, 0x1000022e, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 3 | `0x41a04c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320470, 8)` | Direct function call |
| 4 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41a04c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41a04c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41a04c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41a064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x41a064` | **CBRANCH** | `` | `(ram, 0x41a070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x41a064` | **COPY** | `(unique, 0x10000236, 8)` | `(unique, 0x10000246, 8)` | Direct copy/assignment of a value |
| 19 | `0x41a064` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x41a06c` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (unique, 0x1000024e, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000236, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41a06c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41a06c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41a06c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41a06c` | **COPY** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000256, 8)` | Direct copy/assignment of a value |
| 34 | `0x41a06c` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x41a06c` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x41a074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4620, 8)` | Load value from memory address |
| 37 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x1000023e...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41a074` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41a074` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41a084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x41a084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x41a08c` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x100001a6, 8), (...` | Indirect (virtual/computed) function call |
| 52 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41a08c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41a08c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41a08c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41a08c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0x9b4628, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x41a098` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4630, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x41a098` | **CBRANCH** | `` | `(ram, 0x41a0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x41a0ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000025e, 8), (unique, 0x10000266, 8)` | Direct function call |
| 68 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000009e, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(unique, 0x100000a6, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(unique, 0x100000ae, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(unique, 0x100000b6, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(unique, 0x100000be, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(unique, 0x100000c6, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(unique, 0x100000ce, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(unique, 0x100000d6, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(unique, 0x100000de, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41a0ac` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(unique, 0x10000096, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41a0ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41a0ac` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41a0ac` | **COPY** | `(unique, 0x100000f6, 8)` | `(const, 0x82630c, 8)` | Direct copy/assignment of a value |
| 81 | `0x41a0ac` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x41a0ac` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 83 | `0x41a0b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x41a0b0` | **CBRANCH** | `` | `(ram, 0x41a2bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x41a0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 86 | `0x41a0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x41a0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x41a0d0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (unique, 0x10000106, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x41a0d0` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x41a0d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x41a0d0` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x41a0d0` | **COPY** | `(unique, 0x10000106, 8)` | `(const, 0x8366ee, 8)` | Direct copy/assignment of a value |
| 102 | `0x41a0dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x41a0dc` | **CBRANCH** | `` | `(ram, 0x41a290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x41a0e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 105 | `0x41a0ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x41a0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x41a0f0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(register, 0x4000, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x41a0f0` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x41a0f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x41a0f0` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x41a104` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 121 | `0x41a114` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x41a114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x41a120` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (un...` | Indirect (virtual/computed) function call |
| 124 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(register, 0x4000, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41a120` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41a120` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41a120` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41a120` | **COPY** | `(unique, 0x1000011e, 8)` | `(const, 0x836770, 8)` | Direct copy/assignment of a value |
| 137 | `0x41a120` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x836777, 8)` | Direct copy/assignment of a value |
| 138 | `0x41a134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 139 | `0x41a144` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x41a144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x41a150` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 142 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(register, 0x4000, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x41a150` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x41a150` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x41a150` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41a150` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x836781, 8)` | Direct copy/assignment of a value |
| 155 | `0x41a150` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x836792, 8)` | Direct copy/assignment of a value |
| 156 | `0x41a164` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 157 | `0x41a174` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x41a174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x41a184` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 160 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(register, 0x4000, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41a184` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41a184` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41a184` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41a184` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 173 | `0x41a184` | **COPY** | `(unique, 0x1000018e, 8)` | `(const, 0x83e5bd, 8)` | Direct copy/assignment of a value |
| 174 | `0x41a198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 175 | `0x41a1a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x41a1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x41a1b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 178 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(register, 0x4000, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x41a1b0` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41a1b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41a1b0` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x41a1b0` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 191 | `0x41a1b0` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0x838d9d, 8)` | Direct copy/assignment of a value |
| 192 | `0x41a1c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 193 | `0x41a1d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x41a1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x41a1dc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 196 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(register, 0x4000, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41a1dc` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41a1dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41a1dc` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41a1dc` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 209 | `0x41a1dc` | **COPY** | `(unique, 0x1000019e, 8)` | `(const, 0x858b42, 8)` | Direct copy/assignment of a value |
| 210 | `0x41a1f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 211 | `0x41a200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x41a200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x41a208` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 214 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(register, 0x4000, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41a208` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41a208` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41a208` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41a208` | **COPY** | `(unique, 0x10000156, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 227 | `0x41a208` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x83cd3d, 8)` | Direct copy/assignment of a value |
| 228 | `0x41a21c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 229 | `0x41a22c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x41a22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x41a238` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uniqu...` | Indirect (virtual/computed) function call |
| 232 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(register, 0x4000, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x41a238` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x41a238` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x41a238` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41a238` | **COPY** | `(unique, 0x100000ee, 8)` | `(const, 0x8180a9, 8)` | Direct copy/assignment of a value |
| 245 | `0x41a238` | **COPY** | `(unique, 0x1000015e, 8)` | `(const, 0x83679d, 8)` | Direct copy/assignment of a value |
| 246 | `0x41a244` | **INT_EQUAL** | `(unique, 0x10000095, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x41a244` | **CBRANCH** | `` | `(ram, 0x41a0a0, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 248 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x1000009e, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000a6, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000ae, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000b6, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000be, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000c6, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000ce, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000d6, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x41a244` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x41a244` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x41a244` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x41a24c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x82630c, 8)` | Direct copy/assignment of a value |
| 261 | `0x41a250` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000009e, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(unique, 0x100000a6, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(unique, 0x100000ae, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(unique, 0x100000b6, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(unique, 0x100000be, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(unique, 0x100000c6, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(unique, 0x100000ce, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(unique, 0x100000d6, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(unique, 0x100000de, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(unique, 0x10000096, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x41a250` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x41a250` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x41a258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Direct function call |
| 275 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41a258` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41a258` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41a258` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41a264` | **CALL** | `(unique, 0x10000276, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 288 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41a264` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41a264` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41a264` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41a264` | **CAST** | `(unique, 0x1000026e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 301 | `0x41a264` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 302 | `0x41a26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 303 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x41a26c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x41a26c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x41a26c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x41a26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x41a280` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x41a284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 318 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x41a284` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x41a284` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x41a284` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x41a284` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x41a288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x1501, 4)` | Store value to memory address |
| 332 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x41a288` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x41a288` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x41a288` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x41a288` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x41a288` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x41a288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x1402, 4)` | Store value to memory address |
| 347 | `0x41a28c` | **BRANCH** | `` | `(ram, 0x41a2c0, 1)` | Unconditional jump to target address |
| 348 | `0x41a29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x41a29c` | **CBRANCH** | `` | `(ram, 0x41a2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x41a2b8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000fe, 8), (unique, 0x1000010e, 8),...` | Direct function call |
| 351 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(register, 0x4000, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x41a2b8` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x41a2b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x41a2b8` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x41a2b8` | **COPY** | `(unique, 0x100000fe, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 364 | `0x41a2b8` | **COPY** | `(unique, 0x1000010e, 8)` | `(const, 0x836707, 8)` | Direct copy/assignment of a value |
| 365 | `0x41a2b8` | **COPY** | `(unique, 0x10000116, 8)` | `(const, 0x83671d, 8)` | Direct copy/assignment of a value |
| 366 | `0x41a2bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 367 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x41a2bc` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x41a2c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x41a2c0` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x41a2d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 393 | `0x41a2d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 394 | `0x41a2d0` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 395 | `0x41a2d0` | **COPY** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8)` | Direct copy/assignment of a value |
| 396 | `0x41a2d0` | **COPY** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8)` | Direct copy/assignment of a value |
| 397 | `0x41a2d0` | **COPY** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8)` | Direct copy/assignment of a value |
| 398 | `0x41a2d0` | **COPY** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8)` | Direct copy/assignment of a value |
| 399 | `0x41a2d0` | **COPY** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8)` | Direct copy/assignment of a value |
| 400 | `0x41a2d0` | **COPY** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8)` | Direct copy/assignment of a value |
| 401 | `0x41a2d0` | **COPY** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8)` | Direct copy/assignment of a value |
| 402 | `0x41a2d0` | **COPY** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8)` | Direct copy/assignment of a value |
| 403 | `0x41a2d0` | **COPY** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8)` | Direct copy/assignment of a value |
| 404 | `0x41a2d0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 405 | `0x41a2d0` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| device | (register, 0x4000, 8) | ? | — | 1339 | 1343 | 4 |
| deviceName | (unique, 0x23700, 8) | ? | — | 148 | 780 | 632 |
| deviceName | (register, 0x4008, 8) | ? | — | 384 | 1352 | 968 |
| deviceName | (register, 0x40a0, 8) | ? | — | 780 | 1354 | 574 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 36 | 1351 | 1315 |
| AVar2 | (register, 0x4000, 4) | ? | — | 616 | 803 | 187 |
| AVar2 | (register, 0x4000, 4) | ? | — | 802 | 803 | 1 |
| AVar2 | (register, 0x4000, 4) | ? | — | 803 | 804 | 1 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 101 | 1355 | 1254 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 94 | 116 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| deviceName | ALCchar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| AVar2 | typedef ALCenum int | (register, 0x4000, 4) |
| AVar2 | typedef ALCenum int | (register, 0x4000, 4) |
| AVar2 | typedef ALCenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| deviceName | (register, 0x40a0, 8) | 0x41a250 | CAST@0x41a264 |
| AVar2 | (register, 0x4000, 4) | 0x41a2c0 | COPY@0x41a2d0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 827 | Edges: 826

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a024 | — |
| block_1 | BlockNode | B1 | 0x41a04c | — |
| block_2 | BlockNode | B2 | 0x41a068 | — |
| block_3 | BlockNode | B3 | 0x41a074 | — |
| block_4 | BlockNode | B4 | 0x41a0b8 | — |
| block_5 | BlockNode | B5 | 0x41a0e0 | — |
| block_6 | BlockNode | B6 | 0x41a290 | — |
| block_7 | BlockNode | B7 | 0x41a2a0 | — |
| block_8 | BlockNode | B8 | 0x41a244 | — |
| block_9 | BlockNode | B9 | 0x41a248 | — |
| block_10 | BlockNode | B10 | 0x41a0a0 | — |
| block_11 | BlockNode | B11 | 0x41a2bc | — |
| block_12 | BlockNode | B12 | 0x41a250 | — |
| block_13 | BlockNode | B13 | 0x41a2c0 | — |
| stmt_0 | StmtNode | assignment | 0x41a048 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b4620, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41a048 | 1 |
| expr_3 | ExprNode | None (ram, 0x41a074, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41a048 | 2 |
| expr_5 | ExprNode | (unique, 0x1000022e, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_6 | StmtNode | call | 0x41a04c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320470, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a04c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41a04c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41a04c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41a04c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a04c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41a04c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41a04c | 10 |
| expr_21 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41a04c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41a04c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41a04c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41a04c | 14 |
| expr_29 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41a04c | 15 |
| expr_31 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41a064 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x41a064 | 17 |
| expr_35 | ExprNode | None (ram, 0x41a070, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41a064 | 18 |
| expr_37 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000246, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41a064 | 19 |
| expr_39 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x41a06c | 20 |
| expr_41 | ExprNode | None (ram, 0xe3de68, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41a06c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x10000236, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41a06c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41a06c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41a06c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41a06c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41a06c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41a06c | 27 |
| expr_55 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41a06c | 28 |
| expr_57 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41a06c | 29 |
| expr_59 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41a06c | 30 |
| expr_61 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41a06c | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41a06c | 32 |
| expr_65 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41a06c | 33 |
| expr_67 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000256, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41a06c | 34 |
| expr_69 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41a06c | 35 |
| expr_71 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x41a074 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4620, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41a074 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique,... | — | — |
| stmt_76 | StmtNode | assignment | 0x41a074 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41a074 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41a074 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41a074 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41a074 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41a074 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41a074 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41a074 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41a074 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41a074 | 47 |
| expr_95 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41a074 | 48 |
| expr_97 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_98 | StmtNode | load | 0x41a084 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41a084 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | call | 0x41a08c | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x100001a6, 8), (con... | — | — |
| stmt_104 | StmtNode | assignment | 0x41a08c | 52 |
| expr_105 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41a08c | 53 |
| expr_107 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x45, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41a08c | 54 |
| expr_109 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41a08c | 55 |
| expr_111 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x45, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41a08c | 56 |
| expr_113 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x45, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41a08c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41a08c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x45, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41a08c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x45, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41a08c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x45, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41a08c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x45, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41a08c | 62 |
| expr_125 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x45, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41a08c | 63 |
| expr_127 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x45, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41a08c | 64 |
| expr_129 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0x9b4628, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41a098 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4630, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x41a098 | 66 |
| expr_133 | ExprNode | None (ram, 0x41a0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x41a0ac | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000025e, 8), (unique, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x41a0ac | 68 |
| expr_137 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000009e, 8), (const, 0x57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41a0ac | 69 |
| expr_139 | ExprNode | (ram, 0x9b4628, 8) (unique, 0x100000a6, 8), (const, 0x57, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41a0ac | 70 |
| expr_141 | ExprNode | (ram, 0x9b4630, 8) (unique, 0x100000ae, 8), (const, 0x57, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41a0ac | 71 |
| expr_143 | ExprNode | (ram, 0x9b4650, 8) (unique, 0x100000b6, 8), (const, 0x57, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41a0ac | 72 |
| expr_145 | ExprNode | (ram, 0x9b4658, 8) (unique, 0x100000be, 8), (const, 0x57, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41a0ac | 73 |
| expr_147 | ExprNode | (ram, 0x9b4660, 8) (unique, 0x100000c6, 8), (const, 0x57, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41a0ac | 74 |
| expr_149 | ExprNode | (ram, 0x9b4668, 8) (unique, 0x100000ce, 8), (const, 0x57, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41a0ac | 75 |
| expr_151 | ExprNode | (ram, 0x9b4670, 8) (unique, 0x100000d6, 8), (const, 0x57, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41a0ac | 76 |
| expr_153 | ExprNode | (ram, 0x9b4678, 8) (unique, 0x100000de, 8), (const, 0x57, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41a0ac | 77 |
| expr_155 | ExprNode | (ram, 0x9b4680, 8) (unique, 0x10000096, 8), (const, 0x57, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41a0ac | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x57, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41a0ac | 79 |
| expr_159 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41a0ac | 80 |
| expr_161 | ExprNode | (unique, 0x100000f6, 8) (const, 0x82630c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41a0ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41a0ac | 82 |
| expr_165 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41a0b0 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x41a0b0 | 84 |
| expr_169 | ExprNode | None (ram, 0x41a2bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x41a0c8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_172 | StmtNode | load | 0x41a0cc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41a0cc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | call | 0x41a0d0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (ram, 0x9b4628, 8), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x41a0d0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0xa9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41a0d0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41a0d0 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0xa9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41a0d0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41a0d0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0xa9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41a0d0 | 94 |
| expr_189 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0xa9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41a0d0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0xa9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41a0d0 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41a0d0 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41a0d0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41a0d0 | 99 |
| expr_199 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41a0d0 | 100 |
| expr_201 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0xa9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41a0d0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000106, 8) (const, 0x8366ee, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41a0dc | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x41a0dc | 103 |
| expr_207 | ExprNode | None (ram, 0x41a290, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x41a0e8 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_210 | StmtNode | load | 0x41a0ec | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41a0ec | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x41a0f0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x41a0f0 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0xb8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41a0f0 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0xb8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41a0f0 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4630, 8) (register, 0x4000, 8), (const, 0xb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41a0f0 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0xb8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41a0f0 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41a0f0 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41a0f0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41a0f0 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41a0f0 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41a0f0 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41a0f0 | 118 |
| expr_237 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41a0f0 | 119 |
| expr_239 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0xb8, 4) | — | — |
| stmt_240 | StmtNode | load | 0x41a104 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_242 | StmtNode | load | 0x41a114 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41a114 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x108, 8) | — | — |
| stmt_246 | StmtNode | call | 0x41a120 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (ram, 0x9b4628, 8), (register, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x41a120 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0xd6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x41a120 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0xd6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41a120 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4630, 8) (register, 0x4000, 8), (const, 0xd6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41a120 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0xd6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41a120 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0xd6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x41a120 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0xd6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41a120 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0xd6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41a120 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0xd6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41a120 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0xd6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41a120 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0xd6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41a120 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41a120 | 135 |
| expr_271 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0xd6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41a120 | 136 |
| expr_273 | ExprNode | (unique, 0x1000011e, 8) (const, 0x836770, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41a120 | 137 |
| expr_275 | ExprNode | (unique, 0x10000126, 8) (const, 0x836777, 8) | — | — |
| stmt_276 | StmtNode | load | 0x41a134 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_278 | StmtNode | load | 0x41a144 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x41a144 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x388, 8) | — | — |
| stmt_282 | StmtNode | call | 0x41a150 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_284 | StmtNode | assignment | 0x41a150 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0xf5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41a150 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0xf5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41a150 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0xf5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41a150 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4650, 8) (register, 0x4000, 8), (const, 0xf5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41a150 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0xf5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41a150 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0xf5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41a150 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0xf5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41a150 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0xf5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41a150 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0xf5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x41a150 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0xf5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41a150 | 152 |
| expr_305 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xf5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x41a150 | 153 |
| expr_307 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0xf5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41a150 | 154 |
| expr_309 | ExprNode | (unique, 0x1000012e, 8) (const, 0x836781, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x41a150 | 155 |
| expr_311 | ExprNode | (unique, 0x10000136, 8) (const, 0x836792, 8) | — | — |
| stmt_312 | StmtNode | load | 0x41a164 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_314 | StmtNode | load | 0x41a174 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x41a174 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_318 | StmtNode | call | 0x41a184 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_320 | StmtNode | assignment | 0x41a184 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x115, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41a184 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x115, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41a184 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x115, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41a184 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x115, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41a184 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4658, 8) (register, 0x4000, 8), (const, 0x115, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41a184 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x115, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41a184 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x115, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41a184 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x115, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41a184 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x115, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41a184 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x115, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41a184 | 170 |
| expr_341 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x115, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41a184 | 171 |
| expr_343 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x115, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41a184 | 172 |
| expr_345 | ExprNode | (unique, 0x1000013e, 8) (const, 0x836799, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x41a184 | 173 |
| expr_347 | ExprNode | (unique, 0x1000018e, 8) (const, 0x83e5bd, 8) | — | — |
| stmt_348 | StmtNode | load | 0x41a198 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_350 | StmtNode | load | 0x41a1a8 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x41a1a8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_354 | StmtNode | call | 0x41a1b0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_356 | StmtNode | assignment | 0x41a1b0 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x12d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x41a1b0 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x12d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x41a1b0 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x12d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x41a1b0 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x12d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41a1b0 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x12d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41a1b0 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4660, 8) (register, 0x4000, 8), (const, 0x12d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41a1b0 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x12d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41a1b0 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x12d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41a1b0 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x12d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41a1b0 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x12d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41a1b0 | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x12d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41a1b0 | 189 |
| expr_379 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x12d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x41a1b0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000146, 8) (const, 0x836799, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x41a1b0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000016e, 8) (const, 0x838d9d, 8) | — | — |
| stmt_384 | StmtNode | load | 0x41a1c4 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_386 | StmtNode | load | 0x41a1d4 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x41a1d4 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_390 | StmtNode | call | 0x41a1dc | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_392 | StmtNode | assignment | 0x41a1dc | 196 |
| expr_393 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x145, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41a1dc | 197 |
| expr_395 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x145, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41a1dc | 198 |
| expr_397 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x145, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41a1dc | 199 |
| expr_399 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x145, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41a1dc | 200 |
| expr_401 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x145, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41a1dc | 201 |
| expr_403 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x145, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41a1dc | 202 |
| expr_405 | ExprNode | (ram, 0x9b4668, 8) (register, 0x4000, 8), (const, 0x145, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41a1dc | 203 |
| expr_407 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x145, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41a1dc | 204 |
| expr_409 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x145, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41a1dc | 205 |
| expr_411 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x145, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41a1dc | 206 |
| expr_413 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x145, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x41a1dc | 207 |
| expr_415 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x145, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41a1dc | 208 |
| expr_417 | ExprNode | (unique, 0x1000014e, 8) (const, 0x836799, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x41a1dc | 209 |
| expr_419 | ExprNode | (unique, 0x1000019e, 8) (const, 0x858b42, 8) | — | — |
| stmt_420 | StmtNode | load | 0x41a1f0 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_422 | StmtNode | load | 0x41a200 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x41a200 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_426 | StmtNode | call | 0x41a208 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_428 | StmtNode | assignment | 0x41a208 | 214 |
| expr_429 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x15d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41a208 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x15d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41a208 | 216 |
| expr_433 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x15d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41a208 | 217 |
| expr_435 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x15d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41a208 | 218 |
| expr_437 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x15d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41a208 | 219 |
| expr_439 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x15d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41a208 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x15d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41a208 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4670, 8) (register, 0x4000, 8), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41a208 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x15d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41a208 | 223 |
| expr_447 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x15d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41a208 | 224 |
| expr_449 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x15d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x41a208 | 225 |
| expr_451 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x15d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x41a208 | 226 |
| expr_453 | ExprNode | (unique, 0x10000156, 8) (const, 0x836799, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x41a208 | 227 |
| expr_455 | ExprNode | (unique, 0x1000017e, 8) (const, 0x83cd3d, 8) | — | — |
| stmt_456 | StmtNode | load | 0x41a21c | 228 |
| expr_457 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_458 | StmtNode | load | 0x41a22c | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x41a22c | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_462 | StmtNode | call | 0x41a238 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_464 | StmtNode | assignment | 0x41a238 | 232 |
| expr_465 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x17c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x41a238 | 233 |
| expr_467 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x17c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x41a238 | 234 |
| expr_469 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x17c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x41a238 | 235 |
| expr_471 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x17c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x41a238 | 236 |
| expr_473 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x17c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x41a238 | 237 |
| expr_475 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x17c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x41a238 | 238 |
| expr_477 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x17c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x41a238 | 239 |
| expr_479 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x17c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x41a238 | 240 |
| expr_481 | ExprNode | (ram, 0x9b4678, 8) (register, 0x4000, 8), (const, 0x17c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x41a238 | 241 |
| expr_483 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x17c, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x41a238 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a048 | (unique, 0x31400, 1) = int_equal((ram, 0x9b4620, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b4620, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41a048 | if ((unique, 0x31400, 1)) goto (ram, 0x41a074, 1) |  | (ram, 0x41a074, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x41a048 | (unique, 0x1000022e, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x1000022e, 8) | (ram, 0x9b4620, 8) | inferred |
| 3 | 0x41a04c | (register, 0x4000, 8) = (ram, 0x320470, 8)() | (register, 0x4000, 8) | (ram, 0x320470, 8) | inferred |
| 4 | 0x41a04c | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x24, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x24, 4) | inferred |
| 5 | 0x41a04c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x24, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x24, 4) | inferred |
| 6 | 0x41a04c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x24, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x24, 4) | inferred |
| 7 | 0x41a04c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x24, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x24, 4) | inferred |
| 8 | 0x41a04c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x24, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x24, 4) | inferred |
| 9 | 0x41a04c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x24, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x24, 4) | inferred |
| 10 | 0x41a04c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x24, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x24, 4) | inferred |
| 11 | 0x41a04c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x24, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x24, 4) | inferred |
| 12 | 0x41a04c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x24, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x24, 4) | inferred |
| 13 | 0x41a04c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x24, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x24, 4) | inferred |
| 14 | 0x41a04c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x24, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x24, 4) | inferred |
| 15 | 0x41a04c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x24, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x24, 4) | inferred |
| 16 | 0x41a064 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 17 | 0x41a064 | if ((unique, 0x31600, 1)) goto (ram, 0x41a070, 1) |  | (ram, 0x41a070, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x41a064 | (unique, 0x10000236, 8) = copy((unique, 0x10000246, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000246, 8) | inferred |
| 19 | 0x41a064 | (unique, 0x10000246, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x41a06c | (ram, 0xe3de68, 8)((unique, 0x1000024e, 8)) |  | (ram, 0xe3de68, 8), (unique, 0x1000024e, 8) | inferred |
| 21 | 0x41a06c | (ram, 0x9b4620, 8) = indirect((unique, 0x10000236, 8), (const, 0x32, 4)) | (ram, 0x9b4620, 8) | (unique, 0x10000236, 8), (const, 0x32, 4) | inferred |
| 22 | 0x41a06c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x32, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x32, 4) | inferred |
| 23 | 0x41a06c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x32, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x32, 4) | inferred |
| 24 | 0x41a06c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x32, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x32, 4) | inferred |
| 25 | 0x41a06c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x32, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x32, 4) | inferred |
| 26 | 0x41a06c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x32, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x32, 4) | inferred |
| 27 | 0x41a06c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x32, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x32, 4) | inferred |
| 28 | 0x41a06c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x32, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x32, 4) | inferred |
| 29 | 0x41a06c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x32, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x32, 4) | inferred |
| 30 | 0x41a06c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x32, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x32, 4) | inferred |
| 31 | 0x41a06c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32, 4) | inferred |
| 32 | 0x41a06c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x32, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x32, 4) | inferred |
| 33 | 0x41a06c | (unique, 0x1000023e, 8) = copy((unique, 0x10000256, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000256, 8) | inferred |
| 34 | 0x41a06c | (unique, 0x1000024e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x41a06c | (unique, 0x10000256, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x41a074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4620, 8) | exact |
| 37 | 0x41a074 | (ram, 0x9b4620, 8) = phi((unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8)) | (ram, 0x9b4620, 8) | (unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x100002... | inferred |
| 38 | 0x41a074 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 39 | 0x41a074 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 40 | 0x41a074 | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 41 | 0x41a074 | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 42 | 0x41a074 | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 43 | 0x41a074 | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 44 | 0x41a074 | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 45 | 0x41a074 | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 46 | 0x41a074 | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 47 | 0x41a074 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 48 | 0x41a074 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 49 | 0x41a084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x41a084 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 51 | 0x41a08c | (register, 0x4040, 8)((ram, 0x9b4620, 8), (unique, 0x100001a6, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x100001a6, 8),... | inferred |
| 52 | 0x41a08c | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x45, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x45, 4) | inferred |
| 53 | 0x41a08c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x45, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x45, 4) | inferred |
| 54 | 0x41a08c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x45, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x45, 4) | inferred |
| 55 | 0x41a08c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x45, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x45, 4) | inferred |
| 56 | 0x41a08c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x45, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x45, 4) | inferred |
| 57 | 0x41a08c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x45, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x45, 4) | inferred |
| 58 | 0x41a08c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x45, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x45, 4) | inferred |
| 59 | 0x41a08c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x45, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x45, 4) | inferred |
| 60 | 0x41a08c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x45, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x45, 4) | inferred |
| 61 | 0x41a08c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x45, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x45, 4) | inferred |
| 62 | 0x41a08c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x45, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x45, 4) | inferred |
| 63 | 0x41a08c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x45, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x45, 4) | inferred |
| 64 | 0x41a08c | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4628, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0x9b4628, 8) | inferred |
| 65 | 0x41a098 | (unique, 0x31600, 1) = int_equal((ram, 0x9b4630, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4630, 8), (const, 0x0, 8) | inferred |
| 66 | 0x41a098 | if ((unique, 0x31600, 1)) goto (ram, 0x41a0b8, 1) |  | (ram, 0x41a0b8, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x41a0ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000025e, 8), (unique, 0x10000266, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000025e, 8), (unique, 0x10000266, 8) | inferred |
| 68 | 0x41a0ac | (ram, 0x9b4620, 8) = indirect((unique, 0x1000009e, 8), (const, 0x57, 4)) | (ram, 0x9b4620, 8) | (unique, 0x1000009e, 8), (const, 0x57, 4) | inferred |
| 69 | 0x41a0ac | (ram, 0x9b4628, 8) = indirect((unique, 0x100000a6, 8), (const, 0x57, 4)) | (ram, 0x9b4628, 8) | (unique, 0x100000a6, 8), (const, 0x57, 4) | inferred |
| 70 | 0x41a0ac | (ram, 0x9b4630, 8) = indirect((unique, 0x100000ae, 8), (const, 0x57, 4)) | (ram, 0x9b4630, 8) | (unique, 0x100000ae, 8), (const, 0x57, 4) | inferred |
| 71 | 0x41a0ac | (ram, 0x9b4650, 8) = indirect((unique, 0x100000b6, 8), (const, 0x57, 4)) | (ram, 0x9b4650, 8) | (unique, 0x100000b6, 8), (const, 0x57, 4) | inferred |
| 72 | 0x41a0ac | (ram, 0x9b4658, 8) = indirect((unique, 0x100000be, 8), (const, 0x57, 4)) | (ram, 0x9b4658, 8) | (unique, 0x100000be, 8), (const, 0x57, 4) | inferred |
| 73 | 0x41a0ac | (ram, 0x9b4660, 8) = indirect((unique, 0x100000c6, 8), (const, 0x57, 4)) | (ram, 0x9b4660, 8) | (unique, 0x100000c6, 8), (const, 0x57, 4) | inferred |
| 74 | 0x41a0ac | (ram, 0x9b4668, 8) = indirect((unique, 0x100000ce, 8), (const, 0x57, 4)) | (ram, 0x9b4668, 8) | (unique, 0x100000ce, 8), (const, 0x57, 4) | inferred |
| 75 | 0x41a0ac | (ram, 0x9b4670, 8) = indirect((unique, 0x100000d6, 8), (const, 0x57, 4)) | (ram, 0x9b4670, 8) | (unique, 0x100000d6, 8), (const, 0x57, 4) | inferred |
| 76 | 0x41a0ac | (ram, 0x9b4678, 8) = indirect((unique, 0x100000de, 8), (const, 0x57, 4)) | (ram, 0x9b4678, 8) | (unique, 0x100000de, 8), (const, 0x57, 4) | inferred |
| 77 | 0x41a0ac | (ram, 0x9b4680, 8) = indirect((unique, 0x10000096, 8), (const, 0x57, 4)) | (ram, 0x9b4680, 8) | (unique, 0x10000096, 8), (const, 0x57, 4) | inferred |
| 78 | 0x41a0ac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x57, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x57, 4) | inferred |
| 79 | 0x41a0ac | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x57, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x57, 4) | inferred |
| 80 | 0x41a0ac | (unique, 0x100000f6, 8) = copy((const, 0x82630c, 8)) | (unique, 0x100000f6, 8) | (const, 0x82630c, 8) | inferred |
| 81 | 0x41a0ac | (unique, 0x1000025e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x41a0ac | (unique, 0x10000266, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000f6, 8) | inferred |
| 83 | 0x41a0b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x41a0b0 | if ((unique, 0x31300, 1)) goto (ram, 0x41a2bc, 1) |  | (ram, 0x41a2bc, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x41a0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 86 | 0x41a0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x41a0cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x41a0d0 | (register, 0x4000, 8) = (register, 0x4040, 8)((ram, 0x9b4628, 8), (unique, 0x10000106, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (ram, 0x9b4628, 8), (unique, 0x10000106, 8) | inferred |
| 89 | 0x41a0d0 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0xa9, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0xa9, 4) | inferred |
| 90 | 0x41a0d0 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0xa9, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0xa9, 4) | inferred |
| 91 | 0x41a0d0 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0xa9, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0xa9, 4) | inferred |
| 92 | 0x41a0d0 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0xa9, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0xa9, 4) | inferred |
| 93 | 0x41a0d0 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0xa9, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0xa9, 4) | inferred |
| 94 | 0x41a0d0 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0xa9, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0xa9, 4) | inferred |
| 95 | 0x41a0d0 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0xa9, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0xa9, 4) | inferred |
| 96 | 0x41a0d0 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0xa9, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0xa9, 4) | inferred |
| 97 | 0x41a0d0 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0xa9, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0xa9, 4) | inferred |
| 98 | 0x41a0d0 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0xa9, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0xa9, 4) | inferred |
| 99 | 0x41a0d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa9, 4) | inferred |
| 100 | 0x41a0d0 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0xa9, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0xa9, 4) | inferred |
| 101 | 0x41a0d0 | (unique, 0x10000106, 8) = copy((const, 0x8366ee, 8)) | (unique, 0x10000106, 8) | (const, 0x8366ee, 8) | inferred |
| 102 | 0x41a0dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x41a0dc | if ((unique, 0x31600, 1)) goto (ram, 0x41a290, 1) |  | (ram, 0x41a290, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x41a0e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 105 | 0x41a0ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x41a0ec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 107 | 0x41a0f0 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x41a0f0 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0xb8, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0xb8, 4) | inferred |
| 109 | 0x41a0f0 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0xb8, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0xb8, 4) | inferred |
| 110 | 0x41a0f0 | (ram, 0x9b4630, 8) = indirect((register, 0x4000, 8), (const, 0xb8, 4)) | (ram, 0x9b4630, 8) | (register, 0x4000, 8), (const, 0xb8, 4) | inferred |
| 111 | 0x41a0f0 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0xb8, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0xb8, 4) | inferred |
| 112 | 0x41a0f0 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0xb8, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0xb8, 4) | inferred |
| 113 | 0x41a0f0 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0xb8, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0xb8, 4) | inferred |
| 114 | 0x41a0f0 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0xb8, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0xb8, 4) | inferred |
| 115 | 0x41a0f0 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0xb8, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0xb8, 4) | inferred |
| 116 | 0x41a0f0 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0xb8, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0xb8, 4) | inferred |
| 117 | 0x41a0f0 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0xb8, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0xb8, 4) | inferred |
| 118 | 0x41a0f0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb8, 4) | inferred |
| 119 | 0x41a0f0 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0xb8, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0xb8, 4) | inferred |
| 120 | 0x41a104 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 121 | 0x41a114 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x41a114 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x108, 8) | inferred |
| 123 | 0x41a120 | (register, 0x4000, 8) = (register, 0x4050, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8), (unique, 0x10000126, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 124 | 0x41a120 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0xd6, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0xd6, 4) | inferred |
| 125 | 0x41a120 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0xd6, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0xd6, 4) | inferred |
| 126 | 0x41a120 | (ram, 0x9b4630, 8) = indirect((register, 0x4000, 8), (const, 0xd6, 4)) | (ram, 0x9b4630, 8) | (register, 0x4000, 8), (const, 0xd6, 4) | inferred |
| 127 | 0x41a120 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0xd6, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0xd6, 4) | inferred |
| 128 | 0x41a120 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0xd6, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0xd6, 4) | inferred |
| 129 | 0x41a120 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0xd6, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0xd6, 4) | inferred |
| 130 | 0x41a120 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0xd6, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0xd6, 4) | inferred |
| 131 | 0x41a120 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0xd6, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0xd6, 4) | inferred |
| 132 | 0x41a120 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0xd6, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0xd6, 4) | inferred |
| 133 | 0x41a120 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0xd6, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0xd6, 4) | inferred |
| 134 | 0x41a120 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd6, 4) | inferred |
| 135 | 0x41a120 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0xd6, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0xd6, 4) | inferred |
| 136 | 0x41a120 | (unique, 0x1000011e, 8) = copy((const, 0x836770, 8)) | (unique, 0x1000011e, 8) | (const, 0x836770, 8) | inferred |
| 137 | 0x41a120 | (unique, 0x10000126, 8) = copy((const, 0x836777, 8)) | (unique, 0x10000126, 8) | (const, 0x836777, 8) | inferred |
| 138 | 0x41a134 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 139 | 0x41a144 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x41a144 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x388, 8) | inferred |
| 141 | 0x41a150 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x1000012e, 8), (unique, 0x10000136, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 142 | 0x41a150 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0xf5, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0xf5, 4) | inferred |
| 143 | 0x41a150 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0xf5, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0xf5, 4) | inferred |
| 144 | 0x41a150 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0xf5, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0xf5, 4) | inferred |
| 145 | 0x41a150 | (ram, 0x9b4650, 8) = indirect((register, 0x4000, 8), (const, 0xf5, 4)) | (ram, 0x9b4650, 8) | (register, 0x4000, 8), (const, 0xf5, 4) | inferred |
| 146 | 0x41a150 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0xf5, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0xf5, 4) | inferred |
| 147 | 0x41a150 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0xf5, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0xf5, 4) | inferred |
| 148 | 0x41a150 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0xf5, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0xf5, 4) | inferred |
| 149 | 0x41a150 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0xf5, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0xf5, 4) | inferred |
| 150 | 0x41a150 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0xf5, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0xf5, 4) | inferred |
| 151 | 0x41a150 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0xf5, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0xf5, 4) | inferred |
| 152 | 0x41a150 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf5, 4) | inferred |
| 153 | 0x41a150 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0xf5, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0xf5, 4) | inferred |
| 154 | 0x41a150 | (unique, 0x1000012e, 8) = copy((const, 0x836781, 8)) | (unique, 0x1000012e, 8) | (const, 0x836781, 8) | inferred |
| 155 | 0x41a150 | (unique, 0x10000136, 8) = copy((const, 0x836792, 8)) | (unique, 0x10000136, 8) | (const, 0x836792, 8) | inferred |
| 156 | 0x41a164 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 157 | 0x41a174 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x41a174 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 159 | 0x41a184 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x1000018e, 8), (unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 160 | 0x41a184 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x115, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x115, 4) | inferred |
| 161 | 0x41a184 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x115, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x115, 4) | inferred |
| 162 | 0x41a184 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x115, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x115, 4) | inferred |
| 163 | 0x41a184 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x115, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x115, 4) | inferred |
| 164 | 0x41a184 | (ram, 0x9b4658, 8) = indirect((register, 0x4000, 8), (const, 0x115, 4)) | (ram, 0x9b4658, 8) | (register, 0x4000, 8), (const, 0x115, 4) | inferred |
| 165 | 0x41a184 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x115, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x115, 4) | inferred |
| 166 | 0x41a184 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x115, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x115, 4) | inferred |
| 167 | 0x41a184 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x115, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x115, 4) | inferred |
| 168 | 0x41a184 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x115, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x115, 4) | inferred |
| 169 | 0x41a184 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x115, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x115, 4) | inferred |
| 170 | 0x41a184 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x115, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x115, 4) | inferred |
| 171 | 0x41a184 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x115, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x115, 4) | inferred |
| 172 | 0x41a184 | (unique, 0x1000013e, 8) = copy((const, 0x836799, 8)) | (unique, 0x1000013e, 8) | (const, 0x836799, 8) | inferred |
| 173 | 0x41a184 | (unique, 0x1000018e, 8) = copy((const, 0x83e5bd, 8)) | (unique, 0x1000018e, 8) | (const, 0x83e5bd, 8) | inferred |
| 174 | 0x41a198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 175 | 0x41a1a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x41a1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 177 | 0x41a1b0 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x1000016e, 8), (unique, 0x10000146, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 178 | 0x41a1b0 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x12d, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x12d, 4) | inferred |
| 179 | 0x41a1b0 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x12d, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x12d, 4) | inferred |
| 180 | 0x41a1b0 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x12d, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x12d, 4) | inferred |
| 181 | 0x41a1b0 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x12d, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x12d, 4) | inferred |
| 182 | 0x41a1b0 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x12d, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x12d, 4) | inferred |
| 183 | 0x41a1b0 | (ram, 0x9b4660, 8) = indirect((register, 0x4000, 8), (const, 0x12d, 4)) | (ram, 0x9b4660, 8) | (register, 0x4000, 8), (const, 0x12d, 4) | inferred |
| 184 | 0x41a1b0 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x12d, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x12d, 4) | inferred |
| 185 | 0x41a1b0 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x12d, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x12d, 4) | inferred |
| 186 | 0x41a1b0 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x12d, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x12d, 4) | inferred |
| 187 | 0x41a1b0 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x12d, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x12d, 4) | inferred |
| 188 | 0x41a1b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x12d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x12d, 4) | inferred |
| 189 | 0x41a1b0 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x12d, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x12d, 4) | inferred |
| 190 | 0x41a1b0 | (unique, 0x10000146, 8) = copy((const, 0x836799, 8)) | (unique, 0x10000146, 8) | (const, 0x836799, 8) | inferred |
| 191 | 0x41a1b0 | (unique, 0x1000016e, 8) = copy((const, 0x838d9d, 8)) | (unique, 0x1000016e, 8) | (const, 0x838d9d, 8) | inferred |
| 192 | 0x41a1c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 193 | 0x41a1d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x41a1d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 195 | 0x41a1dc | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x1000019e, 8), (unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 196 | 0x41a1dc | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x145, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x145, 4) | inferred |
| 197 | 0x41a1dc | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x145, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x145, 4) | inferred |
| 198 | 0x41a1dc | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x145, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x145, 4) | inferred |
| 199 | 0x41a1dc | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x145, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x145, 4) | inferred |
| 200 | 0x41a1dc | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x145, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x145, 4) | inferred |
| 201 | 0x41a1dc | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x145, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x145, 4) | inferred |
| 202 | 0x41a1dc | (ram, 0x9b4668, 8) = indirect((register, 0x4000, 8), (const, 0x145, 4)) | (ram, 0x9b4668, 8) | (register, 0x4000, 8), (const, 0x145, 4) | inferred |
| 203 | 0x41a1dc | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x145, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x145, 4) | inferred |
| 204 | 0x41a1dc | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x145, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x145, 4) | inferred |
| 205 | 0x41a1dc | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x145, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x145, 4) | inferred |
| 206 | 0x41a1dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x145, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x145, 4) | inferred |
| 207 | 0x41a1dc | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x145, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x145, 4) | inferred |
| 208 | 0x41a1dc | (unique, 0x1000014e, 8) = copy((const, 0x836799, 8)) | (unique, 0x1000014e, 8) | (const, 0x836799, 8) | inferred |
| 209 | 0x41a1dc | (unique, 0x1000019e, 8) = copy((const, 0x858b42, 8)) | (unique, 0x1000019e, 8) | (const, 0x858b42, 8) | inferred |
| 210 | 0x41a1f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 211 | 0x41a200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x41a200 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 213 | 0x41a208 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x1000017e, 8), (unique, 0x10000156, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 214 | 0x41a208 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x15d, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x15d, 4) | inferred |
| 215 | 0x41a208 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x15d, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x15d, 4) | inferred |
| 216 | 0x41a208 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x15d, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x15d, 4) | inferred |
| 217 | 0x41a208 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x15d, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x15d, 4) | inferred |
| 218 | 0x41a208 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x15d, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x15d, 4) | inferred |
| 219 | 0x41a208 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x15d, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x15d, 4) | inferred |
| 220 | 0x41a208 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x15d, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x15d, 4) | inferred |
| 221 | 0x41a208 | (ram, 0x9b4670, 8) = indirect((register, 0x4000, 8), (const, 0x15d, 4)) | (ram, 0x9b4670, 8) | (register, 0x4000, 8), (const, 0x15d, 4) | inferred |
| 222 | 0x41a208 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x15d, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x15d, 4) | inferred |
| 223 | 0x41a208 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x15d, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x15d, 4) | inferred |
| 224 | 0x41a208 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x15d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x15d, 4) | inferred |
| 225 | 0x41a208 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x15d, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x15d, 4) | inferred |
| 226 | 0x41a208 | (unique, 0x10000156, 8) = copy((const, 0x836799, 8)) | (unique, 0x10000156, 8) | (const, 0x836799, 8) | inferred |
| 227 | 0x41a208 | (unique, 0x1000017e, 8) = copy((const, 0x83cd3d, 8)) | (unique, 0x1000017e, 8) | (const, 0x83cd3d, 8) | inferred |
| 228 | 0x41a21c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 229 | 0x41a22c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x41a22c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 231 | 0x41a238 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (unique, 0x100000ee, 8), (unique, 0x1000015e, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (uni... | inferred |
| 232 | 0x41a238 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x17c, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x17c, 4) | inferred |
| 233 | 0x41a238 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x17c, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x17c, 4) | inferred |
| 234 | 0x41a238 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x17c, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x17c, 4) | inferred |
| 235 | 0x41a238 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x17c, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x17c, 4) | inferred |
| 236 | 0x41a238 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x17c, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x17c, 4) | inferred |
| 237 | 0x41a238 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x17c, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x17c, 4) | inferred |
| 238 | 0x41a238 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x17c, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x17c, 4) | inferred |
| 239 | 0x41a238 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x17c, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x17c, 4) | inferred |
| 240 | 0x41a238 | (ram, 0x9b4678, 8) = indirect((register, 0x4000, 8), (const, 0x17c, 4)) | (ram, 0x9b4678, 8) | (register, 0x4000, 8), (const, 0x17c, 4) | inferred |
| 241 | 0x41a238 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x17c, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x17c, 4) | inferred |
| 242 | 0x41a238 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17c, 4) | inferred |
| 243 | 0x41a238 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x17c, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x17c, 4) | inferred |
| 244 | 0x41a238 | (unique, 0x100000ee, 8) = copy((const, 0x8180a9, 8)) | (unique, 0x100000ee, 8) | (const, 0x8180a9, 8) | inferred |
| 245 | 0x41a238 | (unique, 0x1000015e, 8) = copy((const, 0x83679d, 8)) | (unique, 0x1000015e, 8) | (const, 0x83679d, 8) | inferred |
| 246 | 0x41a244 | (unique, 0x10000095, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x41a244 | if ((unique, 0x10000095, 1)) goto (ram, 0x41a0a0, 1) |  | (ram, 0x41a0a0, 1), (unique, 0x10000095, 1) | inferred |
| 248 | 0x41a244 | (unique, 0x10000096, 8) = phi((register, 0x4000, 8), (ram, 0x9b4680, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (ram, 0x9b4680, 8) | inferred |
| 249 | 0x41a244 | (unique, 0x1000009e, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (unique, 0x1000009e, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 250 | 0x41a244 | (unique, 0x100000a6, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (unique, 0x100000a6, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 251 | 0x41a244 | (unique, 0x100000ae, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (unique, 0x100000ae, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 252 | 0x41a244 | (unique, 0x100000b6, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (unique, 0x100000b6, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 253 | 0x41a244 | (unique, 0x100000be, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (unique, 0x100000be, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 254 | 0x41a244 | (unique, 0x100000c6, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (unique, 0x100000c6, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 255 | 0x41a244 | (unique, 0x100000ce, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (unique, 0x100000ce, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 256 | 0x41a244 | (unique, 0x100000d6, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (unique, 0x100000d6, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 257 | 0x41a244 | (unique, 0x100000de, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (unique, 0x100000de, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 258 | 0x41a244 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 259 | 0x41a244 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 260 | 0x41a24c | (unique, 0x23700, 8) = copy((const, 0x82630c, 8)) | (unique, 0x23700, 8) | (const, 0x82630c, 8) | inferred |
| 261 | 0x41a250 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 262 | 0x41a250 | (ram, 0x9b4620, 8) = phi((unique, 0x1000009e, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (unique, 0x1000009e, 8), (ram, 0x9b4620, 8) | inferred |
| 263 | 0x41a250 | (ram, 0x9b4628, 8) = phi((unique, 0x100000a6, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (unique, 0x100000a6, 8), (ram, 0x9b4628, 8) | inferred |
| 264 | 0x41a250 | (ram, 0x9b4630, 8) = phi((unique, 0x100000ae, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (unique, 0x100000ae, 8), (ram, 0x9b4630, 8) | inferred |
| 265 | 0x41a250 | (ram, 0x9b4650, 8) = phi((unique, 0x100000b6, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (unique, 0x100000b6, 8), (ram, 0x9b4650, 8) | inferred |
| 266 | 0x41a250 | (ram, 0x9b4658, 8) = phi((unique, 0x100000be, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (unique, 0x100000be, 8), (ram, 0x9b4658, 8) | inferred |
| 267 | 0x41a250 | (ram, 0x9b4660, 8) = phi((unique, 0x100000c6, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (unique, 0x100000c6, 8), (ram, 0x9b4660, 8) | inferred |
| 268 | 0x41a250 | (ram, 0x9b4668, 8) = phi((unique, 0x100000ce, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (unique, 0x100000ce, 8), (ram, 0x9b4668, 8) | inferred |
| 269 | 0x41a250 | (ram, 0x9b4670, 8) = phi((unique, 0x100000d6, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (unique, 0x100000d6, 8), (ram, 0x9b4670, 8) | inferred |
| 270 | 0x41a250 | (ram, 0x9b4678, 8) = phi((unique, 0x100000de, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (unique, 0x100000de, 8), (ram, 0x9b4678, 8) | inferred |
| 271 | 0x41a250 | (ram, 0x9b4680, 8) = phi((unique, 0x10000096, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (unique, 0x10000096, 8), (ram, 0x9b4680, 8) | inferred |
| 272 | 0x41a250 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 273 | 0x41a250 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 274 | 0x41a258 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 275 | 0x41a258 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x5e, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x5e, 4) | inferred |
| 276 | 0x41a258 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x5e, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x5e, 4) | inferred |
| 277 | 0x41a258 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x5e, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x5e, 4) | inferred |
| 278 | 0x41a258 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x5e, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x5e, 4) | inferred |
| 279 | 0x41a258 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x5e, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x5e, 4) | inferred |
| 280 | 0x41a258 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x5e, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x5e, 4) | inferred |
| 281 | 0x41a258 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x5e, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x5e, 4) | inferred |
| 282 | 0x41a258 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x5e, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x5e, 4) | inferred |
| 283 | 0x41a258 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x5e, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x5e, 4) | inferred |
| 284 | 0x41a258 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x5e, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x5e, 4) | inferred |
| 285 | 0x41a258 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 286 | 0x41a258 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x5e, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x5e, 4) | inferred |
| 287 | 0x41a264 | (unique, 0x10000276, 8) = (ram, 0x31a9a0, 8)((unique, 0x1000026e, 8)) | (unique, 0x10000276, 8) | (ram, 0x31a9a0, 8), (unique, 0x1000026e, 8) | inferred |
| 288 | 0x41a264 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x62, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x62, 4) | inferred |
| 289 | 0x41a264 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x62, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x62, 4) | inferred |
| 290 | 0x41a264 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x62, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x62, 4) | inferred |
| 291 | 0x41a264 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x62, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x62, 4) | inferred |
| 292 | 0x41a264 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x62, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x62, 4) | inferred |
| 293 | 0x41a264 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x62, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x62, 4) | inferred |
| 294 | 0x41a264 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x62, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x62, 4) | inferred |
| 295 | 0x41a264 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x62, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x62, 4) | inferred |
| 296 | 0x41a264 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x62, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x62, 4) | inferred |
| 297 | 0x41a264 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x62, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x62, 4) | inferred |
| 298 | 0x41a264 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x62, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x62, 4) | inferred |
| 299 | 0x41a264 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x62, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x62, 4) | inferred |
| 300 | 0x41a264 | (unique, 0x1000026e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40a0, 8) | inferred |
| 301 | 0x41a264 | (register, 0x4000, 8) = cast((unique, 0x10000276, 8)) | (register, 0x4000, 8) | (unique, 0x10000276, 8) | inferred |
| 302 | 0x41a26c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 303 | 0x41a26c | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x65, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x65, 4) | inferred |
| 304 | 0x41a26c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x65, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x65, 4) | inferred |
| 305 | 0x41a26c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x65, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x65, 4) | inferred |
| 306 | 0x41a26c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x65, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x65, 4) | inferred |
| 307 | 0x41a26c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x65, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x65, 4) | inferred |
| 308 | 0x41a26c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x65, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x65, 4) | inferred |
| 309 | 0x41a26c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x65, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x65, 4) | inferred |
| 310 | 0x41a26c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x65, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x65, 4) | inferred |
| 311 | 0x41a26c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x65, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x65, 4) | inferred |
| 312 | 0x41a26c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x65, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x65, 4) | inferred |
| 313 | 0x41a26c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x65, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x65, 4) | inferred |
| 314 | 0x41a26c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x65, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x65, 4) | inferred |
| 315 | 0x41a26c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 316 | 0x41a280 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x41a284 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 318 | 0x41a284 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x74, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x74, 4) | inferred |
| 319 | 0x41a284 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x74, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x74, 4) | inferred |
| 320 | 0x41a284 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x74, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x74, 4) | inferred |
| 321 | 0x41a284 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x74, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x74, 4) | inferred |
| 322 | 0x41a284 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x74, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x74, 4) | inferred |
| 323 | 0x41a284 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x74, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x74, 4) | inferred |
| 324 | 0x41a284 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x74, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x74, 4) | inferred |
| 325 | 0x41a284 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x74, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x74, 4) | inferred |
| 326 | 0x41a284 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x74, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x74, 4) | inferred |
| 327 | 0x41a284 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x74, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x74, 4) | inferred |
| 328 | 0x41a284 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x74, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x74, 4) | inferred |
| 329 | 0x41a284 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x74, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x74, 4) | inferred |
| 330 | 0x41a284 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 331 | 0x41a288 | *((unique, 0x10000216, 8)) = (const, 0x1501, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x1501, 4) | exact |
| 332 | 0x41a288 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x76, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x76, 4) | inferred |
| 333 | 0x41a288 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x76, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x76, 4) | inferred |
| 334 | 0x41a288 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x76, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x76, 4) | inferred |
| 335 | 0x41a288 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x76, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x76, 4) | inferred |
| 336 | 0x41a288 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x76, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x76, 4) | inferred |
| 337 | 0x41a288 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x76, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x76, 4) | inferred |
| 338 | 0x41a288 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x76, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x76, 4) | inferred |
| 339 | 0x41a288 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x76, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x76, 4) | inferred |
| 340 | 0x41a288 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x76, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x76, 4) | inferred |
| 341 | 0x41a288 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x76, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x76, 4) | inferred |
| 342 | 0x41a288 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x76, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x76, 4) | inferred |
| 343 | 0x41a288 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x76, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x76, 4) | inferred |
| 344 | 0x41a288 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 345 | 0x41a288 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 346 | 0x41a288 | *((unique, 0x1000021e, 8)) = (const, 0x1402, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x1402, 4) | exact |
| 347 | 0x41a28c | branch((ram, 0x41a2c0, 1)) |  | (ram, 0x41a2c0, 1) | inferred |
| 348 | 0x41a29c | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 349 | 0x41a29c | if ((unique, 0x31500, 1)) goto (ram, 0x41a2bc, 1) |  | (ram, 0x41a2bc, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x41a2b8 | (ram, 0x3f9044, 8)((unique, 0x100000fe, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000fe, 8), (unique, 0x1000010e, 8... | inferred |
| 351 | 0x41a2b8 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x1a3, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x1a3, 4) | inferred |
| 352 | 0x41a2b8 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x1a3, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x1a3, 4) | inferred |
| 353 | 0x41a2b8 | (ram, 0x9b4630, 8) = indirect((register, 0x4000, 8), (const, 0x1a3, 4)) | (ram, 0x9b4630, 8) | (register, 0x4000, 8), (const, 0x1a3, 4) | inferred |
| 354 | 0x41a2b8 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x1a3, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x1a3, 4) | inferred |
| 355 | 0x41a2b8 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x1a3, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x1a3, 4) | inferred |
| 356 | 0x41a2b8 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x1a3, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x1a3, 4) | inferred |
| 357 | 0x41a2b8 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x1a3, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x1a3, 4) | inferred |
| 358 | 0x41a2b8 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x1a3, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x1a3, 4) | inferred |
| 359 | 0x41a2b8 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x1a3, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x1a3, 4) | inferred |
| 360 | 0x41a2b8 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x1a3, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x1a3, 4) | inferred |
| 361 | 0x41a2b8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a3, 4) | inferred |
| 362 | 0x41a2b8 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x1a3, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x1a3, 4) | inferred |
| 363 | 0x41a2b8 | (unique, 0x100000fe, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000fe, 8) | (const, 0x833c76, 8) | inferred |
| 364 | 0x41a2b8 | (unique, 0x1000010e, 8) = copy((const, 0x836707, 8)) | (unique, 0x1000010e, 8) | (const, 0x836707, 8) | inferred |
| 365 | 0x41a2b8 | (unique, 0x10000116, 8) = copy((const, 0x83671d, 8)) | (unique, 0x10000116, 8) | (const, 0x83671d, 8) | inferred |
| 366 | 0x41a2bc | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 367 | 0x41a2bc | (ram, 0x9b4620, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 368 | 0x41a2bc | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 369 | 0x41a2bc | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8) | inferred |
| 370 | 0x41a2bc | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 371 | 0x41a2bc | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 372 | 0x41a2bc | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 373 | 0x41a2bc | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 374 | 0x41a2bc | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 375 | 0x41a2bc | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 376 | 0x41a2bc | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 377 | 0x41a2bc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 378 | 0x41a2bc | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 379 | 0x41a2c0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 380 | 0x41a2c0 | (ram, 0x9b4620, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 381 | 0x41a2c0 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 382 | 0x41a2c0 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 383 | 0x41a2c0 | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 384 | 0x41a2c0 | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 385 | 0x41a2c0 | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 386 | 0x41a2c0 | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 387 | 0x41a2c0 | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 388 | 0x41a2c0 | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 389 | 0x41a2c0 | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 390 | 0x41a2c0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 391 | 0x41a2c0 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 392 | 0x41a2d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 393 | 0x41a2d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 394 | 0x41a2d0 | (ram, 0x9b4620, 8) = copy((ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8) | inferred |
| 395 | 0x41a2d0 | (ram, 0x9b4628, 8) = copy((ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8) | inferred |
| 396 | 0x41a2d0 | (ram, 0x9b4630, 8) = copy((ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8) | inferred |
| 397 | 0x41a2d0 | (ram, 0x9b4650, 8) = copy((ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8) | inferred |
| 398 | 0x41a2d0 | (ram, 0x9b4658, 8) = copy((ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8) | inferred |
| 399 | 0x41a2d0 | (ram, 0x9b4660, 8) = copy((ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8) | inferred |
| 400 | 0x41a2d0 | (ram, 0x9b4668, 8) = copy((ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8) | inferred |
| 401 | 0x41a2d0 | (ram, 0x9b4670, 8) = copy((ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8) | inferred |
| 402 | 0x41a2d0 | (ram, 0x9b4678, 8) = copy((ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8) | inferred |
| 403 | 0x41a2d0 | (ram, 0x9b4680, 8) = copy((ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8) | inferred |
| 404 | 0x41a2d0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 405 | 0x41a2d0 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41a024\n0x41a048"]
    BB1["Block 1\n0x41a04c\n0x41a064"]
    BB2["Block 2\n0x41a068\n0x41a06c"]
    BB3["Block 3\n0x41a074\n0x41a098"]
    BB4["Block 4\n0x41a0b8\n0x41a0dc"]
    BB5["Block 5\n0x41a0e0\n0x41a244"]
    BB6["Block 6\n0x41a290\n0x41a29c"]
    BB7["Block 7\n0x41a2a0\n0x41a2b8"]
    BB8["Block 8\n0x41a244\n0x41a244"]
    BB9["Block 9\n0x41a248\n0x41a24c"]
    BB10["Block 10\n0x41a0a0\n0x41a0b0"]
    BB11["Block 11\n0x41a2bc\n0x41a2bc"]
    BB12["Block 12\n0x41a250\n0x41a28c"]
    BB13["Block 13\n0x41a2c0\n0x41a2d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a024 | 0x41a048 | 0 | 2 |
| 1 | 0x41a04c | 0x41a064 | 1 | 2 |
| 2 | 0x41a068 | 0x41a06c | 1 | 1 |
| 3 | 0x41a074 | 0x41a098 | 3 | 2 |
| 4 | 0x41a0b8 | 0x41a0dc | 1 | 2 |
| 5 | 0x41a0e0 | 0x41a244 | 1 | 1 |
| 6 | 0x41a290 | 0x41a29c | 1 | 2 |
| 7 | 0x41a2a0 | 0x41a2b8 | 1 | 1 |
| 8 | 0x41a244 | 0x41a244 | 2 | 2 |
| 9 | 0x41a248 | 0x41a24c | 1 | 1 |
| 10 | 0x41a0a0 | 0x41a0b0 | 1 | 2 |
| 11 | 0x41a2bc | 0x41a2bc | 3 | 1 |
| 12 | 0x41a250 | 0x41a28c | 2 | 1 |
| 13 | 0x41a2c0 | 0x41a2d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x41a024\n0x41a04b"]
    BB1["Block 1\n0x41a04c\n0x41a067"]
    BB2["Block 2\n0x41a068\n0x41a06f"]
    BB3["Block 3\n0x41a070\n0x41a073"]
    BB4["Block 4\n0x41a074\n0x41a09b"]
    BB5["Block 5\n0x41a09c\n0x41a09f"]
    BB6["Block 6\n0x41a0a0\n0x41a0b3"]
    BB7["Block 7\n0x41a0b4\n0x41a0b7"]
    BB8["Block 8\n0x41a0b8\n0x41a0df"]
    BB9["Block 9\n0x41a0e0\n0x41a247"]
    BB10["Block 10\n0x41a248\n0x41a24f"]
    BB11["Block 11\n0x41a250\n0x41a28f"]
    BB12["Block 12\n0x41a290\n0x41a29f"]
    BB13["Block 13\n0x41a2a0\n0x41a2bb"]
    BB14["Block 14\n0x41a2bc\n0x41a2bf"]
    BB15["Block 15\n0x41a2c0\n0x41a2d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a024 | 0x41a04b | 10 |
| 1 | 0x41a04c | 0x41a067 | 7 |
| 2 | 0x41a068 | 0x41a06f | 2 |
| 3 | 0x41a070 | 0x41a073 | 1 |
| 4 | 0x41a074 | 0x41a09b | 10 |
| 5 | 0x41a09c | 0x41a09f | 1 |
| 6 | 0x41a0a0 | 0x41a0b3 | 5 |
| 7 | 0x41a0b4 | 0x41a0b7 | 1 |
| 8 | 0x41a0b8 | 0x41a0df | 10 |
| 9 | 0x41a0e0 | 0x41a247 | 90 |
| 10 | 0x41a248 | 0x41a24f | 2 |
| 11 | 0x41a250 | 0x41a28f | 16 |
| 12 | 0x41a290 | 0x41a29f | 4 |
| 13 | 0x41a2a0 | 0x41a2bb | 7 |
| 14 | 0x41a2bc | 0x41a2bf | 1 |
| 15 | 0x41a2c0 | 0x41a2d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 8 | 12 |
| 3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320470, 8) |
| call_arg | callee: (ram, 0xe3de68, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    android_open_playback["android_open_playback"]
    GetJavaVM_callee["GetJavaVM"]
    android_open_playback -->|"call"| GetJavaVM_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    strcmp_callee["strcmp"]
    android_open_playback -->|"call"| strcmp_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    None_callee[""]
    android_open_playback --->|"indirect"| None_callee
    calloc_callee["calloc"]
    android_open_playback -->|"call"| calloc_callee
    strdup_callee["strdup"]
    android_open_playback -->|"call"| strdup_callee
    al_print_callee["al_print"]
    android_open_playback -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` | `0x41a04c` | No | Yes | GetJavaVM |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x41a06c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a08c` | Yes | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x41a0ac` | No | Yes | strcmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a0d0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a0f0` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x41a120` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a150` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a184` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a1b0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a1dc` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a208` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a238` | Yes | No |  |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x41a258` | No | Yes | calloc |
| `strdup` | `—` | `0x31a9a0` | `0x41a264` | No | Yes | strdup |
| `al_print` | `—` | `0x3f9044` | `0x41a2b8` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `javaVM` | `0x9b4620` | .bss | 36 |
| `env` | `0x9b4628` | .bss | 85 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9247a0` | — | — | DATA | No | Yes |
| `0x86cda0` | — | — | INDIRECTION | No | Yes |
| `0x8a0660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | android_open_playback | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 10 | 0 |
