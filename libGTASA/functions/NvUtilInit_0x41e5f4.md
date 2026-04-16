# Function: `NvUtilInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e5f4` |
| **Signature** | `void NvUtilInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x41e5f4` .. `0x41e777` |

## Function Metadata

**Comment:**

nv_util.cpp:39
DWARF DIE: 23a733
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e5f4
 * Signature: void NvUtilInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallStaticObjectMethod @ 0x31b1d0 | _JNIEnv
 * CALLEE: NvUtilGetStringValue @ 0x432234 | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_util.cpp:39
   DWARF DIE: 23a733
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvUtilInit(void)

{
  JNIEnv_conflict *this;
  jclass_conflict clazz;
  jmethodID methodID;
  
                    /* Unresolved local var: JNIEnv.conflict * jniEnv@[???]
                       Unresolved local var: jclass.conflict k@[???]
                       Unresolved local var: jmethodID getInstance@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  clazz = (*this->functions->FindClass)(this,"com/nvidia/devtech/NvUtil");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  g_hasAppLocalValue =
       (*this->functions->GetMethodID)(this,clazz,"hasAppLocalValue","(Ljava/lang/String;)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  g_getAppLocalValue =
       (*this->functions->GetMethodID)
                 (this,clazz,"getAppLocalValue","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  g_setAppLocalValue =
       (*this->functions->GetMethodID)
                 (this,clazz,"setAppLocalValue","(Ljava/lang/String;Ljava/lang/String;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  g_getParameter =
       (*this->functions->GetMethodID)
                 (this,clazz,"getParameter","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetStaticMethodID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
  methodID = (*this->functions->GetStaticMethodID)
                       (this,clazz,"getInstance","()Lcom/nvidia/devtech/NvUtil;");
  g_globalThiz = _JNIEnv::CallStaticObjectMethod(this,clazz,methodID);
                    /* Begin: inline void NvUtilGetLocalAppValue(char * buffer, int bufferLength,
                       char * name) */
  NvUtilGetStringValue(g_getAppLocalValue,StorageRootBuffer,0x200,"STORAGE_ROOT");
                    /* Begin: inline void NvUtilGetLocalAppValue(char * buffer, int bufferLength,
                       char * name) */
  NvUtilGetStringValue(g_getAppLocalValue,StorageBaseRootBuffer,0x200,"STORAGE_ROOT_BASE");
  __android_log_print(3,"OSWrapper","Storage root is %s",StorageRootBuffer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41e604` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41e604` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41e604` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e604` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41e604` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41e60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 7 | `0x41e60c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41e618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x41e618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41e61c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000073, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x41e61c` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41e61c` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41e61c` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41e61c` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41e61c` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41e61c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x837ead, 8)` | Direct copy/assignment of a value |
| 17 | `0x41e620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 18 | `0x41e620` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x41e630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x41e630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x41e644` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 22 | `0x41e644` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41e644` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e644` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41e644` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41e644` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41e644` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x837ec7, 8)` | Direct copy/assignment of a value |
| 28 | `0x41e644` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x837ed8, 8)` | Direct copy/assignment of a value |
| 29 | `0x41e650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 30 | `0x41e650` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x41e660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x41e660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41e674` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 34 | `0x41e674` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(register, 0x4000, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41e674` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41e674` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41e674` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41e674` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41e674` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x837eee, 8)` | Direct copy/assignment of a value |
| 40 | `0x41e674` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x837eff, 8)` | Direct copy/assignment of a value |
| 41 | `0x41e680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 42 | `0x41e680` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x41e690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x41e690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41e6a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x41e6a0` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41e6a0` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(register, 0x4000, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41e6a0` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41e6a0` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41e6a0` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41e6a0` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x837f26, 8)` | Direct copy/assignment of a value |
| 52 | `0x41e6a0` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x837f37, 8)` | Direct copy/assignment of a value |
| 53 | `0x41e6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 54 | `0x41e6ac` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x41e6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x41e6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x41e6c8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 58 | `0x41e6c8` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41e6c8` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41e6c8` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(register, 0x4000, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41e6c8` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41e6c8` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41e6c8` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x837eff, 8)` | Direct copy/assignment of a value |
| 64 | `0x41e6c8` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x837f5f, 8)` | Direct copy/assignment of a value |
| 65 | `0x41e6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 66 | `0x41e6d4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x41e6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x41e6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x41e6f4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 70 | `0x41e6f4` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41e6f4` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41e6f4` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41e6f4` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(register, 0x4000, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41e6f4` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41e6f4` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x837f6c, 8)` | Direct copy/assignment of a value |
| 76 | `0x41e6f4` | **COPY** | `(unique, 0x100000c3, 8)` | `(const, 0x837f78, 8)` | Direct copy/assignment of a value |
| 77 | `0x41e704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 78 | `0x41e704` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41e704` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41e704` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41e704` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41e704` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41e730` | **CALL** | `` | `(ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000eb, 8), (con...` | Direct function call |
| 84 | `0x41e730` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41e730` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41e730` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41e730` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41e730` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(register, 0x4000, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41e730` | **COPY** | `(unique, 0x100000cb, 8)` | `(const, 0x837f96, 8)` | Direct copy/assignment of a value |
| 90 | `0x41e730` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x41e74c` | **CALL** | `` | `(ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000f3, 8), (con...` | Direct function call |
| 92 | `0x41e74c` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41e74c` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41e74c` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41e74c` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41e74c` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41e74c` | **COPY** | `(unique, 0x100000d3, 8)` | `(const, 0x837fa3, 8)` | Direct copy/assignment of a value |
| 98 | `0x41e74c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0x9b8281, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x41e774` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006b, 8), (unique...` | Direct function call |
| 100 | `0x41e774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x41e774` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41e774` | **COPY** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8)` | Direct copy/assignment of a value |
| 103 | `0x41e774` | **INDIRECT** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41e774` | **COPY** | `(ram, 0x9bd538, 8)` | `(ram, 0x9bd538, 8)` | Direct copy/assignment of a value |
| 105 | `0x41e774` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x41e774` | **COPY** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8)` | Direct copy/assignment of a value |
| 107 | `0x41e774` | **INDIRECT** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41e774` | **COPY** | `(ram, 0x9bd548, 8)` | `(ram, 0x9bd548, 8)` | Direct copy/assignment of a value |
| 109 | `0x41e774` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41e774` | **COPY** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8)` | Direct copy/assignment of a value |
| 111 | `0x41e774` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 112 | `0x41e774` | **COPY** | `(unique, 0x100000db, 8)` | `(const, 0x837fb5, 8)` | Direct copy/assignment of a value |
| 113 | `0x41e774` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 556 | 530 |
| clazz | (register, 0x4000, 8) | ? | — | 42 | 179 | 137 |
| methodID | (register, 0x4000, 8) | ? | — | 174 | 179 | 5 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 23

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e5f4 | — |
| stmt_0 | StmtNode | call | 0x41e604 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e604 | 1 |
| expr_3 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e604 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e604 | 3 |
| expr_7 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e604 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e604 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | load | 0x41e60c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e60c | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x41e618 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41e618 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | call | 0x41e61c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x41e61c | 11 |
| expr_23 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e61c | 12 |
| expr_25 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41e61c | 13 |
| expr_27 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e61c | 14 |
| expr_29 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e61c | 15 |
| expr_31 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e61c | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (const, 0x837ead, 8) | — | — |
| stmt_34 | StmtNode | load | 0x41e620 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e620 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x41e630 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e630 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41e644 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x41e644 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e644 | 23 |
| expr_47 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e644 | 24 |
| expr_49 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e644 | 25 |
| expr_51 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e644 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e644 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 8) (const, 0x837ec7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e644 | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 8) (const, 0x837ed8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x41e650 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41e650 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x41e660 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e660 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_66 | StmtNode | call | 0x41e674 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x41e674 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd530, 8) (register, 0x4000, 8), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e674 | 35 |
| expr_71 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e674 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41e674 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41e674 | 38 |
| expr_77 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41e674 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 8) (const, 0x837eee, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41e674 | 40 |
| expr_81 | ExprNode | (unique, 0x10000093, 8) (const, 0x837eff, 8) | — | — |
| stmt_82 | StmtNode | load | 0x41e680 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41e680 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x41e690 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41e690 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_90 | StmtNode | call | 0x41e6a0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x41e6a0 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41e6a0 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd538, 8) (register, 0x4000, 8), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41e6a0 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41e6a0 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41e6a0 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41e6a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a3, 8) (const, 0x837f26, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41e6a0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ab, 8) (const, 0x837f37, 8) | — | — |
| stmt_106 | StmtNode | load | 0x41e6ac | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41e6ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x41e6bc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41e6bc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_114 | StmtNode | call | 0x41e6c8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x41e6c8 | 58 |
| expr_117 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41e6c8 | 59 |
| expr_119 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41e6c8 | 60 |
| expr_121 | ExprNode | (ram, 0x9bd540, 8) (register, 0x4000, 8), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41e6c8 | 61 |
| expr_123 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41e6c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41e6c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000009b, 8) (const, 0x837eff, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41e6c8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b3, 8) (const, 0x837f5f, 8) | — | — |
| stmt_130 | StmtNode | load | 0x41e6d4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41e6d4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x41e6e4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41e6e4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x388, 8) | — | — |
| stmt_138 | StmtNode | call | 0x41e6f4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x41e6f4 | 70 |
| expr_141 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0xae, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41e6f4 | 71 |
| expr_143 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41e6f4 | 72 |
| expr_145 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0xae, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41e6f4 | 73 |
| expr_147 | ExprNode | (ram, 0x9bd548, 8) (register, 0x4000, 8), (const, 0xae, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41e6f4 | 74 |
| expr_149 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0xae, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41e6f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000bb, 8) (const, 0x837f6c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41e6f4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c3, 8) (const, 0x837f78, 8) | — | — |
| stmt_154 | StmtNode | call | 0x41e704 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x41e704 | 78 |
| expr_157 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41e704 | 79 |
| expr_159 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41e704 | 80 |
| expr_161 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41e704 | 81 |
| expr_163 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0xb3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41e704 | 82 |
| expr_165 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | call | 0x41e730 | 83 |
| expr_167 | ExprNode | None (ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000eb, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x41e730 | 84 |
| expr_169 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0xc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41e730 | 85 |
| expr_171 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41e730 | 86 |
| expr_173 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41e730 | 87 |
| expr_175 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41e730 | 88 |
| expr_177 | ExprNode | (ram, 0x9bd550, 8) (register, 0x4000, 8), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41e730 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cb, 8) (const, 0x837f96, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41e730 | 90 |
| expr_181 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x41e74c | 91 |
| expr_183 | ExprNode | None (ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000f3, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x41e74c | 92 |
| expr_185 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0xd8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41e74c | 93 |
| expr_187 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0xd8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41e74c | 94 |
| expr_189 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0xd8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41e74c | 95 |
| expr_191 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0xd8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41e74c | 96 |
| expr_193 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0xd8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41e74c | 97 |
| expr_195 | ExprNode | (unique, 0x100000d3, 8) (const, 0x837fa3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41e74c | 98 |
| expr_197 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0x9b8281, 8) | — | — |
| stmt_198 | StmtNode | call | 0x41e774 | 99 |
| expr_199 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006b, 8), (unique, 0... | — | — |
| stmt_200 | StmtNode | return | 0x41e774 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41e774 | 101 |
| expr_203 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41e774 | 102 |
| expr_205 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41e774 | 103 |
| expr_207 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8), (const, 0x100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41e774 | 104 |
| expr_209 | ExprNode | (ram, 0x9bd538, 8) (ram, 0x9bd538, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41e774 | 105 |
| expr_211 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41e774 | 106 |
| expr_213 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x41e774 | 107 |
| expr_215 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8), (const, 0x100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41e774 | 108 |
| expr_217 | ExprNode | (ram, 0x9bd548, 8) (ram, 0x9bd548, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x41e774 | 109 |
| expr_219 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41e774 | 110 |
| expr_221 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x41e774 | 111 |
| expr_223 | ExprNode | (unique, 0x1000006b, 8) (const, 0x8371e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x41e774 | 112 |
| expr_225 | ExprNode | (unique, 0x100000db, 8) (const, 0x837fb5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x41e774 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e604 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41e604 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x1a, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x41e604 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x1a, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x41e604 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x1a, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x41e604 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x1a, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x41e604 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x1a, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x41e60c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 7 | 0x41e60c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x41e618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x41e618 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x41e61c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000073, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000073, 8) | inferred |
| 11 | 0x41e61c | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x2a, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x41e61c | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x2a, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x41e61c | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x2a, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x41e61c | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x2a, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x41e61c | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x2a, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x41e61c | (unique, 0x10000073, 8) = copy((const, 0x837ead, 8)) | (unique, 0x10000073, 8) | (const, 0x837ead, 8) | inferred |
| 17 | 0x41e620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 18 | 0x41e620 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x41e630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x41e630 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 21 | 0x41e644 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 22 | 0x41e644 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x44, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x44, 4) | inferred |
| 23 | 0x41e644 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x44, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x44, 4) | inferred |
| 24 | 0x41e644 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x44, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x44, 4) | inferred |
| 25 | 0x41e644 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x44, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x44, 4) | inferred |
| 26 | 0x41e644 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x44, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x44, 4) | inferred |
| 27 | 0x41e644 | (unique, 0x1000007b, 8) = copy((const, 0x837ec7, 8)) | (unique, 0x1000007b, 8) | (const, 0x837ec7, 8) | inferred |
| 28 | 0x41e644 | (unique, 0x10000083, 8) = copy((const, 0x837ed8, 8)) | (unique, 0x10000083, 8) | (const, 0x837ed8, 8) | inferred |
| 29 | 0x41e650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 30 | 0x41e650 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x41e660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x41e660 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 33 | 0x41e674 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 34 | 0x41e674 | (ram, 0x9bd530, 8) = indirect((register, 0x4000, 8), (const, 0x61, 4)) | (ram, 0x9bd530, 8) | (register, 0x4000, 8), (const, 0x61, 4) | inferred |
| 35 | 0x41e674 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x61, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x61, 4) | inferred |
| 36 | 0x41e674 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x61, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x61, 4) | inferred |
| 37 | 0x41e674 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x61, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x61, 4) | inferred |
| 38 | 0x41e674 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x61, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x61, 4) | inferred |
| 39 | 0x41e674 | (unique, 0x1000008b, 8) = copy((const, 0x837eee, 8)) | (unique, 0x1000008b, 8) | (const, 0x837eee, 8) | inferred |
| 40 | 0x41e674 | (unique, 0x10000093, 8) = copy((const, 0x837eff, 8)) | (unique, 0x10000093, 8) | (const, 0x837eff, 8) | inferred |
| 41 | 0x41e680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 42 | 0x41e680 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x41e690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x41e690 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 45 | 0x41e6a0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8), (unique, 0x100000ab, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 46 | 0x41e6a0 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x7d, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x7d, 4) | inferred |
| 47 | 0x41e6a0 | (ram, 0x9bd538, 8) = indirect((register, 0x4000, 8), (const, 0x7d, 4)) | (ram, 0x9bd538, 8) | (register, 0x4000, 8), (const, 0x7d, 4) | inferred |
| 48 | 0x41e6a0 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x7d, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x7d, 4) | inferred |
| 49 | 0x41e6a0 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x7d, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x7d, 4) | inferred |
| 50 | 0x41e6a0 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x7d, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x7d, 4) | inferred |
| 51 | 0x41e6a0 | (unique, 0x100000a3, 8) = copy((const, 0x837f26, 8)) | (unique, 0x100000a3, 8) | (const, 0x837f26, 8) | inferred |
| 52 | 0x41e6a0 | (unique, 0x100000ab, 8) = copy((const, 0x837f37, 8)) | (unique, 0x100000ab, 8) | (const, 0x837f37, 8) | inferred |
| 53 | 0x41e6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 54 | 0x41e6ac | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x41e6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x41e6bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 57 | 0x41e6c8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8), (unique, 0x1000009b, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 58 | 0x41e6c8 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x92, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x92, 4) | inferred |
| 59 | 0x41e6c8 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x92, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x92, 4) | inferred |
| 60 | 0x41e6c8 | (ram, 0x9bd540, 8) = indirect((register, 0x4000, 8), (const, 0x92, 4)) | (ram, 0x9bd540, 8) | (register, 0x4000, 8), (const, 0x92, 4) | inferred |
| 61 | 0x41e6c8 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x92, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x92, 4) | inferred |
| 62 | 0x41e6c8 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x92, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x92, 4) | inferred |
| 63 | 0x41e6c8 | (unique, 0x1000009b, 8) = copy((const, 0x837eff, 8)) | (unique, 0x1000009b, 8) | (const, 0x837eff, 8) | inferred |
| 64 | 0x41e6c8 | (unique, 0x100000b3, 8) = copy((const, 0x837f5f, 8)) | (unique, 0x100000b3, 8) | (const, 0x837f5f, 8) | inferred |
| 65 | 0x41e6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 66 | 0x41e6d4 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x41e6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x41e6e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x388, 8) | inferred |
| 69 | 0x41e6f4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 70 | 0x41e6f4 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0xae, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0xae, 4) | inferred |
| 71 | 0x41e6f4 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0xae, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0xae, 4) | inferred |
| 72 | 0x41e6f4 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0xae, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0xae, 4) | inferred |
| 73 | 0x41e6f4 | (ram, 0x9bd548, 8) = indirect((register, 0x4000, 8), (const, 0xae, 4)) | (ram, 0x9bd548, 8) | (register, 0x4000, 8), (const, 0xae, 4) | inferred |
| 74 | 0x41e6f4 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0xae, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0xae, 4) | inferred |
| 75 | 0x41e6f4 | (unique, 0x100000bb, 8) = copy((const, 0x837f6c, 8)) | (unique, 0x100000bb, 8) | (const, 0x837f6c, 8) | inferred |
| 76 | 0x41e6f4 | (unique, 0x100000c3, 8) = copy((const, 0x837f78, 8)) | (unique, 0x100000c3, 8) | (const, 0x837f78, 8) | inferred |
| 77 | 0x41e704 | (register, 0x4000, 8) = (ram, 0x31b1d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 78 | 0x41e704 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0xb3, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0xb3, 4) | inferred |
| 79 | 0x41e704 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0xb3, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0xb3, 4) | inferred |
| 80 | 0x41e704 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0xb3, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0xb3, 4) | inferred |
| 81 | 0x41e704 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0xb3, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0xb3, 4) | inferred |
| 82 | 0x41e704 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0xb3, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0xb3, 4) | inferred |
| 83 | 0x41e730 | (ram, 0x432234, 8)((ram, 0x9bd538, 8), (unique, 0x100000eb, 8), (const, 0x200, 4), (unique, 0x100000cb, 8)) |  | (ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000eb, 8), (c... | inferred |
| 84 | 0x41e730 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0xc8, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0xc8, 4) | inferred |
| 85 | 0x41e730 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0xc8, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0xc8, 4) | inferred |
| 86 | 0x41e730 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0xc8, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0xc8, 4) | inferred |
| 87 | 0x41e730 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0xc8, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0xc8, 4) | inferred |
| 88 | 0x41e730 | (ram, 0x9bd550, 8) = indirect((register, 0x4000, 8), (const, 0xc8, 4)) | (ram, 0x9bd550, 8) | (register, 0x4000, 8), (const, 0xc8, 4) | inferred |
| 89 | 0x41e730 | (unique, 0x100000cb, 8) = copy((const, 0x837f96, 8)) | (unique, 0x100000cb, 8) | (const, 0x837f96, 8) | inferred |
| 90 | 0x41e730 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 91 | 0x41e74c | (ram, 0x432234, 8)((ram, 0x9bd538, 8), (unique, 0x100000f3, 8), (const, 0x200, 4), (unique, 0x100000d3, 8)) |  | (ram, 0x432234, 8), (ram, 0x9bd538, 8), (unique, 0x100000f3, 8), (c... | inferred |
| 92 | 0x41e74c | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0xd8, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0xd8, 4) | inferred |
| 93 | 0x41e74c | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0xd8, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0xd8, 4) | inferred |
| 94 | 0x41e74c | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0xd8, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0xd8, 4) | inferred |
| 95 | 0x41e74c | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0xd8, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0xd8, 4) | inferred |
| 96 | 0x41e74c | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0xd8, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0xd8, 4) | inferred |
| 97 | 0x41e74c | (unique, 0x100000d3, 8) = copy((const, 0x837fa3, 8)) | (unique, 0x100000d3, 8) | (const, 0x837fa3, 8) | inferred |
| 98 | 0x41e74c | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8281, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0x9b8281, 8) | inferred |
| 99 | 0x41e774 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006b, 8), (unique, 0x100000db, 8), (unique, 0x100000e3, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006b, 8), (uniq... | inferred |
| 100 | 0x41e774 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x41e774 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x100, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x100, 4) | inferred |
| 102 | 0x41e774 | (ram, 0x9bd530, 8) = copy((ram, 0x9bd530, 8)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8) | inferred |
| 103 | 0x41e774 | (ram, 0x9bd538, 8) = indirect((ram, 0x9bd538, 8), (const, 0x100, 4)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8), (const, 0x100, 4) | inferred |
| 104 | 0x41e774 | (ram, 0x9bd538, 8) = copy((ram, 0x9bd538, 8)) | (ram, 0x9bd538, 8) | (ram, 0x9bd538, 8) | inferred |
| 105 | 0x41e774 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x100, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x100, 4) | inferred |
| 106 | 0x41e774 | (ram, 0x9bd540, 8) = copy((ram, 0x9bd540, 8)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8) | inferred |
| 107 | 0x41e774 | (ram, 0x9bd548, 8) = indirect((ram, 0x9bd548, 8), (const, 0x100, 4)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8), (const, 0x100, 4) | inferred |
| 108 | 0x41e774 | (ram, 0x9bd548, 8) = copy((ram, 0x9bd548, 8)) | (ram, 0x9bd548, 8) | (ram, 0x9bd548, 8) | inferred |
| 109 | 0x41e774 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x100, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x100, 4) | inferred |
| 110 | 0x41e774 | (ram, 0x9bd550, 8) = copy((ram, 0x9bd550, 8)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8) | inferred |
| 111 | 0x41e774 | (unique, 0x1000006b, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006b, 8) | (const, 0x8371e0, 8) | inferred |
| 112 | 0x41e774 | (unique, 0x100000db, 8) = copy((const, 0x837fb5, 8)) | (unique, 0x100000db, 8) | (const, 0x837fb5, 8) | inferred |
| 113 | 0x41e774 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e5f4\n0x41e774"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e5f4 | 0x41e774 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e5f4\n0x41e777"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e5f4 | 0x41e777 | 97 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b1d0, 8) |
| call_arg | callee: (ram, 0x432234, 8) |
| call_arg | callee: (ram, 0x432234, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvUtilInit["NvUtilInit"]
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> NvUtilInit
    NVEventAppInit_caller["NVEventAppInit"]
    NVEventAppInit_caller --> NvUtilInit
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NvUtilInit -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    None_callee[""]
    NvUtilInit --->|"indirect"| None_callee
    CallStaticObjectMethod_callee["CallStaticObjectMethod"]
    NvUtilInit -->|"call"| CallStaticObjectMethod_callee
    NvUtilGetStringValue_callee["NvUtilGetStringValue"]
    NvUtilInit -->|"call"| NvUtilGetStringValue_callee
    NvUtilGetStringValue_callee["NvUtilGetStringValue"]
    NvUtilInit -->|"call"| NvUtilGetStringValue_callee
    __android_log_print_callee["__android_log_print"]
    NvUtilInit -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `NVEventAppInit` | `—` | `0x41e5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e604` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e61c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e644` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e674` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e6a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e6c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41e6f4` | Yes | No |  |
| `CallStaticObjectMethod` | `_JNIEnv` | `0x31b1d0` | `0x41e704` | No | Yes | CallStaticObjectMethod |
| `NvUtilGetStringValue` | `—` | `0x432234` | `0x41e730` | No | No |  |
| `NvUtilGetStringValue` | `—` | `0x432234` | `0x41e74c` | No | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e774` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0d8` | — | — | INDIRECTION | No | Yes |
| `0x8a13b0` | — | — | DATA | No | Yes |
| `0x41e5e0` | NVEventAppInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a370` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvUtilInit | — | WRITE | Yes | Yes |
