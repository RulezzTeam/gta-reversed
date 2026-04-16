# Function: `NVEventLoadFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4278e0` |
| **Signature** | `char * NVEventLoadFile(char * file)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x4278e0` .. `0x4279f7` |

## Function Metadata

**Comment:**

nv_event.cpp:344
DWARF DIE: 2458b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4278e0
 * Signature: char * NVEventLoadFile(char * file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: jbyte * | jbyte
 */

/* nv_event.cpp:344
   DWARF DIE: 2458b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * NVEventLoadFile(char *file)

{
  jint jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jobject_conflict p_Var3;
  jobject_conflict p_Var4;
  jbyte *__src;
  char *__dest;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict test@[???]
                       Unresolved local var: jobject.conflict rawData@[???]
                       Unresolved local var: jbyteArray.conflict data@[???]
                       Unresolved local var: int size@[???]
                       Unresolved local var: uchar * data2@[???]
                       Unresolved local var: char * buffer@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,file);
  p_Var3 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_loadFile,p_Var2);
                    /* Begin: inline jobject.conflict GetObjectField(_JNIEnv * this,
                       jobject.conflict obj, jfieldID fieldID) */
  p_Var4 = (*this->functions->GetObjectField)(this,p_Var3,s_event_dataId);
                    /* Begin: inline jint GetIntField(_JNIEnv * this, jobject.conflict obj, jfieldID
                       fieldID) */
  jVar1 = (*this->functions->GetIntField)(this,p_Var3,s_event_lengthId);
                    /* Begin: inline jbyte * GetByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jboolean * isCopy) */
  __src = (*this->functions->GetByteArrayElements)(this,(jbyteArray_conflict)p_Var4,(jboolean *)0x0)
  ;
  __dest = operator_new__((long)(jVar1 + 1));
  memcpy(__dest,__src,(long)jVar1);
  __dest[jVar1] = '\0';
                    /* Begin: inline void ReleaseByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jbyte * elems, jint mode) */
  (*this->functions->ReleaseByteArrayElements)(this,(jbyteArray_conflict)p_Var4,__src,0);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,p_Var3);
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4278f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4278f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4278f8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4278f8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4278f8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 6 | `0x427900` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x427908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x427908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x42790c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x42790c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42790c` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42790c` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42790c` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x427928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 15 | `0x427928` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x427928` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x427928` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x427928` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42792c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 20 | `0x42792c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x42793c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x42793c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x427948` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 24 | `0x427948` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x427948` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x427948` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x427948` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42794c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 29 | `0x42794c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x42795c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x42795c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x427968` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 33 | `0x427968` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x427968` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x427968` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x427968` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42796c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 38 | `0x42796c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x42797c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x42797c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x427984` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c6, 8)...` | Indirect (virtual/computed) function call |
| 42 | `0x427984` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x427984` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x427984` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x427984` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x427984` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x427988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x427990` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x427994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x427994` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x427994` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x427994` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x427994` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x427998` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4279a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 56 | `0x4279a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4279a8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4279a8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4279a8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4279ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4279ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4279ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4279ac` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4279ac` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4279ac` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4279b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 67 | `0x4279b0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4279c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4279c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4279c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8)...` | Indirect (virtual/computed) function call |
| 71 | `0x4279c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4279c8` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4279c8` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4279c8` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4279c8` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x4279cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 77 | `0x4279cc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4279d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4279d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4279dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x4279dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4279dc` | **INDIRECT** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4279dc` | **INDIRECT** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4279dc` | **INDIRECT** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4279ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x4279f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x4279f4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 88 | `0x4279f4` | **COPY** | `(ram, 0x9b60d0, 8)` | `(ram, 0x9b60d0, 8)` | Direct copy/assignment of a value |
| 89 | `0x4279f4` | **COPY** | `(ram, 0x9b60d8, 8)` | `(ram, 0x9b60d8, 8)` | Direct copy/assignment of a value |
| 90 | `0x4279f4` | **COPY** | `(ram, 0x9b60e0, 8)` | `(ram, 0x9b60e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 42 | 52 | 10 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 52 | 134 | 82 |
| jVar1 | (register, 0x4000, 4) | ? | — | 78 | 101 | 23 |
| this | (register, 0x4000, 8) | ? | — | 33 | 439 | 406 |
| __dest | (register, 0x4000, 8) | ? | — | 100 | 153 | 53 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 65 | 442 | 377 |
| __src | (register, 0x4000, 8) | ? | — | 89 | 125 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| file | char * | (register, 0x4000, 8) |
| p_Var2 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| p_Var3 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |
| p_Var4 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| __src | jbyte * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4278e0 | — |
| stmt_0 | StmtNode | call | 0x4278f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4278f8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4278f8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4278f8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4278f8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | load | 0x427900 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x427900 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x427908 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427908 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | call | 0x42790c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x42790c | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42790c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42790c | 12 |
| expr_25 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42790c | 13 |
| expr_27 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | call | 0x427928 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_30 | StmtNode | assignment | 0x427928 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x427928 | 16 |
| expr_33 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x427928 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x427928 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | load | 0x42792c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42792c | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x42793c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42793c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x427948 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x427948 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x427948 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x427948 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x427948 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | load | 0x42794c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42794c | 29 |
| expr_59 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x42795c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42795c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x320, 8) | — | — |
| stmt_64 | StmtNode | call | 0x427968 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x427968 | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x427968 | 34 |
| expr_69 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x427968 | 35 |
| expr_71 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x427968 | 36 |
| expr_73 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | load | 0x42796c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42796c | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x42797c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42797c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5c0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x427984 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_84 | StmtNode | assignment | 0x427984 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x427984 | 43 |
| expr_87 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x427984 | 44 |
| expr_89 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x427984 | 45 |
| expr_91 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427984 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x427988 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x427990 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | call | 0x427994 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x427994 | 50 |
| expr_101 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x427994 | 51 |
| expr_103 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x427994 | 52 |
| expr_105 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x427994 | 53 |
| expr_107 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x427998 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4279a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_112 | StmtNode | assignment | 0x4279a8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4279a8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4279a8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x6a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4279a8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x6a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4279ac | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | store | 0x4279ac | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4279ac | 62 |
| expr_125 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x71, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4279ac | 63 |
| expr_127 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4279ac | 64 |
| expr_129 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4279ac | 65 |
| expr_131 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | load | 0x4279b0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4279b0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4279c0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4279c0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x600, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4279c8 | 70 |
| expr_141 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8), (... | — | — |
| stmt_142 | StmtNode | assignment | 0x4279c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4279c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x7d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4279c8 | 73 |
| expr_147 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x7d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4279c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4279c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4279cc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4279cc | 77 |
| expr_155 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4279d8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4279d8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4279dc | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4279dc | 81 |
| expr_163 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x86, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4279dc | 82 |
| expr_165 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4279dc | 83 |
| expr_167 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8), (const, 0x86, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4279dc | 84 |
| expr_169 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4279ec | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x4279f4 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4279f4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4279f4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b60d0, 8) (ram, 0x9b60d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4279f4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b60d8, 8) (ram, 0x9b60d8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4279f4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b60e0, 8) (ram, 0x9b60e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4278f8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4278f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x21, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x21, 4) | inferred |
| 2 | 0x4278f8 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x21, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x21, 4) | inferred |
| 3 | 0x4278f8 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x21, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x21, 4) | inferred |
| 4 | 0x4278f8 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x21, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x21, 4) | inferred |
| 5 | 0x427900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 6 | 0x427900 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x427908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x427908 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 9 | 0x42790c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x42790c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x42790c | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x2a, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x42790c | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x2a, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x42790c | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x2a, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x427928 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60d0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 15 | 0x427928 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x34, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x34, 4) | inferred |
| 16 | 0x427928 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x34, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x34, 4) | inferred |
| 17 | 0x427928 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x34, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x34, 4) | inferred |
| 18 | 0x427928 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x34, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x34, 4) | inferred |
| 19 | 0x42792c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 20 | 0x42792c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x42793c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x42793c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 23 | 0x427948 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (ram, 0x9b60d8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 24 | 0x427948 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x41, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x41, 4) | inferred |
| 25 | 0x427948 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x41, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x41, 4) | inferred |
| 26 | 0x427948 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x41, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x41, 4) | inferred |
| 27 | 0x427948 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x41, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x41, 4) | inferred |
| 28 | 0x42794c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 29 | 0x42794c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x42795c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x42795c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x320, 8) | inferred |
| 32 | 0x427968 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (ram, 0x9b60e0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 33 | 0x427968 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4e, 4) | inferred |
| 34 | 0x427968 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x4e, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x4e, 4) | inferred |
| 35 | 0x427968 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x4e, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x4e, 4) | inferred |
| 36 | 0x427968 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x4e, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x4e, 4) | inferred |
| 37 | 0x42796c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 38 | 0x42796c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x42797c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x42797c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5c0, 8) | inferred |
| 41 | 0x427984 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000c6, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c6, ... | inferred |
| 42 | 0x427984 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x59, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x59, 4) | inferred |
| 43 | 0x427984 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x59, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x59, 4) | inferred |
| 44 | 0x427984 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x59, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x59, 4) | inferred |
| 45 | 0x427984 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x59, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x59, 4) | inferred |
| 46 | 0x427984 | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x427988 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 48 | 0x427990 | (register, 0x4000, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4000, 8) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x427994 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x427994 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x64, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x64, 4) | inferred |
| 51 | 0x427994 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x64, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x64, 4) | inferred |
| 52 | 0x427994 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x64, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x64, 4) | inferred |
| 53 | 0x427994 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x64, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x64, 4) | inferred |
| 54 | 0x427998 | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 55 | 0x4279a8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 56 | 0x4279a8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6a, 4) | inferred |
| 57 | 0x4279a8 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x6a, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x6a, 4) | inferred |
| 58 | 0x4279a8 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x6a, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x6a, 4) | inferred |
| 59 | 0x4279a8 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x6a, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x6a, 4) | inferred |
| 60 | 0x4279ac | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4279ac | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 62 | 0x4279ac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x71, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x71, 4) | inferred |
| 63 | 0x4279ac | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x71, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x71, 4) | inferred |
| 64 | 0x4279ac | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x71, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x71, 4) | inferred |
| 65 | 0x4279ac | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x71, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x71, 4) | inferred |
| 66 | 0x4279b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 67 | 0x4279b0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4279c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4279c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x600, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x600, 8) | inferred |
| 70 | 0x4279c8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000ce, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000ce, ... | inferred |
| 71 | 0x4279c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7d, 4) | inferred |
| 72 | 0x4279c8 | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x7d, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x7d, 4) | inferred |
| 73 | 0x4279c8 | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x7d, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x7d, 4) | inferred |
| 74 | 0x4279c8 | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x7d, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x7d, 4) | inferred |
| 75 | 0x4279c8 | (unique, 0x100000ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x4279cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 77 | 0x4279cc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4279d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4279d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 80 | 0x4279dc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x4279dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x86, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x86, 4) | inferred |
| 82 | 0x4279dc | (ram, 0x9b60d0, 8) = indirect((ram, 0x9b60d0, 8), (const, 0x86, 4)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8), (const, 0x86, 4) | inferred |
| 83 | 0x4279dc | (ram, 0x9b60d8, 8) = indirect((ram, 0x9b60d8, 8), (const, 0x86, 4)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8), (const, 0x86, 4) | inferred |
| 84 | 0x4279dc | (ram, 0x9b60e0, 8) = indirect((ram, 0x9b60e0, 8), (const, 0x86, 4)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8), (const, 0x86, 4) | inferred |
| 85 | 0x4279ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x4279f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x4279f4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 88 | 0x4279f4 | (ram, 0x9b60d0, 8) = copy((ram, 0x9b60d0, 8)) | (ram, 0x9b60d0, 8) | (ram, 0x9b60d0, 8) | inferred |
| 89 | 0x4279f4 | (ram, 0x9b60d8, 8) = copy((ram, 0x9b60d8, 8)) | (ram, 0x9b60d8, 8) | (ram, 0x9b60d8, 8) | inferred |
| 90 | 0x4279f4 | (ram, 0x9b60e0, 8) = copy((ram, 0x9b60e0, 8)) | (ram, 0x9b60e0, 8) | (ram, 0x9b60e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4278e0\n0x4279f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4278e0 | 0x4279f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4278e0\n0x4279f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4278e0 | 0x4279f7 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventLoadFile["NVEventLoadFile"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventLoadFile -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    NVEventLoadFile -->|"call"| CallObjectMethod_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    NVEventLoadFile -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    NVEventLoadFile -->|"call"| memcpy_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
    None_callee[""]
    NVEventLoadFile --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4278f8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42790c` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x427928` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427948` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427968` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427984` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x427994` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4279a8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4279c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4279dc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7f0` | — | — | INDIRECTION | No | Yes |
| `0x8a31b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NVEventLoadFile | — | WRITE | Yes | Yes |
