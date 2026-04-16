# Function: `thread_function`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a3e8` |
| **Signature** | `void * thread_function(void * arg)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 261 |
| **Body Range** | `0x41a3e8` .. `0x41a7fb` |

## Function Metadata

**Comment:**

audiotrack.c:70
DWARF DIE: 22a61a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a3e8
 * Signature: void * thread_function(void * arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x320470 | (global)
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: aluMixData @ 0x3ffe3c | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: typedef jobject void * | typedef jobject void
 * TYPE: typedef jbyteArray jarray | typedef jbyteArray jarray
 * TYPE: uint | uint
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 * TYPE: JavaVM * | JavaVM
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9b4620 | javaVM | read | type:../types_typedefs/JavaVM.md | doc:../global_variables/javaVM.md
 * GLOBAL: 0x9b4628 | env | read | type:../types_typedefs/JNIEnv.md | doc:../global_variables/env.md
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:70
   DWARF DIE: 22a61a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * thread_function(void *arg)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  JavaVM *ppJVar4;
  uint uVar5;
  JavaVM_conflict *pJVar6;
  jobject pvVar7;
  jbyteArray pvVar8;
  void *buffer;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  
                    /* Unresolved local var: AndroidData * data@[???]
                       Unresolved local var: JavaVM * javaVM@[???]
                       Unresolved local var: int sampleRateInHz@[???]
                       Unresolved local var: int audioFormat@[???]
                       Unresolved local var: int channelConfig@[???]
                       Unresolved local var: int bufferSizeInBytes@[???]
                       Unresolved local var: jobject track@[???]
                       Unresolved local var: jarray buffer@[???]
                       Unresolved local var: int bufferSizeInSamples@[???]
                       Unresolved local var: ALCdevice * device@[???] */
                    /* Begin: inline JavaVM * alcGetJavaVM(void) */
  lVar12 = *(long *)((long)arg + 0x16200);
                    /* Begin: inline void OpenAL_Android_Init(void) */
                    /* Begin: inline jint android_JNI_OnLoad(JavaVM * vm, void * reserved) */
  if ((javaVM == (JavaVM *)0x0) &&
     (pJVar6 = GetJavaVM(), javaVM = (JavaVM *)pJVar6,
     apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0)) {
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)pJVar6);
    javaVM = (JavaVM *)pJVar6;
  }
  ppJVar4 = javaVM;
  (*(*javaVM)->AttachCurrentThread)(javaVM,&env,(void *)0x0);
  uVar10 = 2;
  (*(*env)->PushLocalFrame)(env,2);
  uVar2 = *(uint *)((long)arg + 0x34);
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
  switch(*(undefined4 *)((long)arg + 0x40)) {
  case 0x1500:
    break;
  default:
    uVar10 = 3;
  }
                    /* Begin: inline ALuint BytesFromDevFmt(DevFmtType type) */
  uVar11 = *(int *)((long)arg + 0x44) - 0x1400;
  if (uVar11 < 7) {
    uVar11 = *(uint *)(&DAT_00833780 + (long)(int)uVar11 * 4);
  }
  else {
    uVar11 = 2;
  }
  uVar5 = (*(*env)->CallStaticIntMethod)
                    (env,cAudioTrack,mGetMinBufferSize,(ulong)uVar2,(ulong)uVar10,(ulong)uVar11);
  uVar1 = *(uint *)((long)arg + 0x3c);
                    /* Begin: inline ALuint FrameSizeFromDevFmt(DevFmtChannels chans, DevFmtType
                       type)
                       Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = uVar5 / uVar1;
  }
  iVar9 = 1;
  switch(*(int *)((long)arg + 0x40)) {
  case 0x1500:
    break;
  case 0x1501:
    iVar9 = 2;
    break;
  case 0x1503:
    iVar9 = 4;
    break;
  case 0x1504:
switchD_0041a548_caseD_1504:
    iVar9 = 6;
    break;
  case 0x1505:
    iVar9 = 7;
    break;
  case 0x1506:
    iVar9 = 8;
    break;
  default:
    if (*(int *)((long)arg + 0x40) == -0x80000000) goto switchD_0041a548_caseD_1504;
  case 0x1502:
    iVar9 = 0;
  }
                    /* Begin: inline ALuint BytesFromDevFmt(DevFmtType type) */
  uVar5 = *(int *)((long)arg + 0x44) - 0x1400;
  if (uVar5 < 7) {
    iVar13 = *(int *)(&DAT_008337a0 + (long)(int)uVar5 * 4);
  }
  else {
    iVar13 = 0;
  }
  pvVar7 = (*(*env)->NewObject)
                     (env,cAudioTrack,mAudioTrack,3,(ulong)uVar2,(ulong)uVar10,(ulong)uVar11,
                      (ulong)(uVar1 * uVar3),1);
  (*(*env)->CallNonvirtualVoidMethod)(env,pvVar7,cAudioTrack,mPlay);
  audioTrackPlaying = 1;
  pvVar8 = (*(*env)->NewByteArray)(env,uVar3);
  if (*(int *)(lVar12 + 8) != 0) {
    uVar2 = 0;
    if (iVar13 * iVar9 != 0) {
      uVar2 = uVar3 / (uint)(iVar13 * iVar9);
    }
    do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: void * pBuffer@[???] */
      while (IsAndroidPaused != 0) {
        if (audioTrackPlaying != 0) {
          (*(*env)->CallNonvirtualVoidMethod)(env,pvVar7,cAudioTrack,mPause);
          audioTrackPlaying = 0;
        }
        usleep(5000);
        iVar9 = *(int *)(lVar12 + 8);
joined_r0x0041a734:
        if (iVar9 == 0) goto LAB_0041a770;
      }
      if ((audioTrackPlaying & 1) == 0) {
        (*(*env)->CallNonvirtualVoidMethod)(env,pvVar7,cAudioTrack,mPlay);
        audioTrackPlaying = 1;
      }
      buffer = (*(*env)->GetPrimitiveArrayCritical)(env,pvVar8,(jboolean *)0x0);
      if (buffer != (void *)0x0) {
        aluMixData(arg,buffer,uVar2);
        (*(*env)->ReleasePrimitiveArrayCritical)(env,pvVar8,buffer,0);
        (*(*env)->CallNonvirtualIntMethod)(env,pvVar7,cAudioTrack,mWrite,pvVar8,0,(ulong)uVar3);
        iVar9 = *(int *)(lVar12 + 8);
        goto joined_r0x0041a734;
      }
      if (LogLevel != NoLog) {
        al_print("(EE)","thread_function","Failed to get pointer to array bytes");
      }
    } while (*(int *)(lVar12 + 8) != 0);
  }
LAB_0041a770:
  (*(*env)->CallNonvirtualVoidMethod)(env,pvVar7,cAudioTrack,mStop);
  (*(*env)->CallNonvirtualVoidMethod)(env,pvVar7,cAudioTrack,mRelease);
  audioTrackPlaying = 0;
  (*(*env)->PopLocalFrame)(env,(jobject)0x0);
  (*(*ppJVar4)->DetachCurrentThread)(ppJVar4);
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a41c` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x16200, 8)` | Integer addition |
| 1 | `0x41a41c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x41a41c` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41a41c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 4 | `0x41a420` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4620, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x41a420` | **CBRANCH** | `` | `(ram, 0x41a44c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41a420` | **COPY** | `(unique, 0x10000207, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 7 | `0x41a424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320470, 8)` | Direct function call |
| 8 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41a424` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41a424` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41a424` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41a424` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41a43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x41a43c` | **CBRANCH** | `` | `(ram, 0x41a448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41a43c` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000022f, 8)` | Direct copy/assignment of a value |
| 25 | `0x41a43c` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x41a444` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (unique, 0x10000237, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000020f, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41a444` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41a444` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41a444` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41a444` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41a444` | **COPY** | `(unique, 0x10000217, 8)` | `(unique, 0x1000023f, 8)` | Direct copy/assignment of a value |
| 42 | `0x41a444` | **CAST** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x41a444` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x41a44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4620, 8)` | Load value from memory address |
| 45 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000207, 8), (unique, 0x1000020f, 8), (unique, 0x10000217...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x41a44c` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41a44c` | **COPY** | `(unique, 0x100001f7, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 60 | `0x41a45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x41a45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x41a468` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x1000010e, 8), (...` | Indirect (virtual/computed) function call |
| 63 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41a468` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41a468` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41a468` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41a468` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41a468` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x9b4628, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x41a474` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 79 | `0x41a478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 80 | `0x41a47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x41a47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x41a480` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41a480` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41a480` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41a480` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41a480` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41a484` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x40, 8)` | Integer addition |
| 98 | `0x41a484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x41a484` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x41a484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 101 | `0x41a488` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x34, 8)` | Integer addition |
| 102 | `0x41a488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x41a488` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x41a488` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 105 | `0x41a4ac` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 106 | `0x41a4b8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 107 | `0x41a4bc` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x44, 8)` | Integer addition |
| 108 | `0x41a4bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x41a4bc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x41a4bc` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x41a4bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 112 | `0x41a4c4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 113 | `0x41a4cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 114 | `0x41a4cc` | **CBRANCH** | `` | `(ram, 0x41a4e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x41a4d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000277, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x41a4d8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 117 | `0x41a4d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x41a4d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 119 | `0x41a4d8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x833780, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x41a4d8` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 121 | `0x41a4d8` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x41a4dc` | **BRANCH** | `` | `(ram, 0x41a4e4, 1)` | Unconditional jump to target address |
| 123 | `0x41a4e0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 124 | `0x41a4e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x41a4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 126 | `0x41a500` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x41a504` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x41a508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x41a508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x41a50c` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x41a510` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram, ...` | Indirect (virtual/computed) function call |
| 132 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x41a510` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41a510` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x41a510` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x41a510` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41a514` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x3c, 8)` | Integer addition |
| 147 | `0x41a514` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 148 | `0x41a514` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x40, 8)` | Integer addition |
| 149 | `0x41a514` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 150 | `0x41a514` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x41a514` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 152 | `0x41a514` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x41a514` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 154 | `0x41a518` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x44, 8)` | Integer addition |
| 155 | `0x41a518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x41a518` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x41a518` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 158 | `0x41a52c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x41a52c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x41a52c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x41a52c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x47c00, 4)` | Unsigned integer division |
| 162 | `0x41a52c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x41a540` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 164 | `0x41a548` | **BRANCHIND** | `` | `(unique, 0x48000, 4)` | Indirect (computed) branch; target from register/memory |
| 165 | `0x41a54c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 166 | `0x41a550` | **BRANCH** | `` | `(ram, 0x41a584, 1)` | Unconditional jump to target address |
| 167 | `0x41a558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 168 | `0x41a55c` | **CBRANCH** | `` | `(ram, 0x41a568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x41a560` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 170 | `0x41a564` | **BRANCH** | `` | `(ram, 0x41a584, 1)` | Unconditional jump to target address |
| 171 | `0x41a568` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x41a56c` | **BRANCH** | `` | `(ram, 0x41a584, 1)` | Unconditional jump to target address |
| 173 | `0x41a570` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 174 | `0x41a574` | **BRANCH** | `` | `(ram, 0x41a584, 1)` | Unconditional jump to target address |
| 175 | `0x41a578` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 176 | `0x41a57c` | **BRANCH** | `` | `(ram, 0x41a584, 1)` | Unconditional jump to target address |
| 177 | `0x41a580` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 178 | `0x41a584` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x41a588` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 180 | `0x41a594` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 181 | `0x41a594` | **CBRANCH** | `` | `(ram, 0x41a5a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x41a5a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002b3, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x41a5a0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 184 | `0x41a5a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x41a5a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 186 | `0x41a5a0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x8337a0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x41a5a0` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 188 | `0x41a5a0` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 189 | `0x41a5a4` | **BRANCH** | `` | `(ram, 0x41a5ac, 1)` | Unconditional jump to target address |
| 190 | `0x41a5a8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x41a5ac` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x49a00, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x41a5bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 193 | `0x41a5c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x82b00, 4)` | Integer multiplication |
| 194 | `0x41a5c0` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x41a5cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x41a5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x41a5d0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x41a5d4` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x41a5d8` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x41a5e0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram, ...` | Indirect (virtual/computed) function call |
| 201 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x41a5e0` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x41a5e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x41a5e0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x41a5e0` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x41a5f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 216 | `0x41a604` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x41a604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x41a608` | **CALLIND** | `` | `(register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 219 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41a608` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41a608` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41a608` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41a608` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41a614` | **COPY** | `(ram, 0x9b4688, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x41a61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 235 | `0x41a620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x41a620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x41a624` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (unique, 0x82b00, 4)` | Indirect (virtual/computed) function call |
| 238 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41a624` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41a624` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41a624` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41a624` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41a628` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 253 | `0x41a628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x41a628` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 255 | `0x41a630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 256 | `0x41a630` | **CBRANCH** | `` | `(ram, 0x41a770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x41a634` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40d8, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 258 | `0x41a640` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x41a640` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x41a640` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x41a640` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x100002c7, 4)` | Unsigned integer division |
| 262 | `0x41a640` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 263 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000195, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(unique, 0x1000019d, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(unique, 0x100001a5, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(unique, 0x100001ad, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(unique, 0x100001b5, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(unique, 0x100001bd, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(unique, 0x100001c5, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(unique, 0x100001cd, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(unique, 0x100001d5, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(unique, 0x100001dd, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(unique, 0x100001e5, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x100001e6, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x41a644` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(unique, 0x100001ea, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x41a644` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(unique, 0x100001ee, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x41a644` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x41a64c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 279 | `0x41a64c` | **CBRANCH** | `` | `(ram, 0x41a68c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x41a650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4688, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x41a650` | **CBRANCH** | `` | `(ram, 0x41a678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x41a664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 283 | `0x41a66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x41a66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x41a670` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 286 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41a670` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41a670` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41a670` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41a670` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41a674` | **COPY** | `(ram, 0x9b4688, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x41a678` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x41a678` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x41a67c` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x1388, 4)` | Direct function call |
| 316 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x41a67c` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x41a67c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x41a67c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x41a67c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x41a680` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 331 | `0x41a680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x41a680` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 333 | `0x41a68c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x41a68c` | **CBRANCH** | `` | `(ram, 0x41a6b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x41a68c` | **INT_AND** | `(unique, 0x100000d8, 1)` | `(ram, 0x9b4688, 1), (const, 0x1, 1)` | Bitwise AND |
| 336 | `0x41a6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 337 | `0x41a6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x41a6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x41a6ac` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 340 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x41a6ac` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x41a6ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x41a6ac` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41a6ac` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41a6b4` | **COPY** | `(ram, 0x9b4688, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 355 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x41a6b8` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x41a6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 370 | `0x41a6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x41a6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6f0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x41a6cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (co...` | Indirect (virtual/computed) function call |
| 373 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x41a6cc` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x41a6cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x41a6cc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x41a6cc` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x41a6d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x41a6d4` | **CBRANCH** | `` | `(ram, 0x41a73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x41a6e4` | **CALL** | `` | `(ram, 0x3ffe3c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 390 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x41a6e4` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x41a6e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x41a6e4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x41a6e4` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x41a6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 405 | `0x41a6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x41a6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x41a700` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (re...` | Indirect (virtual/computed) function call |
| 408 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x41a700` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x41a700` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x41a700` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x41a700` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x41a714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 423 | `0x41a724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x41a724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x278, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x41a728` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x82b00, 4)` | Zero-extend integer to a larger bit-width |
| 426 | `0x41a72c` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 427 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x41a72c` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x41a72c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x41a72c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x41a72c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x41a730` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 442 | `0x41a730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x41a730` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 444 | `0x41a734` | **INT_EQUAL** | `(unique, 0x10000194, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 445 | `0x41a734` | **CBRANCH** | `` | `(ram, 0x41a644, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 446 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x10000195, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x1000019d, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001a5, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001ad, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001b5, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001bd, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001c5, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001cd, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001d5, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001dd, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001e5, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x100001ee, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x41a734` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x41a748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 462 | `0x41a748` | **CBRANCH** | `` | `(ram, 0x41a768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 463 | `0x41a764` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000f6, 8), (unique, 0x100000fe, 8),...` | Direct function call |
| 464 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x41a764` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x41a764` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x41a764` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x41a764` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x41a764` | **COPY** | `(unique, 0x100000f6, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 479 | `0x41a764` | **COPY** | `(unique, 0x100000fe, 8)` | `(const, 0x8367a5, 8)` | Direct copy/assignment of a value |
| 480 | `0x41a764` | **COPY** | `(unique, 0x10000106, 8)` | `(const, 0x8367b5, 8)` | Direct copy/assignment of a value |
| 481 | `0x41a768` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 482 | `0x41a768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x41a768` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x41a768` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x41a768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 498 | `0x41a76c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 499 | `0x41a76c` | **CBRANCH** | `` | `(ram, 0x41a644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 500 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (unique, 0x1000019d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (unique, 0x100001c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (unique, 0x100001cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (unique, 0x100001d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (unique, 0x100001dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (unique, 0x100001e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x41a770` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (unique, 0x100001ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x41a770` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x41a780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 515 | `0x41a788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x41a788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x41a78c` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 518 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x41a78c` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x41a78c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x41a78c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x41a78c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x41a7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 533 | `0x41a7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x41a7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x41a7ac` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ra...` | Indirect (virtual/computed) function call |
| 536 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x41a7ac` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x41a7ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x41a7ac` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x41a7ac` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x41a7b4` | **COPY** | `(ram, 0x9b4688, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 551 | `0x41a7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 552 | `0x41a7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x41a7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x41a7c4` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 555 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x41a7c4` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x41a7c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x41a7c4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x41a7c4` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x41a7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 570 | `0x41a7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x41a7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x41a7d4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001f7, 8)` | Indirect (virtual/computed) function call |
| 573 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x41a7d4` | **INDIRECT** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x41a7d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x41a7d4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x41a7d4` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x41a7f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 588 | `0x41a7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 589 | `0x41a7f8` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 590 | `0x41a7f8` | **COPY** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8)` | Direct copy/assignment of a value |
| 591 | `0x41a7f8` | **COPY** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8)` | Direct copy/assignment of a value |
| 592 | `0x41a7f8` | **COPY** | `(ram, 0x9b4650, 8)` | `(ram, 0x9b4650, 8)` | Direct copy/assignment of a value |
| 593 | `0x41a7f8` | **COPY** | `(ram, 0x9b4658, 8)` | `(ram, 0x9b4658, 8)` | Direct copy/assignment of a value |
| 594 | `0x41a7f8` | **COPY** | `(ram, 0x9b4660, 8)` | `(ram, 0x9b4660, 8)` | Direct copy/assignment of a value |
| 595 | `0x41a7f8` | **COPY** | `(ram, 0x9b4668, 8)` | `(ram, 0x9b4668, 8)` | Direct copy/assignment of a value |
| 596 | `0x41a7f8` | **COPY** | `(ram, 0x9b4670, 8)` | `(ram, 0x9b4670, 8)` | Direct copy/assignment of a value |
| 597 | `0x41a7f8` | **COPY** | `(ram, 0x9b4678, 8)` | `(ram, 0x9b4678, 8)` | Direct copy/assignment of a value |
| 598 | `0x41a7f8` | **COPY** | `(ram, 0x9b4680, 8)` | `(ram, 0x9b4680, 8)` | Direct copy/assignment of a value |
| 599 | `0x41a7f8` | **COPY** | `(ram, 0x9b4688, 1)` | `(ram, 0x9b4688, 1)` | Direct copy/assignment of a value |
| 600 | `0x41a7f8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 601 | `0x41a7f8` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 602 | `0x41a7f8` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar7 | (register, 0x4000, 8) | ? | — | 368 | 628 | 260 |
| pvVar8 | (register, 0x4000, 8) | ? | — | 399 | 628 | 229 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 310 | 2529 | 2219 |
| uVar5 | (register, 0x4000, 4) | ? | — | 226 | 261 | 35 |
| pJVar6 | (register, 0x4000, 8) | ? | — | 60 | 2514 | 2454 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 353 | 859 | 506 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 258 | 859 | 601 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 261 | 859 | 598 |
| ppJVar4 | (unique, 0x100001f7, 8) | ? | — | 501 | 2505 | 2004 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 228 | 353 | 125 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 110 | 361 | 251 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 596 | 2460 | 1864 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 411 | 2460 | 2049 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 414 | 2460 | 2046 |
| arg | (register, 0x4000, 8) | ? | — | 596 | 2527 | 1931 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 56 | 669 | 613 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 341 | 1634 | 1293 |
| iVar13 | (register, 0x40d8, 4) | ? | — | 406 | 1634 | 1228 |
| iVar13 | (register, 0x40d8, 4) | ? | — | 1634 | 1635 | 1 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 220 | 1607 | 1387 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 1607 | 1608 | 1 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 1606 | 1607 | 1 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 176 | 2521 | 2345 |
| uVar11 | (unique, 0x49a00, 4) | ? | — | 205 | 1613 | 1408 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 223 | 1613 | 1390 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 1613 | 1614 | 1 |
| buffer | (register, 0x4000, 8) | ? | — | 587 | 609 | 22 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 632 | 2503 | 1871 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 630 | 2503 | 1873 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 449 | 2503 | 2054 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 406 | 1624 | 1218 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1630 | 6 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1623 | 1624 | 1 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1629 | 5 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1628 | 4 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1627 | 3 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1626 | 2 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1624 | 1625 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arg | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar7 | typedef jobject void * | (register, 0x4000, 8) |
| pvVar8 | typedef jbyteArray jarray | (register, 0x4000, 8) |
| pJVar6 | JavaVM.conflict * | (register, 0x4000, 8) |
| arg | void * | (register, 0x4000, 8) |
| buffer | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x82b00, 4) | 0x41a52c | INT_MULT@0x41a5c0, CALLIND@0x41a624, INT_DIV@0x41a640, INT_ZEXT@0x41a728 |
| uVar2 | (unique, 0x82b00, 4) | 0x41a644 | MULTIEQUAL@0x41a644, MULTIEQUAL@0x41a644, CALL@0x41a6e4 |
| iVar13 | (register, 0x40d8, 4) | 0x41a5ac | INT_MULT@0x41a634 |
| uVar10 | (register, 0x40b8, 4) | 0x41a4bc | INT_ZEXT@0x41a504, INT_ZEXT@0x41a5d4 |
| uVar11 | (register, 0x40c0, 4) | 0x41a4e4 | INT_ZEXT@0x41a50c, INT_ZEXT@0x41a5d8 |
| iVar9 | (unique, 0x48f00, 4) | 0x41a734 | INT_EQUAL@0x41a734 |
| iVar9 | (register, 0x40a0, 4) | 0x41a584 | INT_MULT@0x41a634 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 109

## Decompiler AST

Nodes: 1244 | Edges: 1243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a3e8 | — |
| block_1 | BlockNode | B1 | 0x41a424 | — |
| block_2 | BlockNode | B2 | 0x41a440 | — |
| block_3 | BlockNode | B3 | 0x41a44c | — |
| block_4 | BlockNode | B4 | 0x41a4b8 | — |
| block_5 | BlockNode | B5 | 0x41a4bc | — |
| block_6 | BlockNode | B6 | 0x41a4e0 | — |
| block_7 | BlockNode | B7 | 0x41a4d0 | — |
| block_8 | BlockNode | B8 | 0x41a4e4 | — |
| block_9 | BlockNode | B9 | 0x41a52c | — |
| block_10 | BlockNode | B10 | 0x41a52c | — |
| block_11 | BlockNode | B11 | 0x41a554 | — |
| block_12 | BlockNode | B12 | 0x41a580 | — |
| block_13 | BlockNode | B13 | 0x41a578 | — |
| block_14 | BlockNode | B14 | 0x41a560 | — |
| block_15 | BlockNode | B15 | 0x41a570 | — |
| block_16 | BlockNode | B16 | 0x41a568 | — |
| block_17 | BlockNode | B17 | 0x41a54c | — |
| block_18 | BlockNode | B18 | 0x41a584 | — |
| block_19 | BlockNode | B19 | 0x41a5a8 | — |
| block_20 | BlockNode | B20 | 0x41a598 | — |
| block_21 | BlockNode | B21 | 0x41a5ac | — |
| block_22 | BlockNode | B22 | 0x41a634 | — |
| block_23 | BlockNode | B23 | 0x41a640 | — |
| block_24 | BlockNode | B24 | 0x41a644 | — |
| block_25 | BlockNode | B25 | 0x41a650 | — |
| block_26 | BlockNode | B26 | 0x41a654 | — |
| block_27 | BlockNode | B27 | 0x41a678 | — |
| block_28 | BlockNode | B28 | 0x41a68c | — |
| block_29 | BlockNode | B29 | 0x41a690 | — |
| block_30 | BlockNode | B30 | 0x41a6b8 | — |
| block_31 | BlockNode | B31 | 0x41a73c | — |
| block_32 | BlockNode | B32 | 0x41a74c | — |
| block_33 | BlockNode | B33 | 0x41a768 | — |
| block_34 | BlockNode | B34 | 0x41a6d8 | — |
| block_35 | BlockNode | B35 | 0x41a734 | — |
| block_36 | BlockNode | B36 | 0x41a770 | — |
| stmt_0 | StmtNode | assignment | 0x41a41c | 0 |
| expr_1 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x16200, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41a41c | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41a41c | 2 |
| expr_5 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41a41c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000227, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a420 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b4620, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41a420 | 5 |
| expr_11 | ExprNode | None (ram, 0x41a44c, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41a420 | 6 |
| expr_13 | ExprNode | (unique, 0x10000207, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_14 | StmtNode | call | 0x41a424 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x320470, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a424 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41a424 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41a424 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41a424 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41a424 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41a424 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41a424 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41a424 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41a424 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41a424 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41a424 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41a424 | 19 |
| expr_39 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41a424 | 20 |
| expr_41 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41a424 | 21 |
| expr_43 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41a43c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x41a43c | 23 |
| expr_47 | ExprNode | None (ram, 0x41a448, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41a43c | 24 |
| expr_49 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41a43c | 25 |
| expr_51 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x41a444 | 26 |
| expr_53 | ExprNode | None (ram, 0xe3de68, 8), (unique, 0x10000237, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41a444 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000020f, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41a444 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41a444 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41a444 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41a444 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41a444 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41a444 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41a444 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41a444 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41a444 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41a444 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41a444 | 38 |
| expr_77 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41a444 | 39 |
| expr_79 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41a444 | 40 |
| expr_81 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41a444 | 41 |
| expr_83 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41a444 | 42 |
| expr_85 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41a444 | 43 |
| expr_87 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x41a44c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4620, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41a44c | 45 |
| expr_91 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x10000207, 8), (unique, 0x1000020f, 8), (unique,... | — | — |
| stmt_92 | StmtNode | assignment | 0x41a44c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41a44c | 47 |
| expr_95 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41a44c | 48 |
| expr_97 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41a44c | 49 |
| expr_99 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41a44c | 50 |
| expr_101 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41a44c | 51 |
| expr_103 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41a44c | 52 |
| expr_105 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41a44c | 53 |
| expr_107 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41a44c | 54 |
| expr_109 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41a44c | 55 |
| expr_111 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x41a44c | 56 |
| expr_113 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41a44c | 57 |
| expr_115 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41a44c | 58 |
| expr_117 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41a44c | 59 |
| expr_119 | ExprNode | (unique, 0x100001f7, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_120 | StmtNode | load | 0x41a45c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41a45c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | call | 0x41a468 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x1000010e, 8), (con... | — | — |
| stmt_126 | StmtNode | assignment | 0x41a468 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41a468 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41a468 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41a468 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x5e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41a468 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x5e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41a468 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41a468 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x5e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41a468 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x5e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41a468 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x5e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41a468 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x5e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41a468 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x5e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41a468 | 74 |
| expr_149 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41a468 | 75 |
| expr_151 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x5e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41a468 | 76 |
| expr_153 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x5e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41a468 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x9b4628, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x41a474 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 4) (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | load | 0x41a478 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_160 | StmtNode | load | 0x41a47c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41a47c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_164 | StmtNode | call | 0x41a480 | 82 |
| expr_165 | ExprNode | None (register, 0x4040, 8), (ram, 0x9b4628, 8), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41a480 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x69, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41a480 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x69, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41a480 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x69, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41a480 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41a480 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41a480 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41a480 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41a480 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41a480 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41a480 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41a480 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x69, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41a480 | 94 |
| expr_189 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x69, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41a480 | 95 |
| expr_191 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41a480 | 96 |
| expr_193 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x69, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41a484 | 97 |
| expr_195 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | load | 0x41a484 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x41a484 | 99 |
| expr_199 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41a484 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41a488 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | load | 0x41a488 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41a488 | 103 |
| expr_207 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x41a488 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x41a4ac | 105 |
| expr_211 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41a4b8 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 4) (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41a4bc | 107 |
| expr_215 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x44, 8) | — | — |
| stmt_216 | StmtNode | load | 0x41a4bc | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x41a4bc | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41a4bc | 110 |
| expr_221 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x41a4bc | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x41a4c4 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41a4cc | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x41a4cc | 114 |
| expr_229 | ExprNode | None (ram, 0x41a4e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x41a4d8 | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000277, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41a4d8 | 116 |
| expr_233 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x41a4d8 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | load | 0x41a4d8 | 118 |
| expr_237 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41a4d8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0x833780, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x41a4d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000277, 4) (unique, 0x23d00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41a4d8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x41a4dc | 122 |
| expr_245 | ExprNode | None (ram, 0x41a4e4, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x41a4e0 | 123 |
| expr_247 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41a4e4 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 4) (unique, 0x49a00, 4), (register, 0x40c0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x41a4f8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41a500 | 126 |
| expr_253 | ExprNode | (register, 0x4018, 8) (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41a504 | 127 |
| expr_255 | ExprNode | (register, 0x4020, 8) (register, 0x40b8, 4) | — | — |
| stmt_256 | StmtNode | load | 0x41a508 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41a508 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x408, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x41a50c | 130 |
| expr_261 | ExprNode | (register, 0x4028, 8) (register, 0x40c0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x41a510 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_264 | StmtNode | assignment | 0x41a510 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0xe2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41a510 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0xe2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41a510 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0xe2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41a510 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0xe2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41a510 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0xe2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41a510 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0xe2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41a510 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0xe2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41a510 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0xe2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41a510 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0xe2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41a510 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0xe2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41a510 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0xe2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41a510 | 143 |
| expr_287 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41a510 | 144 |
| expr_289 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0xe2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41a510 | 145 |
| expr_291 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41a514 | 146 |
| expr_293 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x3c, 8) | — | — |
| stmt_294 | StmtNode | load | 0x41a514 | 147 |
| expr_295 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41a514 | 148 |
| expr_297 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x40, 8) | — | — |
| stmt_298 | StmtNode | load | 0x41a514 | 149 |
| expr_299 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x41a514 | 150 |
| expr_301 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x41a514 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x41a514 | 152 |
| expr_305 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x41a514 | 153 |
| expr_307 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x41a518 | 154 |
| expr_309 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x44, 8) | — | — |
| stmt_310 | StmtNode | load | 0x41a518 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x41a518 | 156 |
| expr_313 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x41a518 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x41a52c | 158 |
| expr_317 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41a52c | 159 |
| expr_319 | ExprNode | (unique, 0x82c00, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x41a52c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x41a52c | 161 |
| expr_323 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41a52c | 162 |
| expr_325 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41a540 | 163 |
| expr_327 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x41a548 | 164 |
| expr_329 | ExprNode | None (unique, 0x48000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41a54c | 165 |
| expr_331 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x41a550 | 166 |
| expr_333 | ExprNode | None (ram, 0x41a584, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x41a558 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x80000000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x41a55c | 168 |
| expr_337 | ExprNode | None (ram, 0x41a568, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x41a560 | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 4) (const, 0x6, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x41a564 | 170 |
| expr_341 | ExprNode | None (ram, 0x41a584, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x41a568 | 171 |
| expr_343 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x41a56c | 172 |
| expr_345 | ExprNode | None (ram, 0x41a584, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x41a570 | 173 |
| expr_347 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x41a574 | 174 |
| expr_349 | ExprNode | None (ram, 0x41a584, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x41a578 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 4) (const, 0x7, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x41a57c | 176 |
| expr_353 | ExprNode | None (ram, 0x41a584, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x41a580 | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 4) (const, 0x8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41a584 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x41a588 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x41a594 | 180 |
| expr_361 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x41a594 | 181 |
| expr_363 | ExprNode | None (ram, 0x41a5a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x41a5a0 | 182 |
| expr_365 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002b3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41a5a0 | 183 |
| expr_367 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x41a5a0 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ee, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | load | 0x41a5a0 | 185 |
| expr_371 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x41a5a0 | 186 |
| expr_373 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x8337a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x41a5a0 | 187 |
| expr_375 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41a5a0 | 188 |
| expr_377 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x41a5a4 | 189 |
| expr_379 | ExprNode | None (ram, 0x41a5ac, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x41a5a8 | 190 |
| expr_381 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x41a5ac | 191 |
| expr_383 | ExprNode | (register, 0x40d8, 4) (unique, 0x49a00, 4), (register, 0x40d8, 4) | — | — |
| stmt_384 | StmtNode | load | 0x41a5bc | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x41a5c0 | 193 |
| expr_387 | ExprNode | (unique, 0x55e00, 4) (unique, 0x47c00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41a5c0 | 194 |
| expr_389 | ExprNode | (register, 0x4038, 8) (unique, 0x55e00, 4) | — | — |
| stmt_390 | StmtNode | load | 0x41a5cc | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x41a5cc | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xe0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x41a5d0 | 197 |
| expr_395 | ExprNode | (register, 0x4020, 8) (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41a5d4 | 198 |
| expr_397 | ExprNode | (register, 0x4028, 8) (register, 0x40b8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41a5d8 | 199 |
| expr_399 | ExprNode | (register, 0x4030, 8) (register, 0x40c0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x41a5e0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b46... | — | — |
| stmt_402 | StmtNode | assignment | 0x41a5e0 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x170, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41a5e0 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x170, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41a5e0 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x170, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41a5e0 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x170, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41a5e0 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x170, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41a5e0 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x170, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x41a5e0 | 207 |
| expr_415 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x170, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41a5e0 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x170, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x41a5e0 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x170, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41a5e0 | 210 |
| expr_421 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x170, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41a5e0 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x170, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x41a5e0 | 212 |
| expr_425 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x170, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41a5e0 | 213 |
| expr_427 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x170, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41a5e0 | 214 |
| expr_429 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x170, 4) | — | — |
| stmt_430 | StmtNode | load | 0x41a5f4 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_432 | StmtNode | load | 0x41a604 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41a604 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2d8, 8) | — | — |
| stmt_436 | StmtNode | call | 0x41a608 | 218 |
| expr_437 | ExprNode | None (register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (ram, ... | — | — |
| stmt_438 | StmtNode | assignment | 0x41a608 | 219 |
| expr_439 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x181, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41a608 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x181, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41a608 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x181, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41a608 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4650, 8) (ram, 0x9b4650, 8), (const, 0x181, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41a608 | 223 |
| expr_447 | ExprNode | (ram, 0x9b4658, 8) (ram, 0x9b4658, 8), (const, 0x181, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41a608 | 224 |
| expr_449 | ExprNode | (ram, 0x9b4660, 8) (ram, 0x9b4660, 8), (const, 0x181, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x41a608 | 225 |
| expr_451 | ExprNode | (ram, 0x9b4668, 8) (ram, 0x9b4668, 8), (const, 0x181, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x41a608 | 226 |
| expr_453 | ExprNode | (ram, 0x9b4670, 8) (ram, 0x9b4670, 8), (const, 0x181, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x41a608 | 227 |
| expr_455 | ExprNode | (ram, 0x9b4678, 8) (ram, 0x9b4678, 8), (const, 0x181, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x41a608 | 228 |
| expr_457 | ExprNode | (ram, 0x9b4680, 8) (ram, 0x9b4680, 8), (const, 0x181, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x41a608 | 229 |
| expr_459 | ExprNode | (ram, 0x9b4688, 1) (ram, 0x9b4688, 1), (const, 0x181, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x41a608 | 230 |
| expr_461 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x181, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a41c | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x16200, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x16200, 8) | exact |
| 1 | 0x41a41c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x41a41c | (unique, 0x1000021f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41a41c | (unique, 0xe300, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xe300, 8) | (unique, 0x10000227, 8) | inferred |
| 4 | 0x41a420 | (unique, 0x31400, 1) = int_equal((ram, 0x9b4620, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b4620, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41a420 | if ((unique, 0x31400, 1)) goto (ram, 0x41a44c, 1) |  | (ram, 0x41a44c, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x41a420 | (unique, 0x10000207, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x10000207, 8) | (ram, 0x9b4620, 8) | inferred |
| 7 | 0x41a424 | (register, 0x4000, 8) = (ram, 0x320470, 8)() | (register, 0x4000, 8) | (ram, 0x320470, 8) | inferred |
| 8 | 0x41a424 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x3c, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x3c, 4) | inferred |
| 9 | 0x41a424 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x3c, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x3c, 4) | inferred |
| 10 | 0x41a424 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x3c, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x41a424 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x3c, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x41a424 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x3c, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x41a424 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x3c, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x3c, 4) | inferred |
| 14 | 0x41a424 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x3c, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x41a424 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x3c, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x41a424 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x3c, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x41a424 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x3c, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x41a424 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x3c, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x3c, 4) | inferred |
| 19 | 0x41a424 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3c, 4) | inferred |
| 20 | 0x41a424 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x3c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x41a424 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x3c, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x41a43c | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 23 | 0x41a43c | if ((unique, 0x31600, 1)) goto (ram, 0x41a448, 1) |  | (ram, 0x41a448, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x41a43c | (unique, 0x1000020f, 8) = copy((unique, 0x1000022f, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000022f, 8) | inferred |
| 25 | 0x41a43c | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x41a444 | (ram, 0xe3de68, 8)((unique, 0x10000237, 8)) |  | (ram, 0xe3de68, 8), (unique, 0x10000237, 8) | inferred |
| 27 | 0x41a444 | (ram, 0x9b4620, 8) = indirect((unique, 0x1000020f, 8), (const, 0x4a, 4)) | (ram, 0x9b4620, 8) | (unique, 0x1000020f, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x41a444 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x4a, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x41a444 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x4a, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x41a444 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x4a, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x41a444 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x4a, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x41a444 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x4a, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x41a444 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x4a, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x41a444 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x4a, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x41a444 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x4a, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x41a444 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x4a, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x4a, 4) | inferred |
| 37 | 0x41a444 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x4a, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x4a, 4) | inferred |
| 38 | 0x41a444 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x41a444 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x4a, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x41a444 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x4a, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x41a444 | (unique, 0x10000217, 8) = copy((unique, 0x1000023f, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000023f, 8) | inferred |
| 42 | 0x41a444 | (unique, 0x10000237, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x41a444 | (unique, 0x1000023f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x41a44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4620, 8) | exact |
| 45 | 0x41a44c | (ram, 0x9b4620, 8) = phi((unique, 0x10000207, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8)) | (ram, 0x9b4620, 8) | (unique, 0x10000207, 8), (unique, 0x1000020f, 8), (unique, 0x100002... | inferred |
| 46 | 0x41a44c | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 47 | 0x41a44c | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 48 | 0x41a44c | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 49 | 0x41a44c | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 50 | 0x41a44c | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 51 | 0x41a44c | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 52 | 0x41a44c | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 53 | 0x41a44c | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 54 | 0x41a44c | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 55 | 0x41a44c | (ram, 0x9b4688, 1) = phi((ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | inferred |
| 56 | 0x41a44c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 57 | 0x41a44c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 58 | 0x41a44c | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 59 | 0x41a44c | (unique, 0x100001f7, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x100001f7, 8) | (ram, 0x9b4620, 8) | inferred |
| 60 | 0x41a45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x41a45c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x41a468 | (register, 0x4040, 8)((ram, 0x9b4620, 8), (unique, 0x1000010e, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4620, 8), (unique, 0x1000010e, 8),... | inferred |
| 63 | 0x41a468 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x5e, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x5e, 4) | inferred |
| 64 | 0x41a468 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x5e, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x5e, 4) | inferred |
| 65 | 0x41a468 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x5e, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x5e, 4) | inferred |
| 66 | 0x41a468 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x5e, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x5e, 4) | inferred |
| 67 | 0x41a468 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x5e, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x5e, 4) | inferred |
| 68 | 0x41a468 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x5e, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x5e, 4) | inferred |
| 69 | 0x41a468 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x5e, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x5e, 4) | inferred |
| 70 | 0x41a468 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x5e, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x5e, 4) | inferred |
| 71 | 0x41a468 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x5e, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x5e, 4) | inferred |
| 72 | 0x41a468 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x5e, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x5e, 4) | inferred |
| 73 | 0x41a468 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x5e, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x5e, 4) | inferred |
| 74 | 0x41a468 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 75 | 0x41a468 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x5e, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x5e, 4) | inferred |
| 76 | 0x41a468 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x5e, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x5e, 4) | inferred |
| 77 | 0x41a468 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4628, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x9b4628, 8) | inferred |
| 78 | 0x41a474 | (register, 0x40b8, 4) = copy((const, 0x2, 4)) | (register, 0x40b8, 4) | (const, 0x2, 4) | inferred |
| 79 | 0x41a478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 80 | 0x41a47c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x41a47c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x98, 8) | inferred |
| 82 | 0x41a480 | (register, 0x4040, 8)((ram, 0x9b4628, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (const, 0x2, 4) | inferred |
| 83 | 0x41a480 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x69, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x69, 4) | inferred |
| 84 | 0x41a480 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x69, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x69, 4) | inferred |
| 85 | 0x41a480 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x69, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x69, 4) | inferred |
| 86 | 0x41a480 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x69, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x69, 4) | inferred |
| 87 | 0x41a480 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x69, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x69, 4) | inferred |
| 88 | 0x41a480 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x69, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x69, 4) | inferred |
| 89 | 0x41a480 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x69, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x69, 4) | inferred |
| 90 | 0x41a480 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x69, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x69, 4) | inferred |
| 91 | 0x41a480 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x69, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x69, 4) | inferred |
| 92 | 0x41a480 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x69, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x69, 4) | inferred |
| 93 | 0x41a480 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x69, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x69, 4) | inferred |
| 94 | 0x41a480 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x69, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x69, 4) | inferred |
| 95 | 0x41a480 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x69, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x69, 4) | inferred |
| 96 | 0x41a480 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x69, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x69, 4) | inferred |
| 97 | 0x41a484 | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) + (const, 0x40, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x40, 8) | exact |
| 98 | 0x41a484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x41a484 | (unique, 0x10000247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x41a484 | (unique, 0xc000, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8) | inferred |
| 101 | 0x41a488 | (unique, 0x1000025f, 8) = (unique, 0x10000257, 8) + (const, 0x34, 8) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x34, 8) | exact |
| 102 | 0x41a488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x41a488 | (unique, 0x10000257, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x41a488 | (unique, 0xc000, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025f, 8) | inferred |
| 105 | 0x41a4ac | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 106 | 0x41a4b8 | (register, 0x40b8, 4) = copy((const, 0x3, 4)) | (register, 0x40b8, 4) | (const, 0x3, 4) | inferred |
| 107 | 0x41a4bc | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (const, 0x44, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x44, 8) | exact |
| 108 | 0x41a4bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x41a4bc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 110 | 0x41a4bc | (unique, 0x10000267, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x41a4bc | (unique, 0xc000, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8) | inferred |
| 112 | 0x41a4c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 113 | 0x41a4cc | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 114 | 0x41a4cc | if ((unique, 0x1d00, 1)) goto (ram, 0x41a4e0, 1) |  | (ram, 0x41a4e0, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x41a4d8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000277, 4)) | (unique, 0xb700, 8) | (unique, 0x10000277, 4) | inferred |
| 116 | 0x41a4d8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 117 | 0x41a4d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 118 | 0x41a4d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 119 | 0x41a4d8 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x833780, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x833780, 8) | inferred |
| 120 | 0x41a4d8 | (unique, 0x10000277, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000277, 4) | (unique, 0x23d00, 4) | inferred |
| 121 | 0x41a4d8 | (unique, 0x1000027b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000027b, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x41a4dc | branch((ram, 0x41a4e4, 1)) |  | (ram, 0x41a4e4, 1) | inferred |
| 123 | 0x41a4e0 | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 124 | 0x41a4e4 | (register, 0x40c0, 4) = phi((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 125 | 0x41a4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 126 | 0x41a500 | (register, 0x4018, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4018, 8) | (unique, 0x48f00, 4) | inferred |
| 127 | 0x41a504 | (register, 0x4020, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4020, 8) | (register, 0x40b8, 4) | inferred |
| 128 | 0x41a508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x41a508 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x408, 8) | inferred |
| 130 | 0x41a50c | (register, 0x4028, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4028, 8) | (register, 0x40c0, 4) | inferred |
| 131 | 0x41a510 | (register, 0x4000, 4) = (register, 0x4040, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram, 0x9b4658, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram... | inferred |
| 132 | 0x41a510 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0xe2, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0xe2, 4) | inferred |
| 133 | 0x41a510 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0xe2, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0xe2, 4) | inferred |
| 134 | 0x41a510 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0xe2, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0xe2, 4) | inferred |
| 135 | 0x41a510 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0xe2, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0xe2, 4) | inferred |
| 136 | 0x41a510 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0xe2, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0xe2, 4) | inferred |
| 137 | 0x41a510 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0xe2, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0xe2, 4) | inferred |
| 138 | 0x41a510 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0xe2, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0xe2, 4) | inferred |
| 139 | 0x41a510 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0xe2, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0xe2, 4) | inferred |
| 140 | 0x41a510 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0xe2, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0xe2, 4) | inferred |
| 141 | 0x41a510 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0xe2, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0xe2, 4) | inferred |
| 142 | 0x41a510 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0xe2, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0xe2, 4) | inferred |
| 143 | 0x41a510 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe2, 4) | inferred |
| 144 | 0x41a510 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xe2, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xe2, 4) | inferred |
| 145 | 0x41a510 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0xe2, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0xe2, 4) | inferred |
| 146 | 0x41a514 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (const, 0x3c, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x3c, 8) | exact |
| 147 | 0x41a514 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 148 | 0x41a514 | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (const, 0x40, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x40, 8) | exact |
| 149 | 0x41a514 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 150 | 0x41a514 | (unique, 0x10000283, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x41a514 | (unique, 0xef00, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028b, 8) | inferred |
| 152 | 0x41a514 | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x41a514 | (unique, 0x47f00, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000029b, 8) | inferred |
| 154 | 0x41a518 | (unique, 0x100002ab, 8) = (unique, 0x100002a3, 8) + (const, 0x44, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x44, 8) | exact |
| 155 | 0x41a518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x41a518 | (unique, 0x100002a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x41a518 | (unique, 0xc000, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8) | inferred |
| 158 | 0x41a52c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x41a52c | (unique, 0x82c00, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x41a52c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 161 | 0x41a52c | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x47c00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x47c00, 4) | inferred |
| 162 | 0x41a52c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 163 | 0x41a540 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 164 | 0x41a548 | goto *((unique, 0x48000, 4)) |  | (unique, 0x48000, 4) | inferred |
| 165 | 0x41a54c | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 166 | 0x41a550 | branch((ram, 0x41a584, 1)) |  | (ram, 0x41a584, 1) | inferred |
| 167 | 0x41a558 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x80000000, 4) | inferred |
| 168 | 0x41a55c | if ((register, 0x108, 1)) goto (ram, 0x41a568, 1) |  | (ram, 0x41a568, 1), (register, 0x108, 1) | inferred |
| 169 | 0x41a560 | (register, 0x40a0, 4) = copy((const, 0x6, 4)) | (register, 0x40a0, 4) | (const, 0x6, 4) | inferred |
| 170 | 0x41a564 | branch((ram, 0x41a584, 1)) |  | (ram, 0x41a584, 1) | inferred |
| 171 | 0x41a568 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x41a56c | branch((ram, 0x41a584, 1)) |  | (ram, 0x41a584, 1) | inferred |
| 173 | 0x41a570 | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 174 | 0x41a574 | branch((ram, 0x41a584, 1)) |  | (ram, 0x41a584, 1) | inferred |
| 175 | 0x41a578 | (register, 0x40a0, 4) = copy((const, 0x7, 4)) | (register, 0x40a0, 4) | (const, 0x7, 4) | inferred |
| 176 | 0x41a57c | branch((ram, 0x41a584, 1)) |  | (ram, 0x41a584, 1) | inferred |
| 177 | 0x41a580 | (register, 0x40a0, 4) = copy((const, 0x8, 4)) | (register, 0x40a0, 4) | (const, 0x8, 4) | inferred |
| 178 | 0x41a584 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 179 | 0x41a588 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 180 | 0x41a594 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 181 | 0x41a594 | if ((unique, 0x1d00, 1)) goto (ram, 0x41a5a8, 1) |  | (ram, 0x41a5a8, 1), (unique, 0x1d00, 1) | inferred |
| 182 | 0x41a5a0 | (unique, 0xb700, 8) = int_sext((unique, 0x100002b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100002b3, 4) | inferred |
| 183 | 0x41a5a0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 184 | 0x41a5a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ee, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 185 | 0x41a5a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 186 | 0x41a5a0 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x8337a0, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x8337a0, 8) | inferred |
| 187 | 0x41a5a0 | (unique, 0x100002b3, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002b3, 4) | (unique, 0x23d00, 4) | inferred |
| 188 | 0x41a5a0 | (unique, 0x100002b7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002b7, 8) | (unique, 0xe300, 8) | inferred |
| 189 | 0x41a5a4 | branch((ram, 0x41a5ac, 1)) |  | (ram, 0x41a5ac, 1) | inferred |
| 190 | 0x41a5a8 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x41a5ac | (register, 0x40d8, 4) = phi((unique, 0x49a00, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x49a00, 4), (register, 0x40d8, 4) | inferred |
| 192 | 0x41a5bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 193 | 0x41a5c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x82b00, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x82b00, 4) | inferred |
| 194 | 0x41a5c0 | (register, 0x4038, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4038, 8) | (unique, 0x55e00, 4) | inferred |
| 195 | 0x41a5cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x41a5cc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xe0, 8) | inferred |
| 197 | 0x41a5d0 | (register, 0x4020, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4020, 8) | (unique, 0x48f00, 4) | inferred |
| 198 | 0x41a5d4 | (register, 0x4028, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4028, 8) | (register, 0x40b8, 4) | inferred |
| 199 | 0x41a5d8 | (register, 0x4030, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4030, 8) | (register, 0x40c0, 4) | inferred |
| 200 | 0x41a5e0 | (register, 0x4000, 8) = (register, 0x4048, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram, 0x9b4650, 8), (const, 0x3, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (register, 0x4048, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8), (ram... | inferred |
| 201 | 0x41a5e0 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x170, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x170, 4) | inferred |
| 202 | 0x41a5e0 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x170, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x170, 4) | inferred |
| 203 | 0x41a5e0 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x170, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x170, 4) | inferred |
| 204 | 0x41a5e0 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x170, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x170, 4) | inferred |
| 205 | 0x41a5e0 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x170, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x170, 4) | inferred |
| 206 | 0x41a5e0 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x170, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x170, 4) | inferred |
| 207 | 0x41a5e0 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x170, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x170, 4) | inferred |
| 208 | 0x41a5e0 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x170, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x170, 4) | inferred |
| 209 | 0x41a5e0 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x170, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x170, 4) | inferred |
| 210 | 0x41a5e0 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x170, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x170, 4) | inferred |
| 211 | 0x41a5e0 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x170, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x170, 4) | inferred |
| 212 | 0x41a5e0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x170, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x170, 4) | inferred |
| 213 | 0x41a5e0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x170, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x170, 4) | inferred |
| 214 | 0x41a5e0 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x170, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x170, 4) | inferred |
| 215 | 0x41a5f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 216 | 0x41a604 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x41a604 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x2d8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2d8, 8) | inferred |
| 218 | 0x41a608 | (register, 0x4048, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8), (ram, 0x9b4660, 8)) |  | (register, 0x4048, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 219 | 0x41a608 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x181, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x181, 4) | inferred |
| 220 | 0x41a608 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x181, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x181, 4) | inferred |
| 221 | 0x41a608 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x181, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x181, 4) | inferred |
| 222 | 0x41a608 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x181, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x181, 4) | inferred |
| 223 | 0x41a608 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x181, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x181, 4) | inferred |
| 224 | 0x41a608 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x181, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x181, 4) | inferred |
| 225 | 0x41a608 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x181, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x181, 4) | inferred |
| 226 | 0x41a608 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x181, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x181, 4) | inferred |
| 227 | 0x41a608 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x181, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x181, 4) | inferred |
| 228 | 0x41a608 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x181, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x181, 4) | inferred |
| 229 | 0x41a608 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x181, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x181, 4) | inferred |
| 230 | 0x41a608 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x181, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x181, 4) | inferred |
| 231 | 0x41a608 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x181, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x181, 4) | inferred |
| 232 | 0x41a608 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x181, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x181, 4) | inferred |
| 233 | 0x41a614 | (ram, 0x9b4688, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4688, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x41a61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 235 | 0x41a620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x41a620 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 237 | 0x41a624 | (register, 0x4000, 8) = (register, 0x4040, 8)((ram, 0x9b4628, 8), (unique, 0x82b00, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (ram, 0x9b4628, 8), (unique, 0x82b00, 4) | inferred |
| 238 | 0x41a624 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x18f, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x18f, 4) | inferred |
| 239 | 0x41a624 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x18f, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x18f, 4) | inferred |
| 240 | 0x41a624 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x18f, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x18f, 4) | inferred |
| 241 | 0x41a624 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x18f, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x18f, 4) | inferred |
| 242 | 0x41a624 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x18f, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x18f, 4) | inferred |
| 243 | 0x41a624 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x18f, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x18f, 4) | inferred |
| 244 | 0x41a624 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x18f, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x18f, 4) | inferred |
| 245 | 0x41a624 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x18f, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x18f, 4) | inferred |
| 246 | 0x41a624 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x18f, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x18f, 4) | inferred |
| 247 | 0x41a624 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x18f, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x18f, 4) | inferred |
| 248 | 0x41a624 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x18f, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x18f, 4) | inferred |
| 249 | 0x41a624 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x18f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x18f, 4) | inferred |
| 250 | 0x41a624 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x18f, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x18f, 4) | inferred |
| 251 | 0x41a624 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x18f, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x18f, 4) | inferred |
| 252 | 0x41a628 | (unique, 0x100002bf, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x100002bf, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 253 | 0x41a628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x41a628 | (unique, 0xc000, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8) | inferred |
| 255 | 0x41a630 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x41a630 | if ((unique, 0x31500, 1)) goto (ram, 0x41a770, 1) |  | (ram, 0x41a770, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x41a634 | (unique, 0x55e00, 4) = int_mult((register, 0x40d8, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (register, 0x40d8, 4), (register, 0x40a0, 4) | inferred |
| 258 | 0x41a640 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x41a640 | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x41a640 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 261 | 0x41a640 | (unique, 0x82b00, 4) = int_div((unique, 0x82b00, 4), (unique, 0x100002c7, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x100002c7, 4) | inferred |
| 262 | 0x41a640 | (unique, 0x100002c7, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100002c7, 4) | (unique, 0x55e00, 4) | inferred |
| 263 | 0x41a644 | (ram, 0x9b4620, 8) = phi((unique, 0x10000195, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (unique, 0x10000195, 8), (ram, 0x9b4620, 8), (ram, 0x9b4620, 8), (r... | inferred |
| 264 | 0x41a644 | (ram, 0x9b4628, 8) = phi((unique, 0x1000019d, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (unique, 0x1000019d, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (r... | inferred |
| 265 | 0x41a644 | (ram, 0x9b4630, 8) = phi((unique, 0x100001a5, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (unique, 0x100001a5, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (r... | inferred |
| 266 | 0x41a644 | (ram, 0x9b4650, 8) = phi((unique, 0x100001ad, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (unique, 0x100001ad, 8), (ram, 0x9b4650, 8), (ram, 0x9b4650, 8), (r... | inferred |
| 267 | 0x41a644 | (ram, 0x9b4658, 8) = phi((unique, 0x100001b5, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (unique, 0x100001b5, 8), (ram, 0x9b4658, 8), (ram, 0x9b4658, 8), (r... | inferred |
| 268 | 0x41a644 | (ram, 0x9b4660, 8) = phi((unique, 0x100001bd, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (unique, 0x100001bd, 8), (ram, 0x9b4660, 8), (ram, 0x9b4660, 8), (r... | inferred |
| 269 | 0x41a644 | (ram, 0x9b4668, 8) = phi((unique, 0x100001c5, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (unique, 0x100001c5, 8), (ram, 0x9b4668, 8), (ram, 0x9b4668, 8), (r... | inferred |
| 270 | 0x41a644 | (ram, 0x9b4670, 8) = phi((unique, 0x100001cd, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (unique, 0x100001cd, 8), (ram, 0x9b4670, 8), (ram, 0x9b4670, 8), (r... | inferred |
| 271 | 0x41a644 | (ram, 0x9b4678, 8) = phi((unique, 0x100001d5, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (unique, 0x100001d5, 8), (ram, 0x9b4678, 8), (ram, 0x9b4678, 8), (r... | inferred |
| 272 | 0x41a644 | (ram, 0x9b4680, 8) = phi((unique, 0x100001dd, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (unique, 0x100001dd, 8), (ram, 0x9b4680, 8), (ram, 0x9b4680, 8), (r... | inferred |
| 273 | 0x41a644 | (ram, 0x9b4688, 1) = phi((unique, 0x100001e5, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (ram, 0x9b4688, 1) | (unique, 0x100001e5, 1), (ram, 0x9b4688, 1), (ram, 0x9b4688, 1), (r... | inferred |
| 274 | 0x41a644 | (ram, 0x95d958, 4) = phi((unique, 0x100001e6, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (unique, 0x100001e6, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (r... | inferred |
| 275 | 0x41a644 | (ram, 0x95dc5c, 4) = phi((unique, 0x100001ea, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x100001ea, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (r... | inferred |
| 276 | 0x41a644 | (ram, 0xe3de68, 8) = phi((unique, 0x100001ee, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (unique, 0x100001ee, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (r... | inferred |
| 277 | 0x41a644 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4), (... | inferred |
| 278 | 0x41a64c | (unique, 0x31500, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 279 | 0x41a64c | if ((unique, 0x31500, 1)) goto (ram, 0x41a68c, 1) |  | (ram, 0x41a68c, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x41a650 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4688, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4688, 1), (const, 0x0, 1) | inferred |
| 281 | 0x41a650 | if ((unique, 0x31500, 1)) goto (ram, 0x41a678, 1) |  | (ram, 0x41a678, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x41a664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 283 | 0x41a66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x41a66c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2d8, 8) | inferred |
| 285 | 0x41a670 | (register, 0x4040, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8), (ram, 0x9b4668, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 286 | 0x41a670 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x1b8, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x1b8, 4) | inferred |
| 287 | 0x41a670 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x1b8, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x1b8, 4) | inferred |
| 288 | 0x41a670 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x1b8, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x1b8, 4) | inferred |
| 289 | 0x41a670 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x1b8, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x1b8, 4) | inferred |
| 290 | 0x41a670 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x1b8, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x1b8, 4) | inferred |
| 291 | 0x41a670 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x1b8, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x1b8, 4) | inferred |
| 292 | 0x41a670 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x1b8, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x1b8, 4) | inferred |
| 293 | 0x41a670 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x1b8, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x1b8, 4) | inferred |
| 294 | 0x41a670 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x1b8, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x1b8, 4) | inferred |
| 295 | 0x41a670 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x1b8, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x1b8, 4) | inferred |
| 296 | 0x41a670 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x1b8, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x1b8, 4) | inferred |
| 297 | 0x41a670 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b8, 4) | inferred |
| 298 | 0x41a670 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1b8, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1b8, 4) | inferred |
| 299 | 0x41a670 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x1b8, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x1b8, 4) | inferred |
| 300 | 0x41a674 | (ram, 0x9b4688, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4688, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x41a678 | (ram, 0x9b4620, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 302 | 0x41a678 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 303 | 0x41a678 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 304 | 0x41a678 | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 305 | 0x41a678 | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 306 | 0x41a678 | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 307 | 0x41a678 | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 308 | 0x41a678 | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 309 | 0x41a678 | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 310 | 0x41a678 | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 311 | 0x41a678 | (ram, 0x9b4688, 1) = phi((ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | inferred |
| 312 | 0x41a678 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 313 | 0x41a678 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 314 | 0x41a678 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 315 | 0x41a67c | (ram, 0x32f090, 8)((const, 0x1388, 4)) |  | (ram, 0x32f090, 8), (const, 0x1388, 4) | inferred |
| 316 | 0x41a67c | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x1bf, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x1bf, 4) | inferred |
| 317 | 0x41a67c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x1bf, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x1bf, 4) | inferred |
| 318 | 0x41a67c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x1bf, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x1bf, 4) | inferred |
| 319 | 0x41a67c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x1bf, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x1bf, 4) | inferred |
| 320 | 0x41a67c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x1bf, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x1bf, 4) | inferred |
| 321 | 0x41a67c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x1bf, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x1bf, 4) | inferred |
| 322 | 0x41a67c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x1bf, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x1bf, 4) | inferred |
| 323 | 0x41a67c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x1bf, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x1bf, 4) | inferred |
| 324 | 0x41a67c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x1bf, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x1bf, 4) | inferred |
| 325 | 0x41a67c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x1bf, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x1bf, 4) | inferred |
| 326 | 0x41a67c | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x1bf, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x1bf, 4) | inferred |
| 327 | 0x41a67c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1bf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1bf, 4) | inferred |
| 328 | 0x41a67c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1bf, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1bf, 4) | inferred |
| 329 | 0x41a67c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x1bf, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x1bf, 4) | inferred |
| 330 | 0x41a680 | (unique, 0x100002cb, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x100002cb, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 331 | 0x41a680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x41a680 | (unique, 0xc000, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8) | inferred |
| 333 | 0x41a68c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d8, 1), (const, 0x0, 1) | inferred |
| 334 | 0x41a68c | if ((unique, 0x30c00, 1)) goto (ram, 0x41a6b8, 1) |  | (ram, 0x41a6b8, 1), (unique, 0x30c00, 1) | inferred |
| 335 | 0x41a68c | (unique, 0x100000d8, 1) = int_and((ram, 0x9b4688, 1), (const, 0x1, 1)) | (unique, 0x100000d8, 1) | (ram, 0x9b4688, 1), (const, 0x1, 1) | inferred |
| 336 | 0x41a6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 337 | 0x41a6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x41a6a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2d8, 8) | inferred |
| 339 | 0x41a6ac | (register, 0x4040, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8), (ram, 0x9b4660, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 340 | 0x41a6ac | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x23c, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x23c, 4) | inferred |
| 341 | 0x41a6ac | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x23c, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x23c, 4) | inferred |
| 342 | 0x41a6ac | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x23c, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x23c, 4) | inferred |
| 343 | 0x41a6ac | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x23c, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x23c, 4) | inferred |
| 344 | 0x41a6ac | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x23c, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x23c, 4) | inferred |
| 345 | 0x41a6ac | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x23c, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x23c, 4) | inferred |
| 346 | 0x41a6ac | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x23c, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x23c, 4) | inferred |
| 347 | 0x41a6ac | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x23c, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x23c, 4) | inferred |
| 348 | 0x41a6ac | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x23c, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x23c, 4) | inferred |
| 349 | 0x41a6ac | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x23c, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x23c, 4) | inferred |
| 350 | 0x41a6ac | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x23c, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x23c, 4) | inferred |
| 351 | 0x41a6ac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23c, 4) | inferred |
| 352 | 0x41a6ac | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x23c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x23c, 4) | inferred |
| 353 | 0x41a6ac | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x23c, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x23c, 4) | inferred |
| 354 | 0x41a6b4 | (ram, 0x9b4688, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4688, 1) | (const, 0x1, 1) | inferred |
| 355 | 0x41a6b8 | (ram, 0x9b4620, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 356 | 0x41a6b8 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 357 | 0x41a6b8 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 358 | 0x41a6b8 | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 359 | 0x41a6b8 | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 360 | 0x41a6b8 | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 361 | 0x41a6b8 | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 362 | 0x41a6b8 | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 363 | 0x41a6b8 | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 364 | 0x41a6b8 | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 365 | 0x41a6b8 | (ram, 0x9b4688, 1) = phi((ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | inferred |
| 366 | 0x41a6b8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 367 | 0x41a6b8 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 368 | 0x41a6b8 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 369 | 0x41a6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 370 | 0x41a6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x41a6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6f0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6f0, 8) | inferred |
| 372 | 0x41a6cc | (register, 0x4000, 8) = (register, 0x4040, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 373 | 0x41a6cc | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x24b, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x24b, 4) | inferred |
| 374 | 0x41a6cc | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x24b, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x24b, 4) | inferred |
| 375 | 0x41a6cc | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x24b, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x24b, 4) | inferred |
| 376 | 0x41a6cc | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x24b, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x24b, 4) | inferred |
| 377 | 0x41a6cc | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x24b, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x24b, 4) | inferred |
| 378 | 0x41a6cc | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x24b, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x24b, 4) | inferred |
| 379 | 0x41a6cc | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x24b, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x24b, 4) | inferred |
| 380 | 0x41a6cc | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x24b, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x24b, 4) | inferred |
| 381 | 0x41a6cc | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x24b, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x24b, 4) | inferred |
| 382 | 0x41a6cc | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x24b, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x24b, 4) | inferred |
| 383 | 0x41a6cc | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x24b, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x24b, 4) | inferred |
| 384 | 0x41a6cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x24b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x24b, 4) | inferred |
| 385 | 0x41a6cc | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x24b, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x24b, 4) | inferred |
| 386 | 0x41a6cc | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x24b, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x24b, 4) | inferred |
| 387 | 0x41a6d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x41a6d4 | if ((unique, 0x31600, 1)) goto (ram, 0x41a73c, 1) |  | (ram, 0x41a73c, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x41a6e4 | (ram, 0x3ffe3c, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x82b00, 4)) |  | (ram, 0x3ffe3c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 390 | 0x41a6e4 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x254, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x254, 4) | inferred |
| 391 | 0x41a6e4 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x254, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x254, 4) | inferred |
| 392 | 0x41a6e4 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x254, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x254, 4) | inferred |
| 393 | 0x41a6e4 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x254, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x254, 4) | inferred |
| 394 | 0x41a6e4 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x254, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x254, 4) | inferred |
| 395 | 0x41a6e4 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x254, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x254, 4) | inferred |
| 396 | 0x41a6e4 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x254, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x254, 4) | inferred |
| 397 | 0x41a6e4 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x254, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x254, 4) | inferred |
| 398 | 0x41a6e4 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x254, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x254, 4) | inferred |
| 399 | 0x41a6e4 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x254, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x254, 4) | inferred |
| 400 | 0x41a6e4 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x254, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x254, 4) | inferred |
| 401 | 0x41a6e4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x254, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x254, 4) | inferred |
| 402 | 0x41a6e4 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x254, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x254, 4) | inferred |
| 403 | 0x41a6e4 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x254, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x254, 4) | inferred |
| 404 | 0x41a6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 405 | 0x41a6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x41a6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6f8, 8) | inferred |
| 407 | 0x41a700 | (register, 0x4040, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 408 | 0x41a700 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x261, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x261, 4) | inferred |
| 409 | 0x41a700 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x261, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x261, 4) | inferred |
| 410 | 0x41a700 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x261, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x261, 4) | inferred |
| 411 | 0x41a700 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x261, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x261, 4) | inferred |
| 412 | 0x41a700 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x261, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x261, 4) | inferred |
| 413 | 0x41a700 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x261, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x261, 4) | inferred |
| 414 | 0x41a700 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x261, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x261, 4) | inferred |
| 415 | 0x41a700 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x261, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x261, 4) | inferred |
| 416 | 0x41a700 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x261, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x261, 4) | inferred |
| 417 | 0x41a700 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x261, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x261, 4) | inferred |
| 418 | 0x41a700 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x261, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x261, 4) | inferred |
| 419 | 0x41a700 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x261, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x261, 4) | inferred |
| 420 | 0x41a700 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x261, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x261, 4) | inferred |
| 421 | 0x41a700 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x261, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x261, 4) | inferred |
| 422 | 0x41a714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 423 | 0x41a724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x41a724 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x278, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x278, 8) | inferred |
| 425 | 0x41a728 | (register, 0x4030, 8) = int_zext((unique, 0x82b00, 4)) | (register, 0x4030, 8) | (unique, 0x82b00, 4) | inferred |
| 426 | 0x41a72c | (register, 0x4040, 8)((ram, 0x9b4628, 8), (register, 0x4000, 8), (ram, 0x9b4630, 8), (ram, 0x9b4680, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0x4030, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (register, 0x4000, 8), (... | inferred |
| 427 | 0x41a72c | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x274, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x274, 4) | inferred |
| 428 | 0x41a72c | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x274, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x274, 4) | inferred |
| 429 | 0x41a72c | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x274, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x274, 4) | inferred |
| 430 | 0x41a72c | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x274, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x274, 4) | inferred |
| 431 | 0x41a72c | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x274, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x274, 4) | inferred |
| 432 | 0x41a72c | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x274, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x274, 4) | inferred |
| 433 | 0x41a72c | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x274, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x274, 4) | inferred |
| 434 | 0x41a72c | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x274, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x274, 4) | inferred |
| 435 | 0x41a72c | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x274, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x274, 4) | inferred |
| 436 | 0x41a72c | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x274, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x274, 4) | inferred |
| 437 | 0x41a72c | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x274, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x274, 4) | inferred |
| 438 | 0x41a72c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x274, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x274, 4) | inferred |
| 439 | 0x41a72c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x274, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x274, 4) | inferred |
| 440 | 0x41a72c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x274, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x274, 4) | inferred |
| 441 | 0x41a730 | (unique, 0x100002db, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x100002db, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 442 | 0x41a730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x41a730 | (unique, 0xc000, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8) | inferred |
| 444 | 0x41a734 | (unique, 0x10000194, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000194, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 445 | 0x41a734 | if ((unique, 0x10000194, 1)) goto (ram, 0x41a644, 1) |  | (ram, 0x41a644, 1), (unique, 0x10000194, 1) | inferred |
| 446 | 0x41a734 | (unique, 0x10000195, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (unique, 0x10000195, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 447 | 0x41a734 | (unique, 0x1000019d, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (unique, 0x1000019d, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 448 | 0x41a734 | (unique, 0x100001a5, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (unique, 0x100001a5, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 449 | 0x41a734 | (unique, 0x100001ad, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (unique, 0x100001ad, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 450 | 0x41a734 | (unique, 0x100001b5, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (unique, 0x100001b5, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 451 | 0x41a734 | (unique, 0x100001bd, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (unique, 0x100001bd, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 452 | 0x41a734 | (unique, 0x100001c5, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (unique, 0x100001c5, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 453 | 0x41a734 | (unique, 0x100001cd, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (unique, 0x100001cd, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 454 | 0x41a734 | (unique, 0x100001d5, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (unique, 0x100001d5, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 455 | 0x41a734 | (unique, 0x100001dd, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (unique, 0x100001dd, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 456 | 0x41a734 | (unique, 0x100001e5, 1) = phi((ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (unique, 0x100001e5, 1) | (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | inferred |
| 457 | 0x41a734 | (unique, 0x100001e6, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100001e6, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 458 | 0x41a734 | (unique, 0x100001ea, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (unique, 0x100001ea, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 459 | 0x41a734 | (unique, 0x100001ee, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (unique, 0x100001ee, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 460 | 0x41a734 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 461 | 0x41a748 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 462 | 0x41a748 | if ((unique, 0x31500, 1)) goto (ram, 0x41a768, 1) |  | (ram, 0x41a768, 1), (unique, 0x31500, 1) | inferred |
| 463 | 0x41a764 | (ram, 0x3f9044, 8)((unique, 0x100000f6, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000f6, 8), (unique, 0x100000fe, 8... | inferred |
| 464 | 0x41a764 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x29c, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x29c, 4) | inferred |
| 465 | 0x41a764 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x29c, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x29c, 4) | inferred |
| 466 | 0x41a764 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x29c, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x29c, 4) | inferred |
| 467 | 0x41a764 | (ram, 0x9b4650, 8) = indirect((ram, 0x9b4650, 8), (const, 0x29c, 4)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (const, 0x29c, 4) | inferred |
| 468 | 0x41a764 | (ram, 0x9b4658, 8) = indirect((ram, 0x9b4658, 8), (const, 0x29c, 4)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (const, 0x29c, 4) | inferred |
| 469 | 0x41a764 | (ram, 0x9b4660, 8) = indirect((ram, 0x9b4660, 8), (const, 0x29c, 4)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (const, 0x29c, 4) | inferred |
| 470 | 0x41a764 | (ram, 0x9b4668, 8) = indirect((ram, 0x9b4668, 8), (const, 0x29c, 4)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (const, 0x29c, 4) | inferred |
| 471 | 0x41a764 | (ram, 0x9b4670, 8) = indirect((ram, 0x9b4670, 8), (const, 0x29c, 4)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (const, 0x29c, 4) | inferred |
| 472 | 0x41a764 | (ram, 0x9b4678, 8) = indirect((ram, 0x9b4678, 8), (const, 0x29c, 4)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (const, 0x29c, 4) | inferred |
| 473 | 0x41a764 | (ram, 0x9b4680, 8) = indirect((ram, 0x9b4680, 8), (const, 0x29c, 4)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (const, 0x29c, 4) | inferred |
| 474 | 0x41a764 | (ram, 0x9b4688, 1) = indirect((ram, 0x9b4688, 1), (const, 0x29c, 4)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (const, 0x29c, 4) | inferred |
| 475 | 0x41a764 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x29c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x29c, 4) | inferred |
| 476 | 0x41a764 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x29c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x29c, 4) | inferred |
| 477 | 0x41a764 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x29c, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x29c, 4) | inferred |
| 478 | 0x41a764 | (unique, 0x100000f6, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000f6, 8) | (const, 0x833c76, 8) | inferred |
| 479 | 0x41a764 | (unique, 0x100000fe, 8) = copy((const, 0x8367a5, 8)) | (unique, 0x100000fe, 8) | (const, 0x8367a5, 8) | inferred |
| 480 | 0x41a764 | (unique, 0x10000106, 8) = copy((const, 0x8367b5, 8)) | (unique, 0x10000106, 8) | (const, 0x8367b5, 8) | inferred |
| 481 | 0x41a768 | (unique, 0x100002d3, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x100002d3, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 482 | 0x41a768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x41a768 | (ram, 0x9b4620, 8) = phi((ram, 0x9b4620, 8), (ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (ram, 0x9b4620, 8) | inferred |
| 484 | 0x41a768 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 485 | 0x41a768 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 486 | 0x41a768 | (ram, 0x9b4650, 8) = phi((ram, 0x9b4650, 8), (ram, 0x9b4650, 8)) | (ram, 0x9b4650, 8) | (ram, 0x9b4650, 8), (ram, 0x9b4650, 8) | inferred |
| 487 | 0x41a768 | (ram, 0x9b4658, 8) = phi((ram, 0x9b4658, 8), (ram, 0x9b4658, 8)) | (ram, 0x9b4658, 8) | (ram, 0x9b4658, 8), (ram, 0x9b4658, 8) | inferred |
| 488 | 0x41a768 | (ram, 0x9b4660, 8) = phi((ram, 0x9b4660, 8), (ram, 0x9b4660, 8)) | (ram, 0x9b4660, 8) | (ram, 0x9b4660, 8), (ram, 0x9b4660, 8) | inferred |
| 489 | 0x41a768 | (ram, 0x9b4668, 8) = phi((ram, 0x9b4668, 8), (ram, 0x9b4668, 8)) | (ram, 0x9b4668, 8) | (ram, 0x9b4668, 8), (ram, 0x9b4668, 8) | inferred |
| 490 | 0x41a768 | (ram, 0x9b4670, 8) = phi((ram, 0x9b4670, 8), (ram, 0x9b4670, 8)) | (ram, 0x9b4670, 8) | (ram, 0x9b4670, 8), (ram, 0x9b4670, 8) | inferred |
| 491 | 0x41a768 | (ram, 0x9b4678, 8) = phi((ram, 0x9b4678, 8), (ram, 0x9b4678, 8)) | (ram, 0x9b4678, 8) | (ram, 0x9b4678, 8), (ram, 0x9b4678, 8) | inferred |
| 492 | 0x41a768 | (ram, 0x9b4680, 8) = phi((ram, 0x9b4680, 8), (ram, 0x9b4680, 8)) | (ram, 0x9b4680, 8) | (ram, 0x9b4680, 8), (ram, 0x9b4680, 8) | inferred |
| 493 | 0x41a768 | (ram, 0x9b4688, 1) = phi((ram, 0x9b4688, 1), (ram, 0x9b4688, 1)) | (ram, 0x9b4688, 1) | (ram, 0x9b4688, 1), (ram, 0x9b4688, 1) | inferred |
| 494 | 0x41a768 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 495 | 0x41a768 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 496 | 0x41a768 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 497 | 0x41a768 | (unique, 0xc000, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8) | inferred |
| 498 | 0x41a76c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 499 | 0x41a76c | if ((unique, 0x31300, 1)) goto (ram, 0x41a644, 1) |  | (ram, 0x41a644, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x41a3e8\n0x41a420"]
    BB1["Block 1\n0x41a424\n0x41a43c"]
    BB2["Block 2\n0x41a440\n0x41a444"]
    BB3["Block 3\n0x41a44c\n0x41a4ac"]
    BB4["Block 4\n0x41a4b8\n0x41a4b8"]
    BB5["Block 5\n0x41a4bc\n0x41a4cc"]
    BB6["Block 6\n0x41a4e0\n0x41a4e0"]
    BB7["Block 7\n0x41a4d0\n0x41a4dc"]
    BB8["Block 8\n0x41a4e4\n0x41a52c"]
    BB9["Block 9\n0x41a52c\n0x41a52c"]
    BB10["Block 10\n0x41a52c\n0x41a548"]
    BB11["Block 11\n0x41a554\n0x41a55c"]
    BB12["Block 12\n0x41a580\n0x41a580"]
    BB13["Block 13\n0x41a578\n0x41a57c"]
    BB14["Block 14\n0x41a560\n0x41a564"]
    BB15["Block 15\n0x41a570\n0x41a574"]
    BB16["Block 16\n0x41a568\n0x41a56c"]
    BB17["Block 17\n0x41a54c\n0x41a550"]
    BB18["Block 18\n0x41a584\n0x41a594"]
    BB19["Block 19\n0x41a5a8\n0x41a5a8"]
    BB20["Block 20\n0x41a598\n0x41a5a4"]
    BB21["Block 21\n0x41a5ac\n0x41a630"]
    BB22["Block 22\n0x41a634\n0x41a640"]
    BB23["Block 23\n0x41a640\n0x41a640"]
    BB24["Block 24\n0x41a644\n0x41a64c"]
    BB25["Block 25\n0x41a650\n0x41a650"]
    BB26["Block 26\n0x41a654\n0x41a674"]
    BB27["Block 27\n0x41a678\n0x41a684"]
    BB28["Block 28\n0x41a68c\n0x41a68c"]
    BB29["Block 29\n0x41a690\n0x41a6b4"]
    BB30["Block 30\n0x41a6b8\n0x41a6d4"]
    BB31["Block 31\n0x41a73c\n0x41a748"]
    BB32["Block 32\n0x41a74c\n0x41a764"]
    BB33["Block 33\n0x41a768\n0x41a76c"]
    BB34["Block 34\n0x41a6d8\n0x41a734"]
    BB35["Block 35\n0x41a734\n0x41a734"]
    BB36["Block 36\n0x41a770\n0x41a7f8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch"| BB5
    BB3 -->|"branch"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB24
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB24
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a3e8 | 0x41a420 | 0 | 2 |
| 1 | 0x41a424 | 0x41a43c | 1 | 2 |
| 2 | 0x41a440 | 0x41a444 | 1 | 1 |
| 3 | 0x41a44c | 0x41a4ac | 3 | 2 |
| 4 | 0x41a4b8 | 0x41a4b8 | 1 | 1 |
| 5 | 0x41a4bc | 0x41a4cc | 2 | 2 |
| 6 | 0x41a4e0 | 0x41a4e0 | 1 | 1 |
| 7 | 0x41a4d0 | 0x41a4dc | 1 | 1 |
| 8 | 0x41a4e4 | 0x41a52c | 2 | 2 |
| 9 | 0x41a52c | 0x41a52c | 1 | 1 |
| 10 | 0x41a52c | 0x41a548 | 2 | 8 |
| 11 | 0x41a554 | 0x41a55c | 1 | 2 |
| 12 | 0x41a580 | 0x41a580 | 1 | 1 |
| 13 | 0x41a578 | 0x41a57c | 1 | 1 |
| 14 | 0x41a560 | 0x41a564 | 2 | 1 |
| 15 | 0x41a570 | 0x41a574 | 1 | 1 |
| 16 | 0x41a568 | 0x41a56c | 2 | 1 |
| 17 | 0x41a54c | 0x41a550 | 1 | 1 |
| 18 | 0x41a584 | 0x41a594 | 7 | 2 |
| 19 | 0x41a5a8 | 0x41a5a8 | 1 | 1 |
| 20 | 0x41a598 | 0x41a5a4 | 1 | 1 |
| 21 | 0x41a5ac | 0x41a630 | 2 | 2 |
| 22 | 0x41a634 | 0x41a640 | 1 | 2 |
| 23 | 0x41a640 | 0x41a640 | 1 | 1 |
| 24 | 0x41a644 | 0x41a64c | 4 | 2 |
| 25 | 0x41a650 | 0x41a650 | 1 | 2 |
| 26 | 0x41a654 | 0x41a674 | 1 | 1 |
| 27 | 0x41a678 | 0x41a684 | 2 | 1 |
| 28 | 0x41a68c | 0x41a68c | 1 | 2 |
| 29 | 0x41a690 | 0x41a6b4 | 1 | 1 |
| 30 | 0x41a6b8 | 0x41a6d4 | 2 | 2 |
| 31 | 0x41a73c | 0x41a748 | 1 | 2 |
| 32 | 0x41a74c | 0x41a764 | 1 | 1 |
| 33 | 0x41a768 | 0x41a76c | 2 | 2 |
| 34 | 0x41a6d8 | 0x41a734 | 1 | 1 |
| 35 | 0x41a734 | 0x41a734 | 2 | 2 |
| 36 | 0x41a770 | 0x41a7f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x41a3e8\n0x41a423"]
    BB1["Block 1\n0x41a424\n0x41a43f"]
    BB2["Block 2\n0x41a440\n0x41a447"]
    BB3["Block 3\n0x41a448\n0x41a44b"]
    BB4["Block 4\n0x41a44c\n0x41a49b"]
    BB5["Block 5\n0x41a49c\n0x41a4ab"]
    BB6["Block 6\n0x41a4ac\n0x41a4af"]
    BB7["Block 7\n0x41a4b0\n0x41a4b7"]
    BB8["Block 8\n0x41a4b8\n0x41a4bb"]
    BB9["Block 9\n0x41a4bc\n0x41a4cf"]
    BB10["Block 10\n0x41a4d0\n0x41a4df"]
    BB11["Block 11\n0x41a4e0\n0x41a4e3"]
    BB12["Block 12\n0x41a4e4\n0x41a533"]
    BB13["Block 13\n0x41a534\n0x41a547"]
    BB14["Block 14\n0x41a548\n0x41a54b"]
    BB15["Block 15\n0x41a54c\n0x41a553"]
    BB16["Block 16\n0x41a554\n0x41a55f"]
    BB17["Block 17\n0x41a560\n0x41a567"]
    BB18["Block 18\n0x41a568\n0x41a56f"]
    BB19["Block 19\n0x41a570\n0x41a577"]
    BB20["Block 20\n0x41a578\n0x41a57f"]
    BB21["Block 21\n0x41a580\n0x41a583"]
    BB22["Block 22\n0x41a584\n0x41a597"]
    BB23["Block 23\n0x41a598\n0x41a5a7"]
    BB24["Block 24\n0x41a5a8\n0x41a5ab"]
    BB25["Block 25\n0x41a5ac\n0x41a633"]
    BB26["Block 26\n0x41a634\n0x41a643"]
    BB27["Block 27\n0x41a644\n0x41a64f"]
    BB28["Block 28\n0x41a650\n0x41a653"]
    BB29["Block 29\n0x41a654\n0x41a677"]
    BB30["Block 30\n0x41a678\n0x41a687"]
    BB31["Block 31\n0x41a688\n0x41a68b"]
    BB32["Block 32\n0x41a68c\n0x41a68f"]
    BB33["Block 33\n0x41a690\n0x41a6b7"]
    BB34["Block 34\n0x41a6b8\n0x41a6d7"]
    BB35["Block 35\n0x41a6d8\n0x41a737"]
    BB36["Block 36\n0x41a738\n0x41a73b"]
    BB37["Block 37\n0x41a73c\n0x41a74b"]
    BB38["Block 38\n0x41a74c\n0x41a767"]
    BB39["Block 39\n0x41a768\n0x41a76f"]
    BB40["Block 40\n0x41a770\n0x41a7fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB22
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB18
    BB14 -->|"COMPUTED JUMP"| BB19
    BB14 -->|"COMPUTED JUMP"| BB17
    BB14 -->|"COMPUTED JUMP"| BB20
    BB14 -->|"COMPUTED JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB27
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB27
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a3e8 | 0x41a423 | 15 |
| 1 | 0x41a424 | 0x41a43f | 7 |
| 2 | 0x41a440 | 0x41a447 | 2 |
| 3 | 0x41a448 | 0x41a44b | 1 |
| 4 | 0x41a44c | 0x41a49b | 20 |
| 5 | 0x41a49c | 0x41a4ab | 4 |
| 6 | 0x41a4ac | 0x41a4af | 1 |
| 7 | 0x41a4b0 | 0x41a4b7 | 2 |
| 8 | 0x41a4b8 | 0x41a4bb | 1 |
| 9 | 0x41a4bc | 0x41a4cf | 5 |
| 10 | 0x41a4d0 | 0x41a4df | 4 |
| 11 | 0x41a4e0 | 0x41a4e3 | 1 |
| 12 | 0x41a4e4 | 0x41a533 | 20 |
| 13 | 0x41a534 | 0x41a547 | 5 |
| 14 | 0x41a548 | 0x41a54b | 1 |
| 15 | 0x41a54c | 0x41a553 | 2 |
| 16 | 0x41a554 | 0x41a55f | 3 |
| 17 | 0x41a560 | 0x41a567 | 2 |
| 18 | 0x41a568 | 0x41a56f | 2 |
| 19 | 0x41a570 | 0x41a577 | 2 |
| 20 | 0x41a578 | 0x41a57f | 2 |
| 21 | 0x41a580 | 0x41a583 | 1 |
| 22 | 0x41a584 | 0x41a597 | 5 |
| 23 | 0x41a598 | 0x41a5a7 | 4 |
| 24 | 0x41a5a8 | 0x41a5ab | 1 |
| 25 | 0x41a5ac | 0x41a633 | 34 |
| 26 | 0x41a634 | 0x41a643 | 4 |
| 27 | 0x41a644 | 0x41a64f | 3 |
| 28 | 0x41a650 | 0x41a653 | 1 |
| 29 | 0x41a654 | 0x41a677 | 9 |
| 30 | 0x41a678 | 0x41a687 | 4 |
| 31 | 0x41a688 | 0x41a68b | 1 |
| 32 | 0x41a68c | 0x41a68f | 1 |
| 33 | 0x41a690 | 0x41a6b7 | 10 |
| 34 | 0x41a6b8 | 0x41a6d7 | 8 |
| 35 | 0x41a6d8 | 0x41a737 | 24 |
| 36 | 0x41a738 | 0x41a73b | 1 |
| 37 | 0x41a73c | 0x41a74b | 4 |
| 38 | 0x41a74c | 0x41a767 | 7 |
| 39 | 0x41a768 | 0x41a76f | 2 |
| 40 | 0x41a770 | 0x41a7fb | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 10 | 16 |
| 10 | 17 |
| 10 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |
| 24 | 35 |
| 21 | 36 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 8 | 0..7 | 18, 17, 16, 15, 14, 13, 12, 11 | out_edges=8 |
| jump_table_candidate | 3 | 0x41a4ac | None | unknown |  | LOAD |
| jump_table_candidate | 10 | 0x41a548 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arg | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320470, 8) |
| call_arg | callee: (ram, 0xe3de68, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f090, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3ffe3c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    thread_function["thread_function"]
    GetJavaVM_callee["GetJavaVM"]
    thread_function -->|"call"| GetJavaVM_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    usleep_callee["usleep"]
    thread_function -->|"call"| usleep_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    aluMixData_callee["aluMixData"]
    thread_function -->|"call"| aluMixData_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    al_print_callee["al_print"]
    thread_function -->|"call"| al_print_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
    None_callee[""]
    thread_function --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` | `0x41a424` | No | Yes | GetJavaVM |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x41a444` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a468` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a480` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a510` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a5e0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41a608` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a624` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a670` | Yes | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41a67c` | No | Yes | usleep |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a6ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a6cc` | Yes | No |  |
| `aluMixData` | `—` | `0x3ffe3c` | `0x41a6e4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a700` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a72c` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41a764` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a78c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a7ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a7c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41a7d4` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `javaVM` | `0x9b4620` | .bss | 44 |
| `env` | `0x9b4628` | .bss | 79 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cdc8` | — | — | INDIRECTION | No | Yes |
| `0x8a06f8` | — | — | DATA | No | Yes |
| `0x41a3a0` | android_start_playback | — | PARAM | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 14 | 0 |
