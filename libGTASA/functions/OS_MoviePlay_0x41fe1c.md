# Function: `OS_MoviePlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fe1c` |
| **Signature** | `void OS_MoviePlay(char * MovieName, bool skippable, bool loop, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x41fe1c` .. `0x41ffab` |

## Function Metadata

**Comment:**

ANDMovie.cpp:12
DWARF DIE: 23b8e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fe1c
 * Signature: void OS_MoviePlay(char * MovieName, bool skippable, bool loop, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindFromStorage @ 0x41ffac | ZIPFile
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: char * | char
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: JNINativeInterface.conflict * | JNINativeInterface.conflict
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 */

/* ANDMovie.cpp:12
   DWARF DIE: 23b8e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_MoviePlay(char *MovieName,bool skippable,bool loop,float volume)

{
  ZipEntry *pZVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  JNIEnv_conflict *this;
  jstring_conflict p_Var5;
  JNINativeInterface_conflict *pJVar6;
  uint uVar7;
  ZIPFile *local_58;
  
                    /* Unresolved local var: ZIPFile * zipFile@[???]
                       Unresolved local var: int zipIndex@[???] */
  local_58 = (ZIPFile *)0x0;
  uVar4 = ZIPFile::FindFromStorage(MovieName,&local_58);
  uVar7 = (uint)loop;
  if (uVar4 == 0xffffffff) {
                    /* Begin: inline void AND_PlayMovie(char * filename, bool skippable, bool
                       looping, float volume)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var5 = (*this->functions->NewStringUTF)(this,MovieName);
                    /* Begin: inline uint OS_ScreenGetWidth(void) */
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    _JNIEnv::CallVoidMethod
              (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var5,0,0,
               (ulong)(uint)windowSize[0],(ulong)(uint)windowSize[1],0,0,uVar7 & 1,0);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    pJVar6 = this->functions;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint offset@[???]
                       Unresolved local var: uint length@[???] */
                    /* Begin: inline uint GetEntryOffset(ZIPFile * this, uint index) */
    pcVar2 = local_58->filename;
    pZVar1 = (local_58->entries).dataPtr + uVar4;
    uVar4 = pZVar1->offset;
    uVar3 = pZVar1->length;
                    /* Begin: inline void AND_PlayMovie(char * filename, bool skippable, bool
                       looping, int offset, int length, float volume)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var5 = (*this->functions->NewStringUTF)(this,pcVar2);
                    /* Begin: inline uint OS_ScreenGetWidth(void) */
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    _JNIEnv::CallVoidMethod
              (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var5,0,0,
               (ulong)(uint)windowSize[0],(ulong)(uint)windowSize[1],uVar4,uVar3,uVar7 & 1,0);
    _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieIsSkippable,(ulong)(skippable & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    pJVar6 = this->functions;
  }
  (*pJVar6->DeleteLocalRef)(this,(jobject_conflict)p_Var5);
  currentLoops = uVar7 & 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fe40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41fe50` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x41fe54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x41fe54` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41fe54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41fe54` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41fe54` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41fe54` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41fe54` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41fe54` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41fe58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 11 | `0x41fe5c` | **CBRANCH** | `` | `(ram, 0x41ff04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41fe5c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x41fe64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x41fe64` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41fe64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x41fe68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x41fe6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x41fe6c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x41fe70` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 20 | `0x41fe70` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x41fe70` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41fe70` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41fe74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 24 | `0x41fe74` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41fe74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41fe74` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41fe74` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41fe74` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41fe74` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41fe74` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41fe7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 32 | `0x41fe7c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41fe84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x41fe84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x41fe88` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x41fe88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41fe88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41fe88` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41fe88` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41fe88` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41fe88` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x41fe88` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41fea8` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x100000d9, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x41fea8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x100000dd, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x41fea8` | **CAST** | `(unique, 0x100000d9, 4)` | `(ram, 0x95dc54, 4)` | Type cast without changing bit representation |
| 46 | `0x41fea8` | **CAST** | `(unique, 0x100000dd, 4)` | `(ram, 0x95dc58, 4)` | Type cast without changing bit representation |
| 47 | `0x41feb0` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x41feb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 49 | `0x41fed8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 50 | `0x41fed8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41fed8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41fed8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41fed8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41fed8` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41fed8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41fed8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41fee8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 58 | `0x41fee8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x41fee8` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x41fef4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 61 | `0x41fef4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41fef4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41fef4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41fef4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41fef4` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41fef4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41fef4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41fef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 69 | `0x41fef8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x41ff00` | **BRANCH** | `` | `(ram, 0x41ff74, 1)` | Unconditional jump to target address |
| 71 | `0x41ff04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 72 | `0x41ff04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41ff04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41ff04` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41ff04` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41ff04` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41ff04` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41ff04` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41ff0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 80 | `0x41ff0c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x41ff14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x41ff14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x41ff18` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x41ff18` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41ff18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41ff18` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41ff18` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41ff18` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41ff18` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41ff18` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41ff38` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x41ff38` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x100000d5, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x41ff38` | **CAST** | `(unique, 0x100000d1, 4)` | `(ram, 0x95dc54, 4)` | Type cast without changing bit representation |
| 94 | `0x41ff38` | **CAST** | `(unique, 0x100000d5, 4)` | `(ram, 0x95dc58, 4)` | Type cast without changing bit representation |
| 95 | `0x41ff40` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x41ff44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x41ff68` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 98 | `0x41ff68` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x41ff68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x41ff68` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x41ff68` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41ff68` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x41ff68` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41ff68` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x41ff6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 106 | `0x41ff6c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x41ff74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x41ff74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x41ff74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x41ff74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x41ff74` | **INT_AND** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x41ff74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (ram, 0x9bd588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x41ff74` | **MULTIEQUAL** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (ram, 0x9bd598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x41ff74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x41ff7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x41ff7c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x41ff7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x41ff7c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x41ff7c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x41ff7c` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x41ff7c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x41ff7c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x41ff7c` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 129 | `0x41ff94` | **COPY** | `(ram, 0x9b4eb4, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x41ffa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x41ffa8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 132 | `0x41ffa8` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 133 | `0x41ffa8` | **COPY** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4)` | Direct copy/assignment of a value |
| 134 | `0x41ffa8` | **COPY** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4)` | Direct copy/assignment of a value |
| 135 | `0x41ffa8` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 136 | `0x41ffa8` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 847 | 849 | 2 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 104 | 846 | 742 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 51 | 678 | 627 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 678 | 846 | 168 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 682 | 683 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 683 | 684 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 684 | 685 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 685 | 687 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 679 | 680 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 680 | 681 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 681 | 687 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 686 | 687 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 686 | 686 | 0 |
| MovieName | (register, 0x4000, 8) | ? | — | 53 | 225 | 172 |
| pJVar6 | (register, 0x4040, 8) | ? | — | 504 | 856 | 352 |
| pJVar6 | (register, 0x4040, 8) | ? | — | 161 | 504 | 343 |
| pJVar6 | (register, 0x4040, 8) | ? | — | 272 | 504 | 232 |
| skippable | (register, 0x4008, 1) | ? | — | 525 | 525 | 0 |
| loop | (register, 0x4010, 1) | ? | — | 625 | 625 | 0 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 129 | 625 | 496 |
| volume | (register, 0x5000, 4) | ? | — | 125 | 246 | 121 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 90 | 147 | 57 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 87 | 147 | 60 |
| uVar4 | (register, 0x4000, 4) | ? | — | 53 | 76 | 23 |
| this | (register, 0x4000, 8) | ? | — | 169 | 420 | 251 |
| this | (register, 0x4000, 8) | ? | — | 95 | 852 | 757 |
| this | (register, 0x4000, 8) | ? | — | 216 | 855 | 639 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 104 | 533 | 429 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 225 | 533 | 308 |
| p_Var5 | (register, 0x40a8, 8) | ? | — | 533 | 862 | 329 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MovieName | char * | 1 |
| skippable | bool | 1 |
| loop | bool | 1 |
| volume | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41ff74 | INDIRECT@0x41ff7c |
| pJVar6 | (register, 0x4040, 8) | 0x41ff74 | PTRSUB@0x41ff74 |
| this | (register, 0x4000, 8) | 0x41ff74 | CALLIND@0x41ff7c |
| p_Var5 | (register, 0x40a8, 8) | 0x41ff74 | CAST@0x41ff7c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 75

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fe1c | — |
| block_1 | BlockNode | B1 | 0x41ff04 | — |
| block_2 | BlockNode | B2 | 0x41fe60 | — |
| block_3 | BlockNode | B3 | 0x41ff74 | — |
| stmt_0 | StmtNode | assignment | 0x41fe40 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41fe50 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x41fe54 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_6 | StmtNode | assignment | 0x41fe54 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41fe54 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fe54 | 5 |
| expr_11 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fe54 | 6 |
| expr_13 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41fe54 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fe54 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fe54 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fe58 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x41fe5c | 11 |
| expr_23 | ExprNode | None (ram, 0x41ff04, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fe5c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 1) | — | — |
| stmt_26 | StmtNode | load | 0x41fe64 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41fe64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fe64 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fe68 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fe6c | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fe6c | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_38 | StmtNode | load | 0x41fe70 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_40 | StmtNode | load | 0x41fe70 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41fe70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41fe70 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x41fe74 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41fe74 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41fe74 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41fe74 | 26 |
| expr_53 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41fe74 | 27 |
| expr_55 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41fe74 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41fe74 | 29 |
| expr_59 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41fe74 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | load | 0x41fe7c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41fe7c | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x41fe84 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41fe84 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_70 | StmtNode | call | 0x41fe88 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x41fe88 | 36 |
| expr_73 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41fe88 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41fe88 | 38 |
| expr_77 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41fe88 | 39 |
| expr_79 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41fe88 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41fe88 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41fe88 | 42 |
| expr_85 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41fea8 | 43 |
| expr_87 | ExprNode | (unique, 0x47e00, 8) (unique, 0x100000d9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41fea8 | 44 |
| expr_89 | ExprNode | (unique, 0x48200, 8) (unique, 0x100000dd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41fea8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d9, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41fea8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000dd, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41feb0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41feb4 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | call | 0x41fed8 | 49 |
| expr_99 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_100 | StmtNode | assignment | 0x41fed8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41fed8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41fed8 | 52 |
| expr_105 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41fed8 | 53 |
| expr_107 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41fed8 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41fed8 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41fed8 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41fee8 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41fee8 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41fee8 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 1) | — | — |
| stmt_120 | StmtNode | call | 0x41fef4 | 60 |
| expr_121 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_122 | StmtNode | assignment | 0x41fef4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41fef4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41fef4 | 63 |
| expr_127 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x9f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41fef4 | 64 |
| expr_129 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x9f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41fef4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x9f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41fef4 | 66 |
| expr_133 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x9f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41fef4 | 67 |
| expr_135 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | load | 0x41fef8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41fef8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x41ff00 | 70 |
| expr_141 | ExprNode | None (ram, 0x41ff74, 1) | — | — |
| stmt_142 | StmtNode | call | 0x41ff04 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41ff04 | 72 |
| expr_145 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41ff04 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41ff04 | 74 |
| expr_149 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0xd8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41ff04 | 75 |
| expr_151 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0xd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41ff04 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xd8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41ff04 | 77 |
| expr_155 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xd8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41ff04 | 78 |
| expr_157 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xd8, 4) | — | — |
| stmt_158 | StmtNode | load | 0x41ff0c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41ff0c | 80 |
| expr_161 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x41ff14 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41ff14 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | call | 0x41ff18 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x41ff18 | 84 |
| expr_169 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xe1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41ff18 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41ff18 | 86 |
| expr_173 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0xe1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41ff18 | 87 |
| expr_175 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0xe1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41ff18 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xe1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41ff18 | 89 |
| expr_179 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xe1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41ff18 | 90 |
| expr_181 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xe1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41ff38 | 91 |
| expr_183 | ExprNode | (unique, 0x47e00, 8) (unique, 0x100000d1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41ff38 | 92 |
| expr_185 | ExprNode | (unique, 0x48200, 8) (unique, 0x100000d5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41ff38 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d1, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41ff38 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d5, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41ff40 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41ff44 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | call | 0x41ff68 | 97 |
| expr_195 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_196 | StmtNode | assignment | 0x41ff68 | 98 |
| expr_197 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x10e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41ff68 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41ff68 | 100 |
| expr_201 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x10e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41ff68 | 101 |
| expr_203 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x10e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41ff68 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x10e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41ff68 | 103 |
| expr_207 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x10e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41ff68 | 104 |
| expr_209 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x10e, 4) | — | — |
| stmt_210 | StmtNode | load | 0x41ff6c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41ff6c | 106 |
| expr_213 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x41ff74 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41ff74 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x41ff74 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x41ff74 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x41ff74 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41ff74 | 112 |
| expr_225 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x41ff74 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x41ff74 | 114 |
| expr_229 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41ff74 | 115 |
| expr_231 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (ram, 0x95dc58, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41ff74 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41ff74 | 117 |
| expr_235 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (ram, 0x9bd588, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x41ff74 | 118 |
| expr_237 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (ram, 0x9bd598, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41ff74 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x41ff7c | 120 |
| expr_241 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41ff7c | 121 |
| expr_243 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x41ff7c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41ff7c | 123 |
| expr_247 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0xa9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41ff7c | 124 |
| expr_249 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0xa9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x41ff7c | 125 |
| expr_251 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xa9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41ff7c | 126 |
| expr_253 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xa9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41ff7c | 127 |
| expr_255 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xa9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41ff7c | 128 |
| expr_257 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41ff94 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4eb4, 4) (register, 0x40a0, 4) | — | — |
| stmt_260 | StmtNode | return | 0x41ffa8 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x41ffa8 | 131 |
| expr_263 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x41ffa8 | 132 |
| expr_265 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41ffa8 | 133 |
| expr_267 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41ffa8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41ffa8 | 135 |
| expr_271 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x41ffa8 | 136 |
| expr_273 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fe40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 1 | 0x41fe50 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x41fe54 | (register, 0x4000, 4) = (ram, 0x41ffac, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x41fe54 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x35, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x35, 4) | inferred |
| 4 | 0x41fe54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | inferred |
| 5 | 0x41fe54 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x35, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x35, 4) | inferred |
| 6 | 0x41fe54 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x35, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x35, 4) | inferred |
| 7 | 0x41fe54 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x35, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x35, 4) | inferred |
| 8 | 0x41fe54 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x35, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x35, 4) | inferred |
| 9 | 0x41fe54 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x35, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x35, 4) | inferred |
| 10 | 0x41fe58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x41fe5c | if ((register, 0x108, 1)) goto (ram, 0x41ff04, 1) |  | (ram, 0x41ff04, 1), (register, 0x108, 1) | inferred |
| 12 | 0x41fe5c | (register, 0x40a0, 4) = int_zext((register, 0x4010, 1)) | (register, 0x40a0, 4) | (register, 0x4010, 1) | inferred |
| 13 | 0x41fe64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x41fe64 | (unique, 0x10000061, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x41fe64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 16 | 0x41fe68 | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18, 8) | inferred |
| 17 | 0x41fe6c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x41fe6c | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 19 | 0x41fe70 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 20 | 0x41fe70 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x41fe70 | (unique, 0x10000081, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 22 | 0x41fe70 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 23 | 0x41fe74 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 24 | 0x41fe74 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 25 | 0x41fe74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | inferred |
| 26 | 0x41fe74 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x5f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x41fe74 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x5f, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x5f, 4) | inferred |
| 28 | 0x41fe74 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x5f, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x5f, 4) | inferred |
| 29 | 0x41fe74 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x5f, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x5f, 4) | inferred |
| 30 | 0x41fe74 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x5f, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x5f, 4) | inferred |
| 31 | 0x41fe7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 32 | 0x41fe7c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x41fe84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x41fe84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 35 | 0x41fe88 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x41fe88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x68, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x68, 4) | inferred |
| 37 | 0x41fe88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x68, 4) | inferred |
| 38 | 0x41fe88 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x68, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x68, 4) | inferred |
| 39 | 0x41fe88 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x68, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x68, 4) | inferred |
| 40 | 0x41fe88 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x68, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x68, 4) | inferred |
| 41 | 0x41fe88 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x68, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x68, 4) | inferred |
| 42 | 0x41fe88 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x68, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x68, 4) | inferred |
| 43 | 0x41fea8 | (unique, 0x47e00, 8) = int_zext((unique, 0x100000d9, 4)) | (unique, 0x47e00, 8) | (unique, 0x100000d9, 4) | inferred |
| 44 | 0x41fea8 | (unique, 0x48200, 8) = int_zext((unique, 0x100000dd, 4)) | (unique, 0x48200, 8) | (unique, 0x100000dd, 4) | inferred |
| 45 | 0x41fea8 | (unique, 0x100000d9, 4) = cast((ram, 0x95dc54, 4)) | (unique, 0x100000d9, 4) | (ram, 0x95dc54, 4) | inferred |
| 46 | 0x41fea8 | (unique, 0x100000dd, 4) = cast((ram, 0x95dc58, 4)) | (unique, 0x100000dd, 4) | (ram, 0x95dc58, 4) | inferred |
| 47 | 0x41feb0 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 48 | 0x41feb4 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 49 | 0x41fed8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x24300, 4), (const, 0x0, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 50 | 0x41fed8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x93, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x93, 4) | inferred |
| 51 | 0x41fed8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | inferred |
| 52 | 0x41fed8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x93, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x93, 4) | inferred |
| 53 | 0x41fed8 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x93, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x93, 4) | inferred |
| 54 | 0x41fed8 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x93, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x93, 4) | inferred |
| 55 | 0x41fed8 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x93, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x93, 4) | inferred |
| 56 | 0x41fed8 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x93, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x93, 4) | inferred |
| 57 | 0x41fee8 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 58 | 0x41fee8 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 59 | 0x41fee8 | (register, 0x4098, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4098, 4) | (register, 0x4008, 1) | inferred |
| 60 | 0x41fef4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd598, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 61 | 0x41fef4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9f, 4) | inferred |
| 62 | 0x41fef4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | inferred |
| 63 | 0x41fef4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x9f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x9f, 4) | inferred |
| 64 | 0x41fef4 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x9f, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x9f, 4) | inferred |
| 65 | 0x41fef4 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x9f, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x9f, 4) | inferred |
| 66 | 0x41fef4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x9f, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x9f, 4) | inferred |
| 67 | 0x41fef4 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x9f, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x9f, 4) | inferred |
| 68 | 0x41fef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 69 | 0x41fef8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x41ff00 | branch((ram, 0x41ff74, 1)) |  | (ram, 0x41ff74, 1) | inferred |
| 71 | 0x41ff04 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 72 | 0x41ff04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd8, 4) | inferred |
| 73 | 0x41ff04 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4) | inferred |
| 74 | 0x41ff04 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xd8, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xd8, 4) | inferred |
| 75 | 0x41ff04 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xd8, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xd8, 4) | inferred |
| 76 | 0x41ff04 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xd8, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xd8, 4) | inferred |
| 77 | 0x41ff04 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xd8, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xd8, 4) | inferred |
| 78 | 0x41ff04 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xd8, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xd8, 4) | inferred |
| 79 | 0x41ff0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 80 | 0x41ff0c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x41ff14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x41ff14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 83 | 0x41ff18 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x41ff18 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xe1, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xe1, 4) | inferred |
| 85 | 0x41ff18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4) | inferred |
| 86 | 0x41ff18 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xe1, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xe1, 4) | inferred |
| 87 | 0x41ff18 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xe1, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xe1, 4) | inferred |
| 88 | 0x41ff18 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xe1, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xe1, 4) | inferred |
| 89 | 0x41ff18 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xe1, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xe1, 4) | inferred |
| 90 | 0x41ff18 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xe1, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xe1, 4) | inferred |
| 91 | 0x41ff38 | (unique, 0x47e00, 8) = int_zext((unique, 0x100000d1, 4)) | (unique, 0x47e00, 8) | (unique, 0x100000d1, 4) | inferred |
| 92 | 0x41ff38 | (unique, 0x48200, 8) = int_zext((unique, 0x100000d5, 4)) | (unique, 0x48200, 8) | (unique, 0x100000d5, 4) | inferred |
| 93 | 0x41ff38 | (unique, 0x100000d1, 4) = cast((ram, 0x95dc54, 4)) | (unique, 0x100000d1, 4) | (ram, 0x95dc54, 4) | inferred |
| 94 | 0x41ff38 | (unique, 0x100000d5, 4) = cast((ram, 0x95dc58, 4)) | (unique, 0x100000d5, 4) | (ram, 0x95dc58, 4) | inferred |
| 95 | 0x41ff40 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 96 | 0x41ff44 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 97 | 0x41ff68 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x24300, 4), (const, 0x0, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 98 | 0x41ff68 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x10e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x10e, 4) | inferred |
| 99 | 0x41ff68 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | inferred |
| 100 | 0x41ff68 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x10e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x10e, 4) | inferred |
| 101 | 0x41ff68 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x10e, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x10e, 4) | inferred |
| 102 | 0x41ff68 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x10e, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x10e, 4) | inferred |
| 103 | 0x41ff68 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x10e, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x10e, 4) | inferred |
| 104 | 0x41ff68 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x10e, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x10e, 4) | inferred |
| 105 | 0x41ff6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 106 | 0x41ff6c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x41ff74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x41ff74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x41ff74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x41ff74 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x41ff74 | (register, 0x40a0, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 112 | 0x41ff74 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 113 | 0x41ff74 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 114 | 0x41ff74 | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 115 | 0x41ff74 | (ram, 0x95dc58, 4) = phi((ram, 0x95dc58, 4), (ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (ram, 0x95dc58, 4) | inferred |
| 116 | 0x41ff74 | (ram, 0x9b4eb4, 4) = phi((ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | inferred |
| 117 | 0x41ff74 | (ram, 0x9bd588, 8) = phi((ram, 0x9bd588, 8), (ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (ram, 0x9bd588, 8) | inferred |
| 118 | 0x41ff74 | (ram, 0x9bd598, 8) = phi((ram, 0x9bd598, 8), (ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (ram, 0x9bd598, 8) | inferred |
| 119 | 0x41ff74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 120 | 0x41ff7c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000e1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8) | inferred |
| 121 | 0x41ff7c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa9, 4) | inferred |
| 122 | 0x41ff7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | inferred |
| 123 | 0x41ff7c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xa9, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xa9, 4) | inferred |
| 124 | 0x41ff7c | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xa9, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xa9, 4) | inferred |
| 125 | 0x41ff7c | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xa9, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xa9, 4) | inferred |
| 126 | 0x41ff7c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xa9, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xa9, 4) | inferred |
| 127 | 0x41ff7c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xa9, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xa9, 4) | inferred |
| 128 | 0x41ff7c | (unique, 0x100000e1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000e1, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x41ff94 | (ram, 0x9b4eb4, 4) = copy((register, 0x40a0, 4)) | (ram, 0x9b4eb4, 4) | (register, 0x40a0, 4) | inferred |
| 130 | 0x41ffa8 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x41ffa8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 132 | 0x41ffa8 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 133 | 0x41ffa8 | (ram, 0x95dc58, 4) = copy((ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4) | inferred |
| 134 | 0x41ffa8 | (ram, 0x9b4eb4, 4) = copy((ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4) | inferred |
| 135 | 0x41ffa8 | (ram, 0x9bd588, 8) = copy((ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8) | inferred |
| 136 | 0x41ffa8 | (ram, 0x9bd598, 8) = copy((ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41fe1c\n0x41fe5c"]
    BB1["Block 1\n0x41ff04\n0x41ff70"]
    BB2["Block 2\n0x41fe60\n0x41ff00"]
    BB3["Block 3\n0x41ff74\n0x41ffa8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fe1c | 0x41fe5c | 0 | 2 |
| 1 | 0x41ff04 | 0x41ff70 | 1 | 1 |
| 2 | 0x41fe60 | 0x41ff00 | 1 | 1 |
| 3 | 0x41ff74 | 0x41ffa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41fe1c\n0x41fe5f"]
    BB1["Block 1\n0x41fe60\n0x41ff03"]
    BB2["Block 2\n0x41ff04\n0x41ff73"]
    BB3["Block 3\n0x41ff74\n0x41ffab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fe1c | 0x41fe5f | 17 |
| 1 | 0x41fe60 | 0x41ff03 | 41 |
| 2 | 0x41ff04 | 0x41ff73 | 28 |
| 3 | 0x41ff74 | 0x41ffab | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MovieName | char * |
| parameter | skippable | bool |
| parameter | loop | bool |
| parameter | volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ffac, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MoviePlay["OS_MoviePlay"]
    FindFromStorage_callee["FindFromStorage"]
    OS_MoviePlay -->|"call"| FindFromStorage_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MoviePlay -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_MoviePlay --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlay -->|"call"| CallVoidMethod_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlay -->|"call"| CallVoidMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MoviePlay -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_MoviePlay --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlay -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_MoviePlay --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` | `0x41fe54` | No | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41fe74` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41fe88` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41fed8` | No | Yes | CallVoidMethod |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41fef4` | No | Yes | CallVoidMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ff04` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41ff18` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41ff68` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41ff7c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1b0` | — | — | INDIRECTION | No | Yes |
| `0x8a1738` | — | — | DATA | No | Yes |
