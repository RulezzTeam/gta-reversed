# Function: `AND_SystemInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41f5f0` |
| **Signature** | `void AND_SystemInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x41f5f0` .. `0x41f943` |

## Function Metadata

**Comment:**

ANDSystem.cpp:15
DWARF DIE: 23af36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41f5f0
 * Signature: void AND_SystemInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: nvGetSystemCapabilities @ 0x420860 | (global)
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: typedef NvSysCaps _NvSysCaps | typedef NvSysCaps _NvSysCaps
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDSystem.cpp:15
   DWARF DIE: 23af36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_SystemInitialize(void)

{
  long lVar1;
  OSDeviceForm OVar2;
  int iVar3;
  JNIEnv_conflict *pJVar4;
  jobject_conflict p_Var5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  jboolean ajStack_39c [4];
  NvSysCaps NStack_398;
  
                    /* Unresolved local var: NvSysCaps tmpcaps@[???]
                       Unresolved local var: int val@[???]
                       Unresolved local var: char * manufacturer@[???]
                       Unresolved local var: char * product@[???]
                       Unresolved local var: char * model@[???]
                       Unresolved local var: char * hardware@[???] */
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  nvGetSystemCapabilities(&NStack_398,true);
  if (NStack_398.cpu_is_tegra == '\0') {
    deviceChip = OSDC_UnknownAndroid;
  }
  else if (NStack_398.cpu_is_t3plus == '\0') {
    deviceChip = OSDC_Tegra2;
  }
  else {
    deviceChip = OSDC_Tegra3;
    if (NStack_398.cpu_is_tng != '\0') {
      deviceChip = OSDC_Tegra4;
    }
  }
                    /* Begin: inline int AND_DeviceType(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  pJVar4 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  OVar2 = _JNIEnv::CallIntMethod(pJVar4,s_event_globalThiz,s_GetDeviceType);
  deviceForm = OVar2 & OSDF_Phone;
                    /* Begin: inline char * OS_SystemGetBuildinfo(int index)
                       Begin: inline char * AND_GetAndroidBuildinfo(int index)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  pJVar4 = NVThreadGetCurrentJNIEnv();
  p_Var5 = _JNIEnv::CallObjectMethod(pJVar4,s_event_globalThiz,s_GetAndroidBuildinfo,0);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  pcVar6 = (*pJVar4->functions->GetStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,ajStack_39c);
  strcpy(staticBuildinfo[0],pcVar6);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*pJVar4->functions->ReleaseStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,pcVar6);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar4->functions->DeleteLocalRef)(pJVar4,p_Var5);
                    /* Begin: inline char * OS_SystemGetBuildinfo(int index)
                       Begin: inline char * AND_GetAndroidBuildinfo(int index)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  pJVar4 = NVThreadGetCurrentJNIEnv();
  p_Var5 = _JNIEnv::CallObjectMethod(pJVar4,s_event_globalThiz,s_GetAndroidBuildinfo,1);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  pcVar6 = (*pJVar4->functions->GetStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,ajStack_39c);
  strcpy(staticBuildinfo[1],pcVar6);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*pJVar4->functions->ReleaseStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,pcVar6);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar4->functions->DeleteLocalRef)(pJVar4,p_Var5);
                    /* Begin: inline char * OS_SystemGetBuildinfo(int index)
                       Begin: inline char * AND_GetAndroidBuildinfo(int index)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  pJVar4 = NVThreadGetCurrentJNIEnv();
  p_Var5 = _JNIEnv::CallObjectMethod(pJVar4,s_event_globalThiz,s_GetAndroidBuildinfo,2);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  pcVar6 = (*pJVar4->functions->GetStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,ajStack_39c);
  strcpy(staticBuildinfo[2],pcVar6);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*pJVar4->functions->ReleaseStringUTFChars)(pJVar4,(jstring_conflict)p_Var5,pcVar6);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar4->functions->DeleteLocalRef)(pJVar4,p_Var5);
  iVar3 = strcasecmp(staticBuildinfo[0],"Amazon");
  if ((iVar3 != 0) || (sVar7 = strlen(staticBuildinfo[2]), sVar7 < 3)) {
    iVar3 = strcasecmp(staticBuildinfo[0],"NVIDIA");
    definedDevice = OSDD_UndefinedAndroid;
                    /* Begin: lexical_block_4
                       Unresolved local var: bool x1@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    if ((iVar3 == 0) && (pcVar6 = strstr(staticBuildinfo[1],"foster"), pcVar6 != (char *)0x0)) {
      deviceChip = OSDC_TegraX1;
    }
    goto LAB_0041f910;
  }
  iVar3 = strcasecmp(staticBuildinfo[2],"Kindle Fire");
  if (iVar3 == 0) {
LAB_0041f850:
    definedDevice = OSDD_KindleFire;
  }
  else {
    if (staticBuildinfo[2][0] == 'A') {
      if ((staticBuildinfo[2][1] == 'F') && (staticBuildinfo[2][2] == 'T')) {
        definedDevice = OSDD_FireTV;
        goto LAB_0041f910;
      }
    }
    else if (staticBuildinfo[2][0] == 'K') {
      if (staticBuildinfo[2][1] == 'F') goto LAB_0041f850;
    }
    else if ((staticBuildinfo[2][0] == 'S') && (staticBuildinfo[2][1] == 'D')) {
      definedDevice = OSDD_FirePhone;
      deviceChip = OSDC_AmazonFire;
      goto LAB_0041f910;
    }
    definedDevice = OSDD_UndefinedAndroid;
  }
LAB_0041f910:
  if (*(long *)(lVar1 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41f610` | **CALLOTHER** | `(unique, 0x100000f3, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x41f614` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x41f614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x41f614` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 4 | `0x41f61c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41f628` | **CALL** | `` | `(ram, 0x420860, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 6 | `0x41f628` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41f628` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41f628` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41f628` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41f628` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41f628` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41f628` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41f628` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41f628` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41f628` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41f628` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41f628` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41f630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x41f630` | **CBRANCH** | `` | `(ram, 0x41f650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41f638` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x41f638` | **CBRANCH** | `` | `(ram, 0x41f658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41f640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x41f648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41f648` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 25 | `0x41f648` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 26 | `0x41f650` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 27 | `0x41f654` | **BRANCH** | `` | `(ram, 0x41f65c, 1)` | Unconditional jump to target address |
| 28 | `0x41f658` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 29 | `0x41f65c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41f668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 31 | `0x41f668` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41f668` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(register, 0x4040, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41f668` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41f668` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41f668` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41f668` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41f668` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41f668` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41f668` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41f680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 41 | `0x41f680` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x41f680` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41f680` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41f680` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41f680` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41f680` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41f680` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41f680` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41f680` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41f68c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x41f694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 52 | `0x41f694` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41f694` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41f694` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(unique, 0x24300, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41f694` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41f694` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41f694` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41f694` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41f694` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41f694` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41f6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 62 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41f6b0` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41f6b0` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41f6b0` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41f6b0` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41f6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 72 | `0x41f6b4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41f6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc64, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x41f6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x41f6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x41f6cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002b5, 8)...` | Indirect (virtual/computed) function call |
| 77 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41f6cc` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41f6cc` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41f6cc` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41f6cc` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41f6cc` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x41f6e4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41f6e4` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41f6e4` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41f6e4` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41f6e4` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41f6e4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x41f6e4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x41f6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 100 | `0x41f6e8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x41f6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x41f6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x41f6fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002c5, 8)...` | Indirect (virtual/computed) function call |
| 104 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x41f6fc` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x41f6fc` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x41f6fc` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41f6fc` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41f6fc` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x41f700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 115 | `0x41f700` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x41f70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x41f70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x41f710` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x41f710` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x41f710` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x41f710` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x41f710` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x41f710` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x41f710` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x41f710` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x41f710` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x41f710` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x41f714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 129 | `0x41f714` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x41f714` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x41f714` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41f714` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41f714` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41f714` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41f714` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41f714` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x41f714` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41f728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 139 | `0x41f728` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41f728` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x41f728` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x41f728` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41f728` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x41f728` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x41f728` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41f728` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41f728` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41f72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 149 | `0x41f72c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x41f734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc64, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x41f73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x41f73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x41f744` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002cd, 8)...` | Indirect (virtual/computed) function call |
| 154 | `0x41f744` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41f744` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41f744` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x41f744` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41f744` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41f744` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41f744` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x41f744` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41f744` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41f744` | **CAST** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 164 | `0x41f754` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002d5, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x41f754` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41f754` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x41f754` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41f754` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41f754` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41f754` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41f754` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41f754` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x41f754` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x41f754` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x41f754` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x41f754` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x41f758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 178 | `0x41f758` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x41f768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x41f768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x41f76c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002dd, 8)...` | Indirect (virtual/computed) function call |
| 182 | `0x41f76c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41f76c` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41f76c` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x41f76c` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41f76c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x41f76c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41f76c` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41f76c` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x41f76c` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x41f76c` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 192 | `0x41f770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 193 | `0x41f770` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x41f77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x41f77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x41f780` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 197 | `0x41f780` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41f780` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41f780` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41f780` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x41f780` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41f780` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41f780` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41f780` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41f780` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41f784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 207 | `0x41f784` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41f784` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41f784` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x41f784` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x41f784` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x41f784` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x41f784` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x41f784` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x41f784` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41f798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 217 | `0x41f798` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41f798` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41f798` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41f798` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41f798` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41f798` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41f798` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41f798` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41f798` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41f79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 227 | `0x41f79c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x41f7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc64, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x41f7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x41f7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x41f7b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002e5, 8)...` | Indirect (virtual/computed) function call |
| 232 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41f7b4` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41f7b4` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41f7b4` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41f7b4` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x41f7b4` | **CAST** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 242 | `0x41f7c8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002ed, 8), (register, 0x4000, 8)` | Direct function call |
| 243 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41f7c8` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41f7c8` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41f7c8` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41f7c8` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41f7c8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x41f7c8` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x41f7c8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x41f7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 256 | `0x41f7cc` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x41f7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x41f7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x41f7e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002f5, 8)...` | Indirect (virtual/computed) function call |
| 260 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41f7e0` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41f7e0` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41f7e0` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x41f7e0` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x41f7e0` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 270 | `0x41f7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 271 | `0x41f7e4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x41f7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x41f7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x41f7f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x41f7f4` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x41f7f4` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x41f7f4` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x41f7f4` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41f804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100002fd, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 285 | `0x41f804` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41f804` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41f804` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41f804` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41f804` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41f804` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41f804` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41f804` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41f804` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41f804` | **COPY** | `(unique, 0x1000014c, 8)` | `(const, 0x83724f, 8)` | Direct copy/assignment of a value |
| 295 | `0x41f804` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x41f804` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x41f808` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x41f808` | **CBRANCH** | `` | `(ram, 0x41f860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x41f810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000305, 8)` | Direct function call |
| 300 | `0x41f810` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41f810` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41f810` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41f810` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x41f810` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x41f810` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x41f810` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41f810` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x41f810` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x41f810` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x41f810` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x41f810` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x41f814` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 313 | `0x41f818` | **CBRANCH** | `` | `(ram, 0x41f860, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 314 | `0x41f828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000031d, 8), (unique, 0x10000154, 8)` | Direct function call |
| 315 | `0x41f828` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x41f828` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x41f828` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x41f828` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x41f828` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x41f828` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x41f828` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x41f828` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x41f828` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x41f828` | **COPY** | `(unique, 0x10000154, 8)` | `(const, 0x837256, 8)` | Direct copy/assignment of a value |
| 325 | `0x41f828` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x41f828` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x41f828` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x41f82c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 329 | `0x41f82c` | **CBRANCH** | `` | `(ram, 0x41f850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x41f834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 331 | `0x41f838` | **CBRANCH** | `` | `(ram, 0x41f8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x41f83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x4b, 1)` | Integer equality comparison (==) |
| 333 | `0x41f840` | **CBRANCH** | `` | `(ram, 0x41f8d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x41f848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| 335 | `0x41f84c` | **CBRANCH** | `` | `(ram, 0x41f900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x41f858` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 337 | `0x41f85c` | **BRANCH** | `` | `(ram, 0x41f90c, 1)` | Unconditional jump to target address |
| 338 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (ram, 0x95dc70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (ram, 0x95dc74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x41f860` | **MULTIEQUAL** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x41f874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000030d, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 348 | `0x41f874` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x41f874` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x41f874` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x41f874` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x41f874` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41f874` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41f874` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x41f874` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x41f874` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x41f874` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x837262, 8)` | Direct copy/assignment of a value |
| 358 | `0x41f874` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x41f874` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x41f884` | **COPY** | `(ram, 0x95dc74, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 361 | `0x41f888` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 362 | `0x41f888` | **CBRANCH** | `` | `(ram, 0x41f910, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 363 | `0x41f898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x10000315, 8), (unique, 0x10000164, 8)` | Direct function call |
| 364 | `0x41f898` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x41f898` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x41f898` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x41f898` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x41f898` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x41f898` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x41f898` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x41f898` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x41f898` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x41f898` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x837269, 8)` | Direct copy/assignment of a value |
| 374 | `0x41f898` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x41f898` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x41f898` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x41f89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 378 | `0x41f89c` | **CBRANCH** | `` | `(ram, 0x41f910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 379 | `0x41f8a4` | **COPY** | `(ram, 0x95dc6c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 380 | `0x41f8a8` | **BRANCH** | `` | `(ram, 0x41f910, 1)` | Unconditional jump to target address |
| 381 | `0x41f8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| 382 | `0x41f8b4` | **CBRANCH** | `` | `(ram, 0x41f900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x41f8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| 384 | `0x41f8c0` | **CBRANCH** | `` | `(ram, 0x41f900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x41f8cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 386 | `0x41f8d0` | **BRANCH** | `` | `(ram, 0x41f90c, 1)` | Unconditional jump to target address |
| 387 | `0x41f8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| 388 | `0x41f8d8` | **CBRANCH** | `` | `(ram, 0x41f900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x41f8e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x44, 1)` | Integer equality comparison (==) |
| 390 | `0x41f8e4` | **CBRANCH** | `` | `(ram, 0x41f900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x41f8f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 392 | `0x41f8f8` | **COPY** | `(ram, 0x95dc6c, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 393 | `0x41f8fc` | **BRANCH** | `` | `(ram, 0x41f90c, 1)` | Unconditional jump to target address |
| 394 | `0x41f908` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 395 | `0x41f910` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 396 | `0x41f910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x41f910` | **MULTIEQUAL** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x41f910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 407 | `0x41f918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 408 | `0x41f91c` | **CBRANCH** | `` | `(ram, 0x41f940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x41f93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 410 | `0x41f93c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 411 | `0x41f93c` | **COPY** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4)` | Direct copy/assignment of a value |
| 412 | `0x41f93c` | **COPY** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4)` | Direct copy/assignment of a value |
| 413 | `0x41f93c` | **COPY** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4)` | Direct copy/assignment of a value |
| 414 | `0x41f93c` | **COPY** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8)` | Direct copy/assignment of a value |
| 415 | `0x41f93c` | **COPY** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8)` | Direct copy/assignment of a value |
| 416 | `0x41f93c` | **COPY** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1)` | Direct copy/assignment of a value |
| 417 | `0x41f93c` | **COPY** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1)` | Direct copy/assignment of a value |
| 418 | `0x41f93c` | **COPY** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1)` | Direct copy/assignment of a value |
| 419 | `0x41f940` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 420 | `0x41f940` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 421 | `0x41f940` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x41f940` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 423 | `0x41f940` | **INDIRECT** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x41f940` | **COPY** | `(ram, 0x95dc6c, 4)` | `(ram, 0x95dc6c, 4)` | Direct copy/assignment of a value |
| 425 | `0x41f940` | **INDIRECT** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x41f940` | **COPY** | `(ram, 0x95dc70, 4)` | `(ram, 0x95dc70, 4)` | Direct copy/assignment of a value |
| 427 | `0x41f940` | **INDIRECT** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x41f940` | **COPY** | `(ram, 0x95dc74, 4)` | `(ram, 0x95dc74, 4)` | Direct copy/assignment of a value |
| 429 | `0x41f940` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x41f940` | **COPY** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8)` | Direct copy/assignment of a value |
| 431 | `0x41f940` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x41f940` | **COPY** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8)` | Direct copy/assignment of a value |
| 433 | `0x41f940` | **INDIRECT** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x41f940` | **COPY** | `(ram, 0x9bd9e8, 1)` | `(ram, 0x9bd9e8, 1)` | Direct copy/assignment of a value |
| 435 | `0x41f940` | **INDIRECT** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x41f940` | **COPY** | `(ram, 0x9bd9e9, 1)` | `(ram, 0x9bd9e9, 1)` | Direct copy/assignment of a value |
| 437 | `0x41f940` | **INDIRECT** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x41f940` | **COPY** | `(ram, 0x9bd9ea, 1)` | `(ram, 0x9bd9ea, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var5 | (register, 0x4000, 8) | ? | — | 134 | 2069 | 1935 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 188 | 2072 | 1884 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 245 | 2075 | 1830 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 151 | 169 | 18 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 205 | 226 | 21 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 262 | 284 | 22 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 568 | 569 | 1 |
| sVar7 | (register, 0x4000, 8) | ? | — | 309 | 311 | 2 |
| lVar8 | (register, 0x4040, 8) | ? | — | 46 | 397 | 351 |
| NStack_398 | (stack, 0xffffffffffffff8d, 1) | ? | — | 1327 | 1327 | 0 |
| NStack_398 | (stack, 0xffffffffffffff8d, 1) | ? | — | 69 | 1327 | 1258 |
| lVar1 | (unique, 0x100000f3, 8) | ? | — | 45 | 638 | 593 |
| OVar2 | (register, 0x4000, 4) | ? | — | 113 | 117 | 4 |
| iVar3 | (register, 0x4000, 4) | ? | — | 304 | 305 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 543 | 550 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 338 | 339 | 1 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 103 | 113 | 10 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 122 | 2044 | 1922 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 180 | 2052 | 1872 |
| pJVar4 | (register, 0x4000, 8) | ? | — | 237 | 2060 | 1823 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 905 | Edges: 904

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41f5f0 | — |
| block_1 | BlockNode | B1 | 0x41f650 | — |
| block_2 | BlockNode | B2 | 0x41f634 | — |
| block_3 | BlockNode | B3 | 0x41f658 | — |
| block_4 | BlockNode | B4 | 0x41f63c | — |
| block_5 | BlockNode | B5 | 0x41f648 | — |
| block_6 | BlockNode | B6 | 0x41f65c | — |
| block_7 | BlockNode | B7 | 0x41f80c | — |
| block_8 | BlockNode | B8 | 0x41f860 | — |
| block_9 | BlockNode | B9 | 0x41f88c | — |
| block_10 | BlockNode | B10 | 0x41f8a0 | — |
| block_11 | BlockNode | B11 | 0x41f81c | — |
| block_12 | BlockNode | B12 | 0x41f830 | — |
| block_13 | BlockNode | B13 | 0x41f8ac | — |
| block_14 | BlockNode | B14 | 0x41f8b8 | — |
| block_15 | BlockNode | B15 | 0x41f8c4 | — |
| block_16 | BlockNode | B16 | 0x41f83c | — |
| block_17 | BlockNode | B17 | 0x41f8d4 | — |
| block_18 | BlockNode | B18 | 0x41f8dc | — |
| block_19 | BlockNode | B19 | 0x41f8e8 | — |
| block_20 | BlockNode | B20 | 0x41f844 | — |
| block_21 | BlockNode | B21 | 0x41f850 | — |
| block_22 | BlockNode | B22 | 0x41f900 | — |
| block_23 | BlockNode | B23 | 0x41f910 | — |
| block_24 | BlockNode | B24 | 0x41f920 | — |
| block_25 | BlockNode | B25 | 0x41f940 | — |
| stmt_0 | StmtNode | call | 0x41f610 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f3, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41f614 | 1 |
| expr_3 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100000f3, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41f614 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41f614 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41f61c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | — | — |
| stmt_10 | StmtNode | call | 0x41f628 | 5 |
| expr_11 | ExprNode | None (ram, 0x420860, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41f628 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41f628 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41f628 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41f628 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41f628 | 10 |
| expr_21 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41f628 | 11 |
| expr_23 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41f628 | 12 |
| expr_25 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41f628 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41f628 | 14 |
| expr_29 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41f628 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41f628 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41f628 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41f630 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x41f630 | 19 |
| expr_39 | ExprNode | None (ram, 0x41f650, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41f638 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x41f638 | 21 |
| expr_43 | ExprNode | None (ram, 0x41f658, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x41f640 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x41f648 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41f648 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (const, 0xe, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41f648 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41f650 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x13, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x41f654 | 27 |
| expr_55 | ExprNode | None (ram, 0x41f65c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41f658 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41f65c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_60 | StmtNode | call | 0x41f668 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41f668 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41f668 | 32 |
| expr_65 | ExprNode | (ram, 0x95dc6c, 4) (register, 0x4040, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41f668 | 33 |
| expr_67 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41f668 | 34 |
| expr_69 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41f668 | 35 |
| expr_71 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41f668 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41f668 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41f668 | 38 |
| expr_77 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41f668 | 39 |
| expr_79 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | call | 0x41f680 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_82 | StmtNode | assignment | 0x41f680 | 41 |
| expr_83 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41f680 | 42 |
| expr_85 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41f680 | 43 |
| expr_87 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41f680 | 44 |
| expr_89 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41f680 | 45 |
| expr_91 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41f680 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41f680 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41f680 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41f680 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41f68c | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | call | 0x41f694 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41f694 | 52 |
| expr_105 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41f694 | 53 |
| expr_107 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41f694 | 54 |
| expr_109 | ExprNode | (ram, 0x95dc70, 4) (unique, 0x24300, 4), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41f694 | 55 |
| expr_111 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41f694 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41f694 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41f694 | 58 |
| expr_117 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41f694 | 59 |
| expr_119 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41f694 | 60 |
| expr_121 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | call | 0x41f6b0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_124 | StmtNode | assignment | 0x41f6b0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41f6b0 | 63 |
| expr_127 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41f6b0 | 64 |
| expr_129 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41f6b0 | 65 |
| expr_131 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x86, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41f6b0 | 66 |
| expr_133 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x86, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41f6b0 | 67 |
| expr_135 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x86, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41f6b0 | 68 |
| expr_137 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x86, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41f6b0 | 69 |
| expr_139 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x86, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41f6b0 | 70 |
| expr_141 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | load | 0x41f6b4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41f6b4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41f6bc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | — | — |
| stmt_148 | StmtNode | load | 0x41f6c4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41f6c4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_152 | StmtNode | call | 0x41f6cc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x41f6cc | 77 |
| expr_155 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41f6cc | 78 |
| expr_157 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41f6cc | 79 |
| expr_159 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41f6cc | 80 |
| expr_161 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41f6cc | 81 |
| expr_163 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41f6cc | 82 |
| expr_165 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x97, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41f6cc | 83 |
| expr_167 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x97, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41f6cc | 84 |
| expr_169 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x97, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41f6cc | 85 |
| expr_171 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x97, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41f6cc | 86 |
| expr_173 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | call | 0x41f6e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41f6e4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41f6e4 | 89 |
| expr_179 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41f6e4 | 90 |
| expr_181 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41f6e4 | 91 |
| expr_183 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41f6e4 | 92 |
| expr_185 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41f6e4 | 93 |
| expr_187 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41f6e4 | 94 |
| expr_189 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41f6e4 | 95 |
| expr_191 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41f6e4 | 96 |
| expr_193 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41f6e4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0x9bd7e8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41f6e4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000016c, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x41f6e8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41f6e8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x41f6f8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41f6f8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_206 | StmtNode | call | 0x41f6fc | 103 |
| expr_207 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002c5, 8), (... | — | — |
| stmt_208 | StmtNode | assignment | 0x41f6fc | 104 |
| expr_209 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x41f6fc | 105 |
| expr_211 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xa9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41f6fc | 106 |
| expr_213 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xa9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41f6fc | 107 |
| expr_215 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xa9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41f6fc | 108 |
| expr_217 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41f6fc | 109 |
| expr_219 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41f6fc | 110 |
| expr_221 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xa9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41f6fc | 111 |
| expr_223 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xa9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41f6fc | 112 |
| expr_225 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xa9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41f6fc | 113 |
| expr_227 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | load | 0x41f700 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x41f700 | 115 |
| expr_231 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x41f70c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x41f70c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x41f710 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41f710 | 119 |
| expr_239 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41f710 | 120 |
| expr_241 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xb2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41f710 | 121 |
| expr_243 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xb2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x41f710 | 122 |
| expr_245 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xb2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41f710 | 123 |
| expr_247 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xb2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41f710 | 124 |
| expr_249 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xb2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x41f710 | 125 |
| expr_251 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xb2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41f710 | 126 |
| expr_253 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xb2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41f710 | 127 |
| expr_255 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xb2, 4) | — | — |
| stmt_256 | StmtNode | call | 0x41f714 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41f714 | 129 |
| expr_259 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41f714 | 130 |
| expr_261 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41f714 | 131 |
| expr_263 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41f714 | 132 |
| expr_265 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41f714 | 133 |
| expr_267 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41f714 | 134 |
| expr_269 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41f714 | 135 |
| expr_271 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41f714 | 136 |
| expr_273 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41f714 | 137 |
| expr_275 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | call | 0x41f728 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_278 | StmtNode | assignment | 0x41f728 | 139 |
| expr_279 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41f728 | 140 |
| expr_281 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41f728 | 141 |
| expr_283 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xbc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41f728 | 142 |
| expr_285 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41f728 | 143 |
| expr_287 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xbc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41f728 | 144 |
| expr_289 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xbc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41f728 | 145 |
| expr_291 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xbc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41f728 | 146 |
| expr_293 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41f728 | 147 |
| expr_295 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xbc, 4) | — | — |
| stmt_296 | StmtNode | load | 0x41f72c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41f72c | 149 |
| expr_299 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x41f734 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | — | — |
| stmt_302 | StmtNode | load | 0x41f73c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x41f73c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_306 | StmtNode | call | 0x41f744 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_308 | StmtNode | assignment | 0x41f744 | 154 |
| expr_309 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xcd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41f744 | 155 |
| expr_311 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xcd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41f744 | 156 |
| expr_313 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xcd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41f744 | 157 |
| expr_315 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xcd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41f744 | 158 |
| expr_317 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xcd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41f744 | 159 |
| expr_319 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xcd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41f744 | 160 |
| expr_321 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xcd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41f744 | 161 |
| expr_323 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xcd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41f744 | 162 |
| expr_325 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xcd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41f744 | 163 |
| expr_327 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | call | 0x41f754 | 164 |
| expr_329 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100002d5, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x41f754 | 165 |
| expr_331 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41f754 | 166 |
| expr_333 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xd8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41f754 | 167 |
| expr_335 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xd8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41f754 | 168 |
| expr_337 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xd8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41f754 | 169 |
| expr_339 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xd8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41f754 | 170 |
| expr_341 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xd8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41f754 | 171 |
| expr_343 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xd8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41f754 | 172 |
| expr_345 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xd8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x41f754 | 173 |
| expr_347 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xd8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x41f754 | 174 |
| expr_349 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0x9bd7e8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x41f754 | 175 |
| expr_351 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_352 | StmtNode | assignment | 0x41f754 | 176 |
| expr_353 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000018c, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | load | 0x41f758 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x41f758 | 178 |
| expr_357 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x41f768 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x41f768 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_362 | StmtNode | call | 0x41f76c | 181 |
| expr_363 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002dd, 8), (... | — | — |
| stmt_364 | StmtNode | assignment | 0x41f76c | 182 |
| expr_365 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xe2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41f76c | 183 |
| expr_367 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xe2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41f76c | 184 |
| expr_369 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xe2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41f76c | 185 |
| expr_371 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xe2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41f76c | 186 |
| expr_373 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xe2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41f76c | 187 |
| expr_375 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xe2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41f76c | 188 |
| expr_377 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xe2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41f76c | 189 |
| expr_379 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xe2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x41f76c | 190 |
| expr_381 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xe2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x41f76c | 191 |
| expr_383 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | load | 0x41f770 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x41f770 | 193 |
| expr_387 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x41f77c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x41f77c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x41f780 | 196 |
| expr_393 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x41f780 | 197 |
| expr_395 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xeb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41f780 | 198 |
| expr_397 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xeb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41f780 | 199 |
| expr_399 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xeb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41f780 | 200 |
| expr_401 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xeb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41f780 | 201 |
| expr_403 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xeb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41f780 | 202 |
| expr_405 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xeb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41f780 | 203 |
| expr_407 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xeb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41f780 | 204 |
| expr_409 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xeb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41f780 | 205 |
| expr_411 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xeb, 4) | — | — |
| stmt_412 | StmtNode | call | 0x41f784 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x41f784 | 207 |
| expr_415 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xed, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41f784 | 208 |
| expr_417 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xed, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x41f784 | 209 |
| expr_419 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xed, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41f784 | 210 |
| expr_421 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xed, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41f784 | 211 |
| expr_423 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xed, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x41f784 | 212 |
| expr_425 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xed, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41f784 | 213 |
| expr_427 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xed, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41f784 | 214 |
| expr_429 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xed, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41f784 | 215 |
| expr_431 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xed, 4) | — | — |
| stmt_432 | StmtNode | call | 0x41f798 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_434 | StmtNode | assignment | 0x41f798 | 217 |
| expr_435 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xf5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41f798 | 218 |
| expr_437 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0xf5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41f798 | 219 |
| expr_439 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0xf5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41f798 | 220 |
| expr_441 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0xf5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41f798 | 221 |
| expr_443 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xf5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41f798 | 222 |
| expr_445 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xf5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41f798 | 223 |
| expr_447 | ExprNode | (ram, 0x9bd9e8, 1) (ram, 0x9bd9e8, 1), (const, 0xf5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41f798 | 224 |
| expr_449 | ExprNode | (ram, 0x9bd9e9, 1) (ram, 0x9bd9e9, 1), (const, 0xf5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x41f798 | 225 |
| expr_451 | ExprNode | (ram, 0x9bd9ea, 1) (ram, 0x9bd9ea, 1), (const, 0xf5, 4) | — | — |
| stmt_452 | StmtNode | load | 0x41f79c | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x41f79c | 227 |
| expr_455 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x41f7a4 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | — | — |
| stmt_458 | StmtNode | load | 0x41f7ac | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x41f7ac | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_462 | StmtNode | call | 0x41f7b4 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_464 | StmtNode | assignment | 0x41f7b4 | 232 |
| expr_465 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x106, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x41f7b4 | 233 |
| expr_467 | ExprNode | (ram, 0x95dc6c, 4) (ram, 0x95dc6c, 4), (const, 0x106, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x41f7b4 | 234 |
| expr_469 | ExprNode | (ram, 0x95dc70, 4) (ram, 0x95dc70, 4), (const, 0x106, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x41f7b4 | 235 |
| expr_471 | ExprNode | (ram, 0x95dc74, 4) (ram, 0x95dc74, 4), (const, 0x106, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x41f7b4 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41f610 | (unique, 0x100000f3, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000f3, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x41f614 | (unique, 0x100002ad, 8) = (unique, 0x100000f3, 8) + (const, 0x28, 8) | (unique, 0x100002ad, 8) | (unique, 0x100000f3, 8), (const, 0x28, 8) | exact |
| 2 | 0x41f614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x41f614 | (unique, 0xc200, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8) | inferred |
| 4 | 0x41f61c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | inferred |
| 5 | 0x41f628 | (ram, 0x420860, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x420860, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 6 | 0x41f628 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x41, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x41, 4) | inferred |
| 7 | 0x41f628 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x41, 4) | inferred |
| 8 | 0x41f628 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x41, 4) | inferred |
| 9 | 0x41f628 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x41, 4) | inferred |
| 10 | 0x41f628 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x41, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x41, 4) | inferred |
| 11 | 0x41f628 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x41, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x41, 4) | inferred |
| 12 | 0x41f628 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x41, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x41, 4) | inferred |
| 13 | 0x41f628 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x41, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x41, 4) | inferred |
| 14 | 0x41f628 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x41, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x41, 4) | inferred |
| 15 | 0x41f628 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x41, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x41, 4) | inferred |
| 16 | 0x41f628 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x41, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x41, 4) | inferred |
| 17 | 0x41f628 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x41, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x41, 4) | inferred |
| 18 | 0x41f630 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff8d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x0, 1) | inferred |
| 19 | 0x41f630 | if ((unique, 0x31500, 1)) goto (ram, 0x41f650, 1) |  | (ram, 0x41f650, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x41f638 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff8e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x0, 1) | inferred |
| 21 | 0x41f638 | if ((unique, 0x31500, 1)) goto (ram, 0x41f658, 1) |  | (ram, 0x41f658, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x41f640 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x0, 1) | inferred |
| 23 | 0x41f648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x41f648 | (unique, 0x34700, 4) = copy((const, 0xe, 4)) | (unique, 0x34700, 4) | (const, 0xe, 4) | inferred |
| 25 | 0x41f648 | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 26 | 0x41f650 | (register, 0x4040, 4) = copy((const, 0x13, 4)) | (register, 0x4040, 4) | (const, 0x13, 4) | inferred |
| 27 | 0x41f654 | branch((ram, 0x41f65c, 1)) |  | (ram, 0x41f65c, 1) | inferred |
| 28 | 0x41f658 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 29 | 0x41f65c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 30 | 0x41f668 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 31 | 0x41f668 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 32 | 0x41f668 | (ram, 0x95dc6c, 4) = indirect((register, 0x4040, 4), (const, 0x67, 4)) | (ram, 0x95dc6c, 4) | (register, 0x4040, 4), (const, 0x67, 4) | inferred |
| 33 | 0x41f668 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x67, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x67, 4) | inferred |
| 34 | 0x41f668 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x67, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x67, 4) | inferred |
| 35 | 0x41f668 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x67, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x67, 4) | inferred |
| 36 | 0x41f668 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x67, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x67, 4) | inferred |
| 37 | 0x41f668 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x67, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x67, 4) | inferred |
| 38 | 0x41f668 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x67, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x67, 4) | inferred |
| 39 | 0x41f668 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x67, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x67, 4) | inferred |
| 40 | 0x41f680 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5c0, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 41 | 0x41f680 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x71, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x71, 4) | inferred |
| 42 | 0x41f680 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x71, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x71, 4) | inferred |
| 43 | 0x41f680 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x71, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x71, 4) | inferred |
| 44 | 0x41f680 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x71, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x71, 4) | inferred |
| 45 | 0x41f680 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x71, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x71, 4) | inferred |
| 46 | 0x41f680 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x71, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x71, 4) | inferred |
| 47 | 0x41f680 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x71, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x71, 4) | inferred |
| 48 | 0x41f680 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x71, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x71, 4) | inferred |
| 49 | 0x41f680 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x71, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x71, 4) | inferred |
| 50 | 0x41f68c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 51 | 0x41f694 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 52 | 0x41f694 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7a, 4) | inferred |
| 53 | 0x41f694 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x7a, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x7a, 4) | inferred |
| 54 | 0x41f694 | (ram, 0x95dc70, 4) = indirect((unique, 0x24300, 4), (const, 0x7a, 4)) | (ram, 0x95dc70, 4) | (unique, 0x24300, 4), (const, 0x7a, 4) | inferred |
| 55 | 0x41f694 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x7a, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x7a, 4) | inferred |
| 56 | 0x41f694 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x7a, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x7a, 4) | inferred |
| 57 | 0x41f694 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x7a, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x7a, 4) | inferred |
| 58 | 0x41f694 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x7a, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x7a, 4) | inferred |
| 59 | 0x41f694 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x7a, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x7a, 4) | inferred |
| 60 | 0x41f694 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x7a, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x7a, 4) | inferred |
| 61 | 0x41f6b0 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5d0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 62 | 0x41f6b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x86, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x86, 4) | inferred |
| 63 | 0x41f6b0 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x86, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x86, 4) | inferred |
| 64 | 0x41f6b0 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x86, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x86, 4) | inferred |
| 65 | 0x41f6b0 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x86, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x86, 4) | inferred |
| 66 | 0x41f6b0 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x86, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x86, 4) | inferred |
| 67 | 0x41f6b0 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x86, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x86, 4) | inferred |
| 68 | 0x41f6b0 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x86, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x86, 4) | inferred |
| 69 | 0x41f6b0 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x86, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x86, 4) | inferred |
| 70 | 0x41f6b0 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x86, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x86, 4) | inferred |
| 71 | 0x41f6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 72 | 0x41f6b4 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x41f6bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | inferred |
| 74 | 0x41f6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x41f6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 76 | 0x41f6cc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002b5, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002b5, ... | inferred |
| 77 | 0x41f6cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x97, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x97, 4) | inferred |
| 78 | 0x41f6cc | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x97, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x97, 4) | inferred |
| 79 | 0x41f6cc | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x97, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x97, 4) | inferred |
| 80 | 0x41f6cc | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x97, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x97, 4) | inferred |
| 81 | 0x41f6cc | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x97, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x97, 4) | inferred |
| 82 | 0x41f6cc | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x97, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x97, 4) | inferred |
| 83 | 0x41f6cc | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x97, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x97, 4) | inferred |
| 84 | 0x41f6cc | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x97, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x97, 4) | inferred |
| 85 | 0x41f6cc | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x97, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x97, 4) | inferred |
| 86 | 0x41f6cc | (unique, 0x100002b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x41f6e4 | (ram, 0x32b850, 8)((unique, 0x100002bd, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x41f6e4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9f, 4) | inferred |
| 89 | 0x41f6e4 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x9f, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x9f, 4) | inferred |
| 90 | 0x41f6e4 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x9f, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x9f, 4) | inferred |
| 91 | 0x41f6e4 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x9f, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x9f, 4) | inferred |
| 92 | 0x41f6e4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x9f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x41f6e4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x9f, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x41f6e4 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x9f, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x9f, 4) | inferred |
| 95 | 0x41f6e4 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x9f, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x9f, 4) | inferred |
| 96 | 0x41f6e4 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x9f, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x9f, 4) | inferred |
| 97 | 0x41f6e4 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 98 | 0x41f6e4 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 4)) | (unique, 0x100002bd, 8) | (unique, 0x1000016c, 8), (const, 0x0, 4) | inferred |
| 99 | 0x41f6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 100 | 0x41f6e8 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x41f6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x41f6f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 103 | 0x41f6fc | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002c5, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002c5, ... | inferred |
| 104 | 0x41f6fc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa9, 4) | inferred |
| 105 | 0x41f6fc | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xa9, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xa9, 4) | inferred |
| 106 | 0x41f6fc | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xa9, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xa9, 4) | inferred |
| 107 | 0x41f6fc | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xa9, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xa9, 4) | inferred |
| 108 | 0x41f6fc | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xa9, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xa9, 4) | inferred |
| 109 | 0x41f6fc | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xa9, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xa9, 4) | inferred |
| 110 | 0x41f6fc | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xa9, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xa9, 4) | inferred |
| 111 | 0x41f6fc | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xa9, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xa9, 4) | inferred |
| 112 | 0x41f6fc | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xa9, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xa9, 4) | inferred |
| 113 | 0x41f6fc | (unique, 0x100002c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x41f700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 115 | 0x41f700 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x41f70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x41f70c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 118 | 0x41f710 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x41f710 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb2, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb2, 4) | inferred |
| 120 | 0x41f710 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xb2, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xb2, 4) | inferred |
| 121 | 0x41f710 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xb2, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xb2, 4) | inferred |
| 122 | 0x41f710 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xb2, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xb2, 4) | inferred |
| 123 | 0x41f710 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xb2, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xb2, 4) | inferred |
| 124 | 0x41f710 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xb2, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xb2, 4) | inferred |
| 125 | 0x41f710 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xb2, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xb2, 4) | inferred |
| 126 | 0x41f710 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xb2, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xb2, 4) | inferred |
| 127 | 0x41f710 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xb2, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xb2, 4) | inferred |
| 128 | 0x41f714 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 129 | 0x41f714 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb4, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb4, 4) | inferred |
| 130 | 0x41f714 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xb4, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xb4, 4) | inferred |
| 131 | 0x41f714 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xb4, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xb4, 4) | inferred |
| 132 | 0x41f714 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xb4, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xb4, 4) | inferred |
| 133 | 0x41f714 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xb4, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xb4, 4) | inferred |
| 134 | 0x41f714 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xb4, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xb4, 4) | inferred |
| 135 | 0x41f714 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xb4, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xb4, 4) | inferred |
| 136 | 0x41f714 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xb4, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xb4, 4) | inferred |
| 137 | 0x41f714 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xb4, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xb4, 4) | inferred |
| 138 | 0x41f728 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5d0, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 139 | 0x41f728 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbc, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbc, 4) | inferred |
| 140 | 0x41f728 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xbc, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xbc, 4) | inferred |
| 141 | 0x41f728 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xbc, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xbc, 4) | inferred |
| 142 | 0x41f728 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xbc, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xbc, 4) | inferred |
| 143 | 0x41f728 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xbc, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xbc, 4) | inferred |
| 144 | 0x41f728 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xbc, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xbc, 4) | inferred |
| 145 | 0x41f728 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xbc, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xbc, 4) | inferred |
| 146 | 0x41f728 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xbc, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xbc, 4) | inferred |
| 147 | 0x41f728 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xbc, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xbc, 4) | inferred |
| 148 | 0x41f72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 149 | 0x41f72c | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x41f734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | inferred |
| 151 | 0x41f73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x41f73c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 153 | 0x41f744 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002cd, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002cd, ... | inferred |
| 154 | 0x41f744 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xcd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xcd, 4) | inferred |
| 155 | 0x41f744 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xcd, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xcd, 4) | inferred |
| 156 | 0x41f744 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xcd, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xcd, 4) | inferred |
| 157 | 0x41f744 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xcd, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xcd, 4) | inferred |
| 158 | 0x41f744 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xcd, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xcd, 4) | inferred |
| 159 | 0x41f744 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xcd, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xcd, 4) | inferred |
| 160 | 0x41f744 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xcd, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xcd, 4) | inferred |
| 161 | 0x41f744 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xcd, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xcd, 4) | inferred |
| 162 | 0x41f744 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xcd, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xcd, 4) | inferred |
| 163 | 0x41f744 | (unique, 0x100002cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8) | inferred |
| 164 | 0x41f754 | (ram, 0x32b850, 8)((unique, 0x100002d5, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002d5, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x41f754 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd8, 4) | inferred |
| 166 | 0x41f754 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xd8, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xd8, 4) | inferred |
| 167 | 0x41f754 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xd8, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xd8, 4) | inferred |
| 168 | 0x41f754 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xd8, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xd8, 4) | inferred |
| 169 | 0x41f754 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xd8, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xd8, 4) | inferred |
| 170 | 0x41f754 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xd8, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xd8, 4) | inferred |
| 171 | 0x41f754 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xd8, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xd8, 4) | inferred |
| 172 | 0x41f754 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xd8, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xd8, 4) | inferred |
| 173 | 0x41f754 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xd8, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xd8, 4) | inferred |
| 174 | 0x41f754 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 175 | 0x41f754 | (unique, 0x1000018c, 8) = ptradd((unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 176 | 0x41f754 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 4)) | (unique, 0x100002d5, 8) | (unique, 0x1000018c, 8), (const, 0x0, 4) | inferred |
| 177 | 0x41f758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 178 | 0x41f758 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x41f768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x41f768 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 181 | 0x41f76c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002dd, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002dd, ... | inferred |
| 182 | 0x41f76c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xe2, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xe2, 4) | inferred |
| 183 | 0x41f76c | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xe2, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xe2, 4) | inferred |
| 184 | 0x41f76c | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xe2, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xe2, 4) | inferred |
| 185 | 0x41f76c | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xe2, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xe2, 4) | inferred |
| 186 | 0x41f76c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xe2, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xe2, 4) | inferred |
| 187 | 0x41f76c | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xe2, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xe2, 4) | inferred |
| 188 | 0x41f76c | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xe2, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xe2, 4) | inferred |
| 189 | 0x41f76c | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xe2, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xe2, 4) | inferred |
| 190 | 0x41f76c | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xe2, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xe2, 4) | inferred |
| 191 | 0x41f76c | (unique, 0x100002dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x41f770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 193 | 0x41f770 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x41f77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x41f77c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 196 | 0x41f780 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x41f780 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xeb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xeb, 4) | inferred |
| 198 | 0x41f780 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xeb, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xeb, 4) | inferred |
| 199 | 0x41f780 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xeb, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xeb, 4) | inferred |
| 200 | 0x41f780 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xeb, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xeb, 4) | inferred |
| 201 | 0x41f780 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xeb, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xeb, 4) | inferred |
| 202 | 0x41f780 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xeb, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xeb, 4) | inferred |
| 203 | 0x41f780 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xeb, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xeb, 4) | inferred |
| 204 | 0x41f780 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xeb, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xeb, 4) | inferred |
| 205 | 0x41f780 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xeb, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xeb, 4) | inferred |
| 206 | 0x41f784 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 207 | 0x41f784 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xed, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xed, 4) | inferred |
| 208 | 0x41f784 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xed, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xed, 4) | inferred |
| 209 | 0x41f784 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xed, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xed, 4) | inferred |
| 210 | 0x41f784 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xed, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xed, 4) | inferred |
| 211 | 0x41f784 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xed, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xed, 4) | inferred |
| 212 | 0x41f784 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xed, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xed, 4) | inferred |
| 213 | 0x41f784 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xed, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xed, 4) | inferred |
| 214 | 0x41f784 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xed, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xed, 4) | inferred |
| 215 | 0x41f784 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xed, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xed, 4) | inferred |
| 216 | 0x41f798 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5d0, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 217 | 0x41f798 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xf5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xf5, 4) | inferred |
| 218 | 0x41f798 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0xf5, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0xf5, 4) | inferred |
| 219 | 0x41f798 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0xf5, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0xf5, 4) | inferred |
| 220 | 0x41f798 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0xf5, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0xf5, 4) | inferred |
| 221 | 0x41f798 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xf5, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xf5, 4) | inferred |
| 222 | 0x41f798 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xf5, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xf5, 4) | inferred |
| 223 | 0x41f798 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0xf5, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0xf5, 4) | inferred |
| 224 | 0x41f798 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0xf5, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0xf5, 4) | inferred |
| 225 | 0x41f798 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0xf5, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0xf5, 4) | inferred |
| 226 | 0x41f79c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 227 | 0x41f79c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x41f7a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc64, 8) | inferred |
| 229 | 0x41f7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x41f7ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 231 | 0x41f7b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002e5, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002e5, ... | inferred |
| 232 | 0x41f7b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x106, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x106, 4) | inferred |
| 233 | 0x41f7b4 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x106, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x106, 4) | inferred |
| 234 | 0x41f7b4 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x106, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x106, 4) | inferred |
| 235 | 0x41f7b4 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x106, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x106, 4) | inferred |
| 236 | 0x41f7b4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x106, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x106, 4) | inferred |
| 237 | 0x41f7b4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x106, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x106, 4) | inferred |
| 238 | 0x41f7b4 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x106, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x106, 4) | inferred |
| 239 | 0x41f7b4 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x106, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x106, 4) | inferred |
| 240 | 0x41f7b4 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x106, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x106, 4) | inferred |
| 241 | 0x41f7b4 | (unique, 0x100002e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x41f7c8 | (ram, 0x32b850, 8)((unique, 0x100002ed, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002ed, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x41f7c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x112, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x112, 4) | inferred |
| 244 | 0x41f7c8 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x112, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x112, 4) | inferred |
| 245 | 0x41f7c8 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x112, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x112, 4) | inferred |
| 246 | 0x41f7c8 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x112, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x112, 4) | inferred |
| 247 | 0x41f7c8 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x112, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x112, 4) | inferred |
| 248 | 0x41f7c8 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x112, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x112, 4) | inferred |
| 249 | 0x41f7c8 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x112, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x112, 4) | inferred |
| 250 | 0x41f7c8 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x112, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x112, 4) | inferred |
| 251 | 0x41f7c8 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x112, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x112, 4) | inferred |
| 252 | 0x41f7c8 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 253 | 0x41f7c8 | (unique, 0x100001ac, 8) = ptradd((unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 254 | 0x41f7c8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 4)) | (unique, 0x100002ed, 8) | (unique, 0x100001ac, 8), (const, 0x0, 4) | inferred |
| 255 | 0x41f7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 256 | 0x41f7cc | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x41f7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x41f7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 259 | 0x41f7e0 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100002f5, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100002f5, ... | inferred |
| 260 | 0x41f7e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x11c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x11c, 4) | inferred |
| 261 | 0x41f7e0 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x11c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x11c, 4) | inferred |
| 262 | 0x41f7e0 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x11c, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x11c, 4) | inferred |
| 263 | 0x41f7e0 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x11c, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x11c, 4) | inferred |
| 264 | 0x41f7e0 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x11c, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x11c, 4) | inferred |
| 265 | 0x41f7e0 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x11c, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x11c, 4) | inferred |
| 266 | 0x41f7e0 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x11c, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x11c, 4) | inferred |
| 267 | 0x41f7e0 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x11c, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x11c, 4) | inferred |
| 268 | 0x41f7e0 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x11c, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x11c, 4) | inferred |
| 269 | 0x41f7e0 | (unique, 0x100002f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8) | inferred |
| 270 | 0x41f7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 271 | 0x41f7e4 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x41f7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x41f7f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 274 | 0x41f7f4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x41f7f4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x125, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x125, 4) | inferred |
| 276 | 0x41f7f4 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x125, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x125, 4) | inferred |
| 277 | 0x41f7f4 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x125, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x125, 4) | inferred |
| 278 | 0x41f7f4 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x125, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x125, 4) | inferred |
| 279 | 0x41f7f4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x125, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x125, 4) | inferred |
| 280 | 0x41f7f4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x125, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x125, 4) | inferred |
| 281 | 0x41f7f4 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x125, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x125, 4) | inferred |
| 282 | 0x41f7f4 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x125, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x125, 4) | inferred |
| 283 | 0x41f7f4 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x125, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x125, 4) | inferred |
| 284 | 0x41f804 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100002fd, 8), (unique, 0x1000014c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100002fd, 8), (unique, 0x1000014c, 8) | inferred |
| 285 | 0x41f804 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x130, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x130, 4) | inferred |
| 286 | 0x41f804 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x130, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x130, 4) | inferred |
| 287 | 0x41f804 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x130, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x130, 4) | inferred |
| 288 | 0x41f804 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x130, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x130, 4) | inferred |
| 289 | 0x41f804 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x130, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x130, 4) | inferred |
| 290 | 0x41f804 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x130, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x130, 4) | inferred |
| 291 | 0x41f804 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x130, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x130, 4) | inferred |
| 292 | 0x41f804 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x130, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x130, 4) | inferred |
| 293 | 0x41f804 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x130, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x130, 4) | inferred |
| 294 | 0x41f804 | (unique, 0x1000014c, 8) = copy((const, 0x83724f, 8)) | (unique, 0x1000014c, 8) | (const, 0x83724f, 8) | inferred |
| 295 | 0x41f804 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 296 | 0x41f804 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 4)) | (unique, 0x100002fd, 8) | (unique, 0x10000174, 8), (const, 0x0, 4) | inferred |
| 297 | 0x41f808 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x41f808 | if ((unique, 0x31300, 1)) goto (ram, 0x41f860, 1) |  | (ram, 0x41f860, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x41f810 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000305, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000305, 8) | inferred |
| 300 | 0x41f810 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x135, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x135, 4) | inferred |
| 301 | 0x41f810 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x135, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x135, 4) | inferred |
| 302 | 0x41f810 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x135, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x135, 4) | inferred |
| 303 | 0x41f810 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x135, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x135, 4) | inferred |
| 304 | 0x41f810 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x135, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x135, 4) | inferred |
| 305 | 0x41f810 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x135, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x135, 4) | inferred |
| 306 | 0x41f810 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x135, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x135, 4) | inferred |
| 307 | 0x41f810 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x135, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x135, 4) | inferred |
| 308 | 0x41f810 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x135, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x135, 4) | inferred |
| 309 | 0x41f810 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 310 | 0x41f810 | (unique, 0x100001bc, 8) = ptradd((unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 311 | 0x41f810 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 4)) | (unique, 0x10000305, 8) | (unique, 0x100001bc, 8), (const, 0x0, 4) | inferred |
| 312 | 0x41f814 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (const, 0x3, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 313 | 0x41f818 | if ((register, 0x105, 1)) goto (ram, 0x41f860, 1) |  | (ram, 0x41f860, 1), (register, 0x105, 1) | inferred |
| 314 | 0x41f828 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000031d, 8), (unique, 0x10000154, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000031d, 8), (unique, 0x10000154, 8) | inferred |
| 315 | 0x41f828 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x152, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x152, 4) | inferred |
| 316 | 0x41f828 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x152, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x152, 4) | inferred |
| 317 | 0x41f828 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x152, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x152, 4) | inferred |
| 318 | 0x41f828 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x152, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x152, 4) | inferred |
| 319 | 0x41f828 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x152, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x152, 4) | inferred |
| 320 | 0x41f828 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x152, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x152, 4) | inferred |
| 321 | 0x41f828 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x152, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x152, 4) | inferred |
| 322 | 0x41f828 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x152, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x152, 4) | inferred |
| 323 | 0x41f828 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x152, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x152, 4) | inferred |
| 324 | 0x41f828 | (unique, 0x10000154, 8) = copy((const, 0x837256, 8)) | (unique, 0x10000154, 8) | (const, 0x837256, 8) | inferred |
| 325 | 0x41f828 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 326 | 0x41f828 | (unique, 0x100001cc, 8) = ptradd((unique, 0x100001c4, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 327 | 0x41f828 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (unique, 0x100001cc, 8), (const, 0x0, 4) | inferred |
| 328 | 0x41f82c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 329 | 0x41f82c | if ((unique, 0x31500, 1)) goto (ram, 0x41f850, 1) |  | (ram, 0x41f850, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x41f834 | (register, 0x108, 1) = int_equal((ram, 0x9bd9e8, 1), (const, 0x41, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e8, 1), (const, 0x41, 1) | inferred |
| 331 | 0x41f838 | if ((register, 0x108, 1)) goto (ram, 0x41f8ac, 1) |  | (ram, 0x41f8ac, 1), (register, 0x108, 1) | inferred |
| 332 | 0x41f83c | (register, 0x108, 1) = int_equal((ram, 0x9bd9e8, 1), (const, 0x4b, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e8, 1), (const, 0x4b, 1) | inferred |
| 333 | 0x41f840 | if ((register, 0x108, 1)) goto (ram, 0x41f8d4, 1) |  | (ram, 0x41f8d4, 1), (register, 0x108, 1) | inferred |
| 334 | 0x41f848 | (register, 0x108, 1) = int_equal((ram, 0x9bd9e9, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e9, 1), (const, 0x46, 1) | inferred |
| 335 | 0x41f84c | if ((register, 0x108, 1)) goto (ram, 0x41f900, 1) |  | (ram, 0x41f900, 1), (register, 0x108, 1) | inferred |
| 336 | 0x41f858 | (register, 0x4048, 4) = copy((const, 0x17, 4)) | (register, 0x4048, 4) | (const, 0x17, 4) | inferred |
| 337 | 0x41f85c | branch((ram, 0x41f90c, 1)) |  | (ram, 0x41f90c, 1) | inferred |
| 338 | 0x41f860 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 339 | 0x41f860 | (ram, 0x95dc6c, 4) = phi((ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4) | inferred |
| 340 | 0x41f860 | (ram, 0x95dc70, 4) = phi((ram, 0x95dc70, 4), (ram, 0x95dc70, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (ram, 0x95dc70, 4) | inferred |
| 341 | 0x41f860 | (ram, 0x95dc74, 4) = phi((ram, 0x95dc74, 4), (ram, 0x95dc74, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (ram, 0x95dc74, 4) | inferred |
| 342 | 0x41f860 | (ram, 0x9bd5c0, 8) = phi((ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8) | inferred |
| 343 | 0x41f860 | (ram, 0x9bd5d0, 8) = phi((ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8) | inferred |
| 344 | 0x41f860 | (ram, 0x9bd9e8, 1) = phi((ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1) | inferred |
| 345 | 0x41f860 | (ram, 0x9bd9e9, 1) = phi((ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1) | inferred |
| 346 | 0x41f860 | (ram, 0x9bd9ea, 1) = phi((ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1) | inferred |
| 347 | 0x41f874 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000030d, 8), (unique, 0x1000015c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000030d, 8), (unique, 0x1000015c, 8) | inferred |
| 348 | 0x41f874 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x21f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x21f, 4) | inferred |
| 349 | 0x41f874 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x21f, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x21f, 4) | inferred |
| 350 | 0x41f874 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x21f, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x21f, 4) | inferred |
| 351 | 0x41f874 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x21f, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x21f, 4) | inferred |
| 352 | 0x41f874 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x21f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x21f, 4) | inferred |
| 353 | 0x41f874 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x21f, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x21f, 4) | inferred |
| 354 | 0x41f874 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x21f, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x21f, 4) | inferred |
| 355 | 0x41f874 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x21f, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x21f, 4) | inferred |
| 356 | 0x41f874 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x21f, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x21f, 4) | inferred |
| 357 | 0x41f874 | (unique, 0x1000015c, 8) = copy((const, 0x837262, 8)) | (unique, 0x1000015c, 8) | (const, 0x837262, 8) | inferred |
| 358 | 0x41f874 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 359 | 0x41f874 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 4)) | (unique, 0x1000030d, 8) | (unique, 0x1000017c, 8), (const, 0x0, 4) | inferred |
| 360 | 0x41f884 | (ram, 0x95dc74, 4) = copy((const, 0x1b, 4)) | (ram, 0x95dc74, 4) | (const, 0x1b, 4) | inferred |
| 361 | 0x41f888 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 362 | 0x41f888 | if ((unique, 0x31300, 1)) goto (ram, 0x41f910, 1) |  | (ram, 0x41f910, 1), (unique, 0x31300, 1) | inferred |
| 363 | 0x41f898 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x10000315, 8), (unique, 0x10000164, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x10000315, 8), (unique, 0x10000164, 8) | inferred |
| 364 | 0x41f898 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x238, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x238, 4) | inferred |
| 365 | 0x41f898 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x238, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x238, 4) | inferred |
| 366 | 0x41f898 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x238, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x238, 4) | inferred |
| 367 | 0x41f898 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x238, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x238, 4) | inferred |
| 368 | 0x41f898 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x238, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x238, 4) | inferred |
| 369 | 0x41f898 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x238, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x238, 4) | inferred |
| 370 | 0x41f898 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x238, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x238, 4) | inferred |
| 371 | 0x41f898 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x238, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x238, 4) | inferred |
| 372 | 0x41f898 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x238, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x238, 4) | inferred |
| 373 | 0x41f898 | (unique, 0x10000164, 8) = copy((const, 0x837269, 8)) | (unique, 0x10000164, 8) | (const, 0x837269, 8) | inferred |
| 374 | 0x41f898 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 375 | 0x41f898 | (unique, 0x1000019c, 8) = ptradd((unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 376 | 0x41f898 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (unique, 0x1000019c, 8), (const, 0x0, 4) | inferred |
| 377 | 0x41f89c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x41f89c | if ((unique, 0x31600, 1)) goto (ram, 0x41f910, 1) |  | (ram, 0x41f910, 1), (unique, 0x31600, 1) | inferred |
| 379 | 0x41f8a4 | (ram, 0x95dc6c, 4) = copy((const, 0x10, 4)) | (ram, 0x95dc6c, 4) | (const, 0x10, 4) | inferred |
| 380 | 0x41f8a8 | branch((ram, 0x41f910, 1)) |  | (ram, 0x41f910, 1) | inferred |
| 381 | 0x41f8b0 | (register, 0x108, 1) = int_equal((ram, 0x9bd9e9, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e9, 1), (const, 0x46, 1) | inferred |
| 382 | 0x41f8b4 | if ((register, 0x108, 1)) goto (ram, 0x41f900, 1) |  | (ram, 0x41f900, 1), (register, 0x108, 1) | inferred |
| 383 | 0x41f8bc | (register, 0x108, 1) = int_equal((ram, 0x9bd9ea, 1), (const, 0x54, 1)) | (register, 0x108, 1) | (ram, 0x9bd9ea, 1), (const, 0x54, 1) | inferred |
| 384 | 0x41f8c0 | if ((register, 0x108, 1)) goto (ram, 0x41f900, 1) |  | (ram, 0x41f900, 1), (register, 0x108, 1) | inferred |
| 385 | 0x41f8cc | (register, 0x4048, 4) = copy((const, 0x18, 4)) | (register, 0x4048, 4) | (const, 0x18, 4) | inferred |
| 386 | 0x41f8d0 | branch((ram, 0x41f90c, 1)) |  | (ram, 0x41f90c, 1) | inferred |
| 387 | 0x41f8d4 | (register, 0x108, 1) = int_equal((ram, 0x9bd9e8, 1), (const, 0x53, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e8, 1), (const, 0x53, 1) | inferred |
| 388 | 0x41f8d8 | if ((register, 0x108, 1)) goto (ram, 0x41f900, 1) |  | (ram, 0x41f900, 1), (register, 0x108, 1) | inferred |
| 389 | 0x41f8e0 | (register, 0x108, 1) = int_equal((ram, 0x9bd9e9, 1), (const, 0x44, 1)) | (register, 0x108, 1) | (ram, 0x9bd9e9, 1), (const, 0x44, 1) | inferred |
| 390 | 0x41f8e4 | if ((register, 0x108, 1)) goto (ram, 0x41f900, 1) |  | (ram, 0x41f900, 1), (register, 0x108, 1) | inferred |
| 391 | 0x41f8f0 | (register, 0x4048, 4) = copy((const, 0x19, 4)) | (register, 0x4048, 4) | (const, 0x19, 4) | inferred |
| 392 | 0x41f8f8 | (ram, 0x95dc6c, 4) = copy((const, 0x11, 4)) | (ram, 0x95dc6c, 4) | (const, 0x11, 4) | inferred |
| 393 | 0x41f8fc | branch((ram, 0x41f90c, 1)) |  | (ram, 0x41f90c, 1) | inferred |
| 394 | 0x41f908 | (register, 0x4048, 4) = copy((const, 0x1b, 4)) | (register, 0x4048, 4) | (const, 0x1b, 4) | inferred |
| 395 | 0x41f910 | (unique, 0x10000325, 8) = (unique, 0x100000f3, 8) + (const, 0x28, 8) | (unique, 0x10000325, 8) | (unique, 0x100000f3, 8), (const, 0x28, 8) | exact |
| 396 | 0x41f910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x41f910 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0... | inferred |
| 398 | 0x41f910 | (ram, 0x95dc6c, 4) = phi((ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0x95dc6c, 4), (ram, 0... | inferred |
| 399 | 0x41f910 | (ram, 0x95dc70, 4) = phi((ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0x95dc70, 4), (ram, 0... | inferred |
| 400 | 0x41f910 | (ram, 0x95dc74, 4) = phi((ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (ram, 0x95dc74, 4), (regist... | inferred |
| 401 | 0x41f910 | (ram, 0x9bd5c0, 8) = phi((ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0... | inferred |
| 402 | 0x41f910 | (ram, 0x9bd5d0, 8) = phi((ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8), (ram, 0... | inferred |
| 403 | 0x41f910 | (ram, 0x9bd9e8, 1) = phi((ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0x9bd9e8, 1), (ram, 0... | inferred |
| 404 | 0x41f910 | (ram, 0x9bd9e9, 1) = phi((ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0x9bd9e9, 1), (ram, 0... | inferred |
| 405 | 0x41f910 | (ram, 0x9bd9ea, 1) = phi((ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0x9bd9ea, 1), (ram, 0... | inferred |
| 406 | 0x41f910 | (unique, 0xc200, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8) | inferred |
| 407 | 0x41f918 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 408 | 0x41f91c | if ((register, 0x108, 1)) goto (ram, 0x41f940, 1) |  | (ram, 0x41f940, 1), (register, 0x108, 1) | inferred |
| 409 | 0x41f93c | return  |  | (const, 0x0, 8) | inferred |
| 410 | 0x41f93c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 411 | 0x41f93c | (ram, 0x95dc6c, 4) = copy((ram, 0x95dc6c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4) | inferred |
| 412 | 0x41f93c | (ram, 0x95dc70, 4) = copy((ram, 0x95dc70, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4) | inferred |
| 413 | 0x41f93c | (ram, 0x95dc74, 4) = copy((ram, 0x95dc74, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4) | inferred |
| 414 | 0x41f93c | (ram, 0x9bd5c0, 8) = copy((ram, 0x9bd5c0, 8)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8) | inferred |
| 415 | 0x41f93c | (ram, 0x9bd5d0, 8) = copy((ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8) | inferred |
| 416 | 0x41f93c | (ram, 0x9bd9e8, 1) = copy((ram, 0x9bd9e8, 1)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1) | inferred |
| 417 | 0x41f93c | (ram, 0x9bd9e9, 1) = copy((ram, 0x9bd9e9, 1)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1) | inferred |
| 418 | 0x41f93c | (ram, 0x9bd9ea, 1) = copy((ram, 0x9bd9ea, 1)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1) | inferred |
| 419 | 0x41f940 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 420 | 0x41f940 | return  |  | (const, 0x1, 4) | inferred |
| 421 | 0x41f940 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1c3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1c3, 4) | inferred |
| 422 | 0x41f940 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 423 | 0x41f940 | (ram, 0x95dc6c, 4) = indirect((ram, 0x95dc6c, 4), (const, 0x1c3, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4), (const, 0x1c3, 4) | inferred |
| 424 | 0x41f940 | (ram, 0x95dc6c, 4) = copy((ram, 0x95dc6c, 4)) | (ram, 0x95dc6c, 4) | (ram, 0x95dc6c, 4) | inferred |
| 425 | 0x41f940 | (ram, 0x95dc70, 4) = indirect((ram, 0x95dc70, 4), (const, 0x1c3, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4), (const, 0x1c3, 4) | inferred |
| 426 | 0x41f940 | (ram, 0x95dc70, 4) = copy((ram, 0x95dc70, 4)) | (ram, 0x95dc70, 4) | (ram, 0x95dc70, 4) | inferred |
| 427 | 0x41f940 | (ram, 0x95dc74, 4) = indirect((ram, 0x95dc74, 4), (const, 0x1c3, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4), (const, 0x1c3, 4) | inferred |
| 428 | 0x41f940 | (ram, 0x95dc74, 4) = copy((ram, 0x95dc74, 4)) | (ram, 0x95dc74, 4) | (ram, 0x95dc74, 4) | inferred |
| 429 | 0x41f940 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x1c3, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x1c3, 4) | inferred |
| 430 | 0x41f940 | (ram, 0x9bd5c0, 8) = copy((ram, 0x9bd5c0, 8)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8) | inferred |
| 431 | 0x41f940 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x1c3, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x1c3, 4) | inferred |
| 432 | 0x41f940 | (ram, 0x9bd5d0, 8) = copy((ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8) | inferred |
| 433 | 0x41f940 | (ram, 0x9bd9e8, 1) = indirect((ram, 0x9bd9e8, 1), (const, 0x1c3, 4)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1), (const, 0x1c3, 4) | inferred |
| 434 | 0x41f940 | (ram, 0x9bd9e8, 1) = copy((ram, 0x9bd9e8, 1)) | (ram, 0x9bd9e8, 1) | (ram, 0x9bd9e8, 1) | inferred |
| 435 | 0x41f940 | (ram, 0x9bd9e9, 1) = indirect((ram, 0x9bd9e9, 1), (const, 0x1c3, 4)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1), (const, 0x1c3, 4) | inferred |
| 436 | 0x41f940 | (ram, 0x9bd9e9, 1) = copy((ram, 0x9bd9e9, 1)) | (ram, 0x9bd9e9, 1) | (ram, 0x9bd9e9, 1) | inferred |
| 437 | 0x41f940 | (ram, 0x9bd9ea, 1) = indirect((ram, 0x9bd9ea, 1), (const, 0x1c3, 4)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1), (const, 0x1c3, 4) | inferred |
| 438 | 0x41f940 | (ram, 0x9bd9ea, 1) = copy((ram, 0x9bd9ea, 1)) | (ram, 0x9bd9ea, 1) | (ram, 0x9bd9ea, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -936 | local_3a8 | undefined8 | local | 0 | 0 | 0 |
| -115 | local_73 | undefined1 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -113 | local_71 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x41f5f0\n0x41f630"]
    BB1["Block 1\n0x41f650\n0x41f654"]
    BB2["Block 2\n0x41f634\n0x41f638"]
    BB3["Block 3\n0x41f658\n0x41f658"]
    BB4["Block 4\n0x41f63c\n0x41f648"]
    BB5["Block 5\n0x41f648\n0x41f648"]
    BB6["Block 6\n0x41f65c\n0x41f808"]
    BB7["Block 7\n0x41f80c\n0x41f818"]
    BB8["Block 8\n0x41f860\n0x41f888"]
    BB9["Block 9\n0x41f88c\n0x41f89c"]
    BB10["Block 10\n0x41f8a0\n0x41f8a8"]
    BB11["Block 11\n0x41f81c\n0x41f82c"]
    BB12["Block 12\n0x41f830\n0x41f838"]
    BB13["Block 13\n0x41f8ac\n0x41f8b4"]
    BB14["Block 14\n0x41f8b8\n0x41f8c0"]
    BB15["Block 15\n0x41f8c4\n0x41f8d0"]
    BB16["Block 16\n0x41f83c\n0x41f840"]
    BB17["Block 17\n0x41f8d4\n0x41f8d8"]
    BB18["Block 18\n0x41f8dc\n0x41f8e4"]
    BB19["Block 19\n0x41f8e8\n0x41f8fc"]
    BB20["Block 20\n0x41f844\n0x41f84c"]
    BB21["Block 21\n0x41f850\n0x41f85c"]
    BB22["Block 22\n0x41f900\n0x41f908"]
    BB23["Block 23\n0x41f910\n0x41f91c"]
    BB24["Block 24\n0x41f920\n0x41f93c"]
    BB25["Block 25\n0x41f940\n0x41f940"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41f5f0 | 0x41f630 | 0 | 2 |
| 1 | 0x41f650 | 0x41f654 | 1 | 1 |
| 2 | 0x41f634 | 0x41f638 | 1 | 2 |
| 3 | 0x41f658 | 0x41f658 | 1 | 1 |
| 4 | 0x41f63c | 0x41f648 | 1 | 2 |
| 5 | 0x41f648 | 0x41f648 | 1 | 1 |
| 6 | 0x41f65c | 0x41f808 | 4 | 2 |
| 7 | 0x41f80c | 0x41f818 | 1 | 2 |
| 8 | 0x41f860 | 0x41f888 | 2 | 2 |
| 9 | 0x41f88c | 0x41f89c | 1 | 2 |
| 10 | 0x41f8a0 | 0x41f8a8 | 1 | 1 |
| 11 | 0x41f81c | 0x41f82c | 1 | 2 |
| 12 | 0x41f830 | 0x41f838 | 1 | 2 |
| 13 | 0x41f8ac | 0x41f8b4 | 1 | 2 |
| 14 | 0x41f8b8 | 0x41f8c0 | 1 | 2 |
| 15 | 0x41f8c4 | 0x41f8d0 | 1 | 1 |
| 16 | 0x41f83c | 0x41f840 | 1 | 2 |
| 17 | 0x41f8d4 | 0x41f8d8 | 1 | 2 |
| 18 | 0x41f8dc | 0x41f8e4 | 1 | 2 |
| 19 | 0x41f8e8 | 0x41f8fc | 1 | 1 |
| 20 | 0x41f844 | 0x41f84c | 1 | 2 |
| 21 | 0x41f850 | 0x41f85c | 2 | 1 |
| 22 | 0x41f900 | 0x41f908 | 5 | 1 |
| 23 | 0x41f910 | 0x41f91c | 7 | 2 |
| 24 | 0x41f920 | 0x41f93c | 1 | 0 |
| 25 | 0x41f940 | 0x41f940 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x41f5f0\n0x41f633"]
    BB1["Block 1\n0x41f634\n0x41f63b"]
    BB2["Block 2\n0x41f63c\n0x41f64f"]
    BB3["Block 3\n0x41f650\n0x41f657"]
    BB4["Block 4\n0x41f658\n0x41f65b"]
    BB5["Block 5\n0x41f65c\n0x41f80b"]
    BB6["Block 6\n0x41f80c\n0x41f81b"]
    BB7["Block 7\n0x41f81c\n0x41f82f"]
    BB8["Block 8\n0x41f830\n0x41f83b"]
    BB9["Block 9\n0x41f83c\n0x41f843"]
    BB10["Block 10\n0x41f844\n0x41f84f"]
    BB11["Block 11\n0x41f850\n0x41f85f"]
    BB12["Block 12\n0x41f860\n0x41f88b"]
    BB13["Block 13\n0x41f88c\n0x41f89f"]
    BB14["Block 14\n0x41f8a0\n0x41f8ab"]
    BB15["Block 15\n0x41f8ac\n0x41f8b7"]
    BB16["Block 16\n0x41f8b8\n0x41f8c3"]
    BB17["Block 17\n0x41f8c4\n0x41f8d3"]
    BB18["Block 18\n0x41f8d4\n0x41f8db"]
    BB19["Block 19\n0x41f8dc\n0x41f8e7"]
    BB20["Block 20\n0x41f8e8\n0x41f8ff"]
    BB21["Block 21\n0x41f900\n0x41f90b"]
    BB22["Block 22\n0x41f90c\n0x41f90f"]
    BB23["Block 23\n0x41f910\n0x41f91f"]
    BB24["Block 24\n0x41f920\n0x41f93f"]
    BB25["Block 25\n0x41f940\n0x41f943"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41f5f0 | 0x41f633 | 17 |
| 1 | 0x41f634 | 0x41f63b | 2 |
| 2 | 0x41f63c | 0x41f64f | 5 |
| 3 | 0x41f650 | 0x41f657 | 2 |
| 4 | 0x41f658 | 0x41f65b | 1 |
| 5 | 0x41f65c | 0x41f80b | 108 |
| 6 | 0x41f80c | 0x41f81b | 4 |
| 7 | 0x41f81c | 0x41f82f | 5 |
| 8 | 0x41f830 | 0x41f83b | 3 |
| 9 | 0x41f83c | 0x41f843 | 2 |
| 10 | 0x41f844 | 0x41f84f | 3 |
| 11 | 0x41f850 | 0x41f85f | 4 |
| 12 | 0x41f860 | 0x41f88b | 11 |
| 13 | 0x41f88c | 0x41f89f | 5 |
| 14 | 0x41f8a0 | 0x41f8ab | 3 |
| 15 | 0x41f8ac | 0x41f8b7 | 3 |
| 16 | 0x41f8b8 | 0x41f8c3 | 3 |
| 17 | 0x41f8c4 | 0x41f8d3 | 4 |
| 18 | 0x41f8d4 | 0x41f8db | 2 |
| 19 | 0x41f8dc | 0x41f8e7 | 3 |
| 20 | 0x41f8e8 | 0x41f8ff | 6 |
| 21 | 0x41f900 | 0x41f90b | 3 |
| 22 | 0x41f90c | 0x41f90f | 1 |
| 23 | 0x41f910 | 0x41f91f | 4 |
| 24 | 0x41f920 | 0x41f93f | 8 |
| 25 | 0x41f940 | 0x41f943 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 11 | 21 |
| 12 | 22 |
| 6 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x420860, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AND_SystemInitialize["AND_SystemInitialize"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> AND_SystemInitialize
    None_callee[""]
    AND_SystemInitialize -->|"call"| None_callee
    nvGetSystemCapabilities_callee["nvGetSystemCapabilities"]
    AND_SystemInitialize -->|"call"| nvGetSystemCapabilities_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SystemInitialize -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    AND_SystemInitialize -->|"call"| CallIntMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SystemInitialize -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_SystemInitialize -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AND_SystemInitialize -->|"call"| strcpy_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SystemInitialize -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_SystemInitialize -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AND_SystemInitialize -->|"call"| strcpy_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_SystemInitialize -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_SystemInitialize -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AND_SystemInitialize -->|"call"| strcpy_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    None_callee[""]
    AND_SystemInitialize --->|"indirect"| None_callee
    strcasecmp_callee["strcasecmp"]
    AND_SystemInitialize -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    AND_SystemInitialize -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    AND_SystemInitialize -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    AND_SystemInitialize -->|"call"| strcasecmp_callee
    strstr_callee["strstr"]
    AND_SystemInitialize -->|"call"| strstr_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    AND_SystemInitialize -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x41f610` | No | No |  |
| `nvGetSystemCapabilities` | `—` | `0x420860` | `0x41f628` | No | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f668` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41f680` | No | Yes | CallIntMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f694` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x41f6b0` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f6cc` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41f6e4` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f6fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f710` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f714` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x41f728` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f744` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41f754` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f76c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f780` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f784` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x41f798` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f7b4` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41f7c8` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f7e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41f7f4` | Yes | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x41f804` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41f810` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x41f828` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x41f874` | No | Yes | strcasecmp |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41f898` | No | Yes | strstr |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x41f940` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d130` | — | — | INDIRECTION | No | Yes |
| `0x8a1538` | — | — | DATA | No | Yes |
| `0x41f160` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | AND_SystemInitialize | — | WRITE | Yes | Yes |
