# Function: `NVEventGetTextureData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4279f8` |
| **Signature** | `void * NVEventGetTextureData(char * filename, uchar * * pixels, uint * width, uint * height, uint * format, uint * type)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x4279f8` .. `0x427b1b` |

## Function Metadata

**Comment:**

nv_event.cpp:365
DWARF DIE: 245aa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4279f8
 * Signature: void * NVEventGetTextureData(char * filename, uchar * * pixels, uint * width, uint * height, uint * format, uint * type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * TYPE: uint | uint
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: uchar * | uchar
 * TYPE: char * | char
 */

/* nv_event.cpp:365
   DWARF DIE: 245aa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * NVEventGetTextureData
                 (char *filename,uchar **pixels,uint *width,uint *height,uint *format,uint *type)

{
  uint uVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jobject_conflict p_Var3;
  jobject_conflict p_Var4;
  uchar *puVar5;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict test@[???]
                       Unresolved local var: jobject.conflict rawTexture@[???]
                       Unresolved local var: jbyteArray.conflict data@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,filename);
  p_Var3 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_loadTexture,p_Var2);
                    /* Begin: inline jobject.conflict GetObjectField(_JNIEnv * this,
                       jobject.conflict obj, jfieldID fieldID) */
  p_Var4 = (*this->functions->GetObjectField)(this,p_Var3,s_texDataId);
                    /* Begin: inline jint GetIntField(_JNIEnv * this, jobject.conflict obj, jfieldID
                       fieldID) */
  uVar1 = (*this->functions->GetIntField)(this,p_Var3,s_widthId);
  *width = uVar1;
                    /* Begin: inline jint GetIntField(_JNIEnv * this, jobject.conflict obj, jfieldID
                       fieldID) */
  uVar1 = (*this->functions->GetIntField)(this,p_Var3,s_heightId);
  *height = uVar1;
  *format = 0x1908;
  *type = 0x1401;
                    /* Begin: inline jbyte * GetByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jboolean * isCopy) */
  puVar5 = (uchar *)(*this->functions->GetByteArrayElements)
                              (this,(jbyteArray_conflict)p_Var4,(jboolean *)0x0);
  *pixels = puVar5;
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,p_Var3);
  return p_Var4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x427a28` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x427a28` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x427a28` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x427a28` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427a28` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x427a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 7 | `0x427a30` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x427a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x427a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x427a3c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x427a3c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x427a3c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x427a3c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x427a3c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x427a3c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x427a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 17 | `0x427a58` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x427a58` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x427a58` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x427a58` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x427a58` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x427a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 23 | `0x427a5c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x427a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x427a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x427a78` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 27 | `0x427a78` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x427a78` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x427a78` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x427a78` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x427a78` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x427a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 33 | `0x427a7c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x427a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x427a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x427a98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 37 | `0x427a98` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x427a98` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x427a98` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x427a98` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x427a98` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x427a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x427a9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x427a9c` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x427a9c` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x427a9c` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x427a9c` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x427aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 49 | `0x427aa0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x427ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x427ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x427ab8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 53 | `0x427ab8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x427ab8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x427ab8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x427ab8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x427ab8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x427ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4)` | Store value to memory address |
| 59 | `0x427ac4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x427ac4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x427ac4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x427ac4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x427ac4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x427ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1908, 4)` | Store value to memory address |
| 65 | `0x427ac8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x427ac8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x427ac8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x427ac8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x427ac8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x427acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1401, 4)` | Store value to memory address |
| 71 | `0x427acc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x427acc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x427acc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x427acc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x427acc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x427ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 77 | `0x427ad0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x427ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x427ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5c0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x427ae4` | **CALLIND** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8)...` | Indirect (virtual/computed) function call |
| 81 | `0x427ae4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x427ae4` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x427ae4` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x427ae4` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x427ae4` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x427ae4` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x427ae4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 88 | `0x427ae8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 89 | `0x427ae8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x427ae8` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x427ae8` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x427ae8` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x427ae8` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x427aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 95 | `0x427aec` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x427af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x427af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x427afc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x427afc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x427afc` | **INDIRECT** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x427afc` | **INDIRECT** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x427afc` | **INDIRECT** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x427afc` | **INDIRECT** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x427b10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x427b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x427b18` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 107 | `0x427b18` | **COPY** | `(ram, 0x9b60e8, 8)` | `(ram, 0x9b60e8, 8)` | Direct copy/assignment of a value |
| 108 | `0x427b18` | **COPY** | `(ram, 0x9b60f0, 8)` | `(ram, 0x9b60f0, 8)` | Direct copy/assignment of a value |
| 109 | `0x427b18` | **COPY** | `(ram, 0x9b60f8, 8)` | `(ram, 0x9b60f8, 8)` | Direct copy/assignment of a value |
| 110 | `0x427b18` | **COPY** | `(ram, 0x9b6100, 8)` | `(ram, 0x9b6100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 89 | 91 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 103 | 107 | 4 |
| this | (register, 0x4000, 8) | ? | — | 44 | 451 | 407 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 53 | 63 | 10 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 63 | 132 | 69 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 76 | 453 | 377 |
| puVar5 | (register, 0x4000, 8) | ? | — | 123 | 454 | 331 |
| filename | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| pixels | (register, 0x4008, 8) | ? | — | 123 | 123 | 0 |
| width | (register, 0x4010, 8) | ? | — | 91 | 91 | 0 |
| height | (register, 0x4018, 8) | ? | — | 107 | 107 | 0 |
| format | (register, 0x4020, 8) | ? | — | 109 | 109 | 0 |
| type | (register, 0x4028, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| pixels | uchar * * | 1 |
| width | uint * | 1 |
| height | uint * | 1 |
| format | uint * | 1 |
| type | uint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| p_Var2 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| p_Var3 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| p_Var4 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| puVar5 | uchar * | (register, 0x4000, 8) |
| filename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4279f8 | — |
| stmt_0 | StmtNode | call | 0x427a28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x427a28 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x427a28 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x427a28 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x427a28 | 4 |
| expr_9 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x427a28 | 5 |
| expr_11 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | load | 0x427a30 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x427a30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x427a38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x427a38 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | call | 0x427a3c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x427a3c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x427a3c | 12 |
| expr_25 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x427a3c | 13 |
| expr_27 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427a3c | 14 |
| expr_29 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x427a3c | 15 |
| expr_31 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | call | 0x427a58 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_34 | StmtNode | assignment | 0x427a58 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x427a58 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x427a58 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x427a58 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x427a58 | 21 |
| expr_43 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | load | 0x427a5c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x427a5c | 23 |
| expr_47 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x427a6c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x427a6c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x427a78 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x427a78 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x427a78 | 28 |
| expr_57 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x427a78 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x427a78 | 30 |
| expr_61 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x427a78 | 31 |
| expr_63 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | load | 0x427a7c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x427a7c | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x427a8c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x427a8c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x320, 8) | — | — |
| stmt_72 | StmtNode | call | 0x427a98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x427a98 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x427a98 | 38 |
| expr_77 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x427a98 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x427a98 | 40 |
| expr_81 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x427a98 | 41 |
| expr_83 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | store | 0x427a9c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x427a9c | 43 |
| expr_87 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x427a9c | 44 |
| expr_89 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x427a9c | 45 |
| expr_91 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427a9c | 46 |
| expr_93 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x427a9c | 47 |
| expr_95 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | load | 0x427aa0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x427aa0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x427ab0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x427ab0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x320, 8) | — | — |
| stmt_104 | StmtNode | call | 0x427ab8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x427ab8 | 53 |
| expr_107 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x427ab8 | 54 |
| expr_109 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x427ab8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x427ab8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x427ab8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | store | 0x427ac4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x427ac4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x427ac4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x427ac4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x427ac4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x427ac4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | store | 0x427ac8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1908, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x427ac8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x427ac8 | 66 |
| expr_133 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x6d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x427ac8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x427ac8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x427ac8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x6d, 4) | — | — |
| stmt_140 | StmtNode | store | 0x427acc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1401, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x427acc | 71 |
| expr_143 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x427acc | 72 |
| expr_145 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x427acc | 73 |
| expr_147 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x427acc | 74 |
| expr_149 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x427acc | 75 |
| expr_151 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | load | 0x427ad0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x427ad0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x427ae0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x427ae0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5c0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x427ae4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_162 | StmtNode | assignment | 0x427ae4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x427ae4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x427ae4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x79, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x427ae4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x79, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x427ae4 | 85 |
| expr_171 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x79, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x427ae4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x427ae4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x427ae8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x427ae8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x427ae8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x427ae8 | 91 |
| expr_183 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x7b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x427ae8 | 92 |
| expr_185 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x7b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x427ae8 | 93 |
| expr_187 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x7b, 4) | — | — |
| stmt_188 | StmtNode | load | 0x427aec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x427aec | 95 |
| expr_191 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x427af8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x427af8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x427afc | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x427afc | 99 |
| expr_199 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x427afc | 100 |
| expr_201 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x427afc | 101 |
| expr_203 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x427afc | 102 |
| expr_205 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8), (const, 0x84, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x427afc | 103 |
| expr_207 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x427b10 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x427b18 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x427b18 | 106 |
| expr_213 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x427b18 | 107 |
| expr_215 | ExprNode | (ram, 0x9b60e8, 8) (ram, 0x9b60e8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x427b18 | 108 |
| expr_217 | ExprNode | (ram, 0x9b60f0, 8) (ram, 0x9b60f0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x427b18 | 109 |
| expr_219 | ExprNode | (ram, 0x9b60f8, 8) (ram, 0x9b60f8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x427b18 | 110 |
| expr_221 | ExprNode | (ram, 0x9b6100, 8) (ram, 0x9b6100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427a28 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x427a28 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2c, 4) | inferred |
| 2 | 0x427a28 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x2c, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x2c, 4) | inferred |
| 3 | 0x427a28 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x2c, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x2c, 4) | inferred |
| 4 | 0x427a28 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x2c, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x2c, 4) | inferred |
| 5 | 0x427a28 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x2c, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x427a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 7 | 0x427a30 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x427a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x427a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 10 | 0x427a3c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x427a3c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x35, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x35, 4) | inferred |
| 12 | 0x427a3c | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x35, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x35, 4) | inferred |
| 13 | 0x427a3c | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x35, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x35, 4) | inferred |
| 14 | 0x427a3c | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x35, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x35, 4) | inferred |
| 15 | 0x427a3c | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x35, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x35, 4) | inferred |
| 16 | 0x427a58 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60e8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 17 | 0x427a58 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x427a58 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x3f, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x427a58 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x3f, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x3f, 4) | inferred |
| 20 | 0x427a58 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x3f, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x427a58 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x3f, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x3f, 4) | inferred |
| 22 | 0x427a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 23 | 0x427a5c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x427a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x427a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 26 | 0x427a78 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (ram, 0x9b60f0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 27 | 0x427a78 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4c, 4) | inferred |
| 28 | 0x427a78 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x4c, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x4c, 4) | inferred |
| 29 | 0x427a78 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x4c, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x427a78 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x4c, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x427a78 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x4c, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x427a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 33 | 0x427a7c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x427a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x427a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x320, 8) | inferred |
| 36 | 0x427a98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (ram, 0x9b60f8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 37 | 0x427a98 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x59, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x59, 4) | inferred |
| 38 | 0x427a98 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x59, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x59, 4) | inferred |
| 39 | 0x427a98 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x59, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x59, 4) | inferred |
| 40 | 0x427a98 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x59, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x59, 4) | inferred |
| 41 | 0x427a98 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x59, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x59, 4) | inferred |
| 42 | 0x427a9c | *((register, 0x4010, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | exact |
| 43 | 0x427a9c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x427a9c | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x5b, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x5b, 4) | inferred |
| 45 | 0x427a9c | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x5b, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x5b, 4) | inferred |
| 46 | 0x427a9c | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x5b, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x5b, 4) | inferred |
| 47 | 0x427a9c | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x5b, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x5b, 4) | inferred |
| 48 | 0x427aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 49 | 0x427aa0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x427ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x427ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x320, 8) | inferred |
| 52 | 0x427ab8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (ram, 0x9b6100, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 53 | 0x427ab8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 54 | 0x427ab8 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x67, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x67, 4) | inferred |
| 55 | 0x427ab8 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x67, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x67, 4) | inferred |
| 56 | 0x427ab8 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x67, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x67, 4) | inferred |
| 57 | 0x427ab8 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x67, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x67, 4) | inferred |
| 58 | 0x427ac4 | *((register, 0x4018, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | exact |
| 59 | 0x427ac4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x427ac4 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x6b, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x427ac4 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x6b, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x6b, 4) | inferred |
| 62 | 0x427ac4 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x6b, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x6b, 4) | inferred |
| 63 | 0x427ac4 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x6b, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x6b, 4) | inferred |
| 64 | 0x427ac8 | *((register, 0x4020, 8)) = (const, 0x1908, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1908, 4) | exact |
| 65 | 0x427ac8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6d, 4) | inferred |
| 66 | 0x427ac8 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x6d, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x6d, 4) | inferred |
| 67 | 0x427ac8 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x6d, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x6d, 4) | inferred |
| 68 | 0x427ac8 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x6d, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x6d, 4) | inferred |
| 69 | 0x427ac8 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x6d, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x6d, 4) | inferred |
| 70 | 0x427acc | *((register, 0x4028, 8)) = (const, 0x1401, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1401, 4) | exact |
| 71 | 0x427acc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6f, 4) | inferred |
| 72 | 0x427acc | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x6f, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x6f, 4) | inferred |
| 73 | 0x427acc | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x6f, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x6f, 4) | inferred |
| 74 | 0x427acc | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x6f, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x6f, 4) | inferred |
| 75 | 0x427acc | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x6f, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x6f, 4) | inferred |
| 76 | 0x427ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 77 | 0x427ad0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x427ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x427ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5c0, 8) | inferred |
| 80 | 0x427ae4 | (unique, 0x100000b0, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a8, ... | inferred |
| 81 | 0x427ae4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x79, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x79, 4) | inferred |
| 82 | 0x427ae4 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x79, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x79, 4) | inferred |
| 83 | 0x427ae4 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x79, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x79, 4) | inferred |
| 84 | 0x427ae4 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x79, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x79, 4) | inferred |
| 85 | 0x427ae4 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x79, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x79, 4) | inferred |
| 86 | 0x427ae4 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x427ae4 | (register, 0x4000, 8) = cast((unique, 0x100000b0, 8)) | (register, 0x4000, 8) | (unique, 0x100000b0, 8) | inferred |
| 88 | 0x427ae8 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 89 | 0x427ae8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7b, 4) | inferred |
| 90 | 0x427ae8 | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x7b, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x7b, 4) | inferred |
| 91 | 0x427ae8 | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x7b, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x7b, 4) | inferred |
| 92 | 0x427ae8 | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x7b, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x7b, 4) | inferred |
| 93 | 0x427ae8 | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x7b, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x7b, 4) | inferred |
| 94 | 0x427aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 95 | 0x427aec | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x427af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x427af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 98 | 0x427afc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x427afc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x84, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x84, 4) | inferred |
| 100 | 0x427afc | (ram, 0x9b60e8, 8) = indirect((ram, 0x9b60e8, 8), (const, 0x84, 4)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8), (const, 0x84, 4) | inferred |
| 101 | 0x427afc | (ram, 0x9b60f0, 8) = indirect((ram, 0x9b60f0, 8), (const, 0x84, 4)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8), (const, 0x84, 4) | inferred |
| 102 | 0x427afc | (ram, 0x9b60f8, 8) = indirect((ram, 0x9b60f8, 8), (const, 0x84, 4)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8), (const, 0x84, 4) | inferred |
| 103 | 0x427afc | (ram, 0x9b6100, 8) = indirect((ram, 0x9b6100, 8), (const, 0x84, 4)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8), (const, 0x84, 4) | inferred |
| 104 | 0x427b10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x427b18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x427b18 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 107 | 0x427b18 | (ram, 0x9b60e8, 8) = copy((ram, 0x9b60e8, 8)) | (ram, 0x9b60e8, 8) | (ram, 0x9b60e8, 8) | inferred |
| 108 | 0x427b18 | (ram, 0x9b60f0, 8) = copy((ram, 0x9b60f0, 8)) | (ram, 0x9b60f0, 8) | (ram, 0x9b60f0, 8) | inferred |
| 109 | 0x427b18 | (ram, 0x9b60f8, 8) = copy((ram, 0x9b60f8, 8)) | (ram, 0x9b60f8, 8) | (ram, 0x9b60f8, 8) | inferred |
| 110 | 0x427b18 | (ram, 0x9b6100, 8) = copy((ram, 0x9b6100, 8)) | (ram, 0x9b6100, 8) | (ram, 0x9b6100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4279f8\n0x427b18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4279f8 | 0x427b18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4279f8\n0x427b1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4279f8 | 0x427b1b | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | pixels | uchar * * |
| parameter | width | uint * |
| parameter | height | uint * |
| parameter | format | uint * |
| parameter | type | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventGetTextureData["NVEventGetTextureData"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventGetTextureData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    NVEventGetTextureData -->|"call"| CallObjectMethod_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
    None_callee[""]
    NVEventGetTextureData --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x427a28` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427a3c` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x427a58` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427a78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427a98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427ab8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427afc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7f8` | — | — | INDIRECTION | No | Yes |
| `0x8a3200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NVEventGetTextureData | — | WRITE | Yes | Yes |
