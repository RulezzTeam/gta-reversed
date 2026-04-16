# Function: `OS_MoviePlayinWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420240` |
| **Signature** | `void OS_MoviePlayinWindow(char * MovieName, int x, int y, int width, int height, bool skippable, bool loop, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x420240` .. `0x420407` |

## Function Metadata

**Comment:**

ANDMovie.cpp:31
DWARF DIE: 23c00a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420240
 * Signature: void OS_MoviePlayinWindow(char * MovieName, int x, int y, int width, int height, bool skippable, bool loop, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindFromStorage @ 0x41ffac | ZIPFile
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: bool | bool
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: float | float
 */

/* ANDMovie.cpp:31
   DWARF DIE: 23c00a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_MoviePlayinWindow
               (char *MovieName,int x,int y,int width,int height,bool skippable,bool loop,
               float volume)

{
  ZipEntry *pZVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  JNIEnv_conflict *this;
  jstring_conflict p_Var5;
  uint uVar6;
  ZIPFile *local_68;
  
                    /* Unresolved local var: ZIPFile * zipFile@[???]
                       Unresolved local var: int zipIndex@[???] */
  local_68 = (ZIPFile *)0x0;
  uVar4 = ZIPFile::FindFromStorage(MovieName,&local_68);
  uVar6 = (uint)loop;
  if (uVar4 == 0xffffffff) {
                    /* Begin: inline void AND_MoviePlayInWindow(char * filename, int x, int y, int
                       width, int height, bool skippable, bool looping, int offset, int length,
                       float volume)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var5 = (*this->functions->NewStringUTF)(this,MovieName);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    _JNIEnv::CallVoidMethod
              (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var5,(ulong)(uint)x,
               (ulong)(uint)y,(ulong)(uint)width,(ulong)(uint)height,0,0,uVar6 & 1,1);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint offset@[???]
                       Unresolved local var: uint length@[???] */
                    /* Begin: inline uint GetEntryOffset(ZIPFile * this, uint index)
                       Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
    pcVar2 = local_68->filename;
    pZVar1 = (local_68->entries).dataPtr + uVar4;
    uVar4 = pZVar1->offset;
    uVar3 = pZVar1->length;
                    /* Begin: inline void AND_MoviePlayInWindow(char * filename, int x, int y, int
                       width, int height, bool skippable, bool looping, int offset, int length,
                       float volume)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var5 = (*this->functions->NewStringUTF)(this,pcVar2);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    _JNIEnv::CallVoidMethod
              (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var5,(ulong)(uint)x,
               (ulong)(uint)y,(ulong)(uint)width,(ulong)(uint)height,uVar4,uVar3,uVar6 & 1,1);
  }
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieIsSkippable,(ulong)(skippable & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var5);
  currentLoops = uVar6 & 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420264` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100000cd, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x420264` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x420268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x420278` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x420278` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 5 | `0x42027c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000d5, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x42027c` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 7 | `0x420280` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100000d9, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x420280` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 9 | `0x420288` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x42028c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x42028c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42028c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42028c` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42028c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42028c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x420290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x420294` | **CBRANCH** | `` | `(ram, 0x420340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x420294` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x420294` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4202a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4202a8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4202a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4202b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4202b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4202b4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4202b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 27 | `0x4202b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x4202b8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4202b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4202bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 31 | `0x4202bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4202bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4202bc` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4202bc` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4202bc` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4202c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 37 | `0x4202c4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4202cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4202cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4202d0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x4202d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4202d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4202d0` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4202d0` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4202d0` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4202ec` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 47 | `0x4202f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x420320` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 49 | `0x420320` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x420320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x420320` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x420320` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x420320` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x420338` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x420338` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x42033c` | **BRANCH** | `` | `(ram, 0x4203bc, 1)` | Unconditional jump to target address |
| 57 | `0x420340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 58 | `0x420340` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x420340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x420340` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x420340` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x420340` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x420348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 64 | `0x420348` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x420350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x420350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x420354` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x420354` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x420354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x420354` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x420354` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x420354` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x420370` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x420374` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x4203a4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 76 | `0x4203a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4203a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4203a4` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4203a4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4203a4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4203bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4203bc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4203bc` | **INT_AND** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x4203bc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4203bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4203bc` | **MULTIEQUAL** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4203bc` | **MULTIEQUAL** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (ram, 0x9bd588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4203bc` | **MULTIEQUAL** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (ram, 0x9bd598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4203c0` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x40d0, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 90 | `0x4203c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4203c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4203c0` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4203c0` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4203c0` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4203c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 96 | `0x4203c4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4203d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x4203d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4203d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40d0, 8), (unique, 0x100000dd, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x4203d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4203d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4203d4` | **INDIRECT** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4203d4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4203d4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4203d4` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 106 | `0x4203ec` | **COPY** | `(ram, 0x9b4eb4, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 107 | `0x420404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x420404` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 109 | `0x420404` | **COPY** | `(ram, 0x9b4eb4, 4)` | `(ram, 0x9b4eb4, 4)` | Direct copy/assignment of a value |
| 110 | `0x420404` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 111 | `0x420404` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 907 | 909 | 2 |
| this | (register, 0x4000, 8) | ? | — | 114 | 910 | 796 |
| this | (register, 0x4000, 8) | ? | — | 237 | 912 | 675 |
| this | (register, 0x40d0, 8) | ? | — | 171 | 914 | 743 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 106 | 155 | 49 |
| uVar4 | (register, 0x4000, 4) | ? | — | 67 | 95 | 28 |
| uVar3 | (unique, 0x48000, 4) | ? | — | 109 | 155 | 46 |
| MovieName | (register, 0x4000, 8) | ? | — | 67 | 246 | 179 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 123 | 906 | 783 |
| x | (register, 0x4008, 4) | ? | — | 917 | 917 | 0 |
| y | (register, 0x4010, 4) | ? | — | 920 | 920 | 0 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 137 | 665 | 528 |
| width | (register, 0x4018, 4) | ? | — | 919 | 919 | 0 |
| height | (register, 0x4020, 4) | ? | — | 918 | 918 | 0 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 123 | 567 | 444 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 246 | 567 | 321 |
| p_Var5 | (register, 0x40c8, 8) | ? | — | 567 | 921 | 354 |
| skippable | (register, 0x4028, 1) | ? | — | 656 | 656 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 65 | 740 | 675 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 740 | 906 | 166 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 744 | 745 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 745 | 746 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 746 | 749 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 741 | 742 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 742 | 743 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 743 | 749 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 747 | 749 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 747 | 748 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 748 | 748 | 0 |
| loop | (register, 0x4030, 1) | ? | — | 665 | 665 | 0 |
| volume | (register, 0x5000, 4) | ? | — | 133 | 256 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MovieName | char * | 1 |
| x | int | 1 |
| y | int | 1 |
| width | int | 1 |
| height | int | 1 |
| skippable | bool | 1 |
| loop | bool | 1 |
| volume | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40d0, 8) | 0x4203bc | CALL@0x4203c0, PTRSUB@0x4203c4, CALLIND@0x4203d4 |
| p_Var5 | (register, 0x40c8, 8) | 0x4203bc | CAST@0x4203d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4203bc | INDIRECT@0x4203c0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 72

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420240 | — |
| block_1 | BlockNode | B1 | 0x420340 | — |
| block_2 | BlockNode | B2 | 0x420298 | — |
| block_3 | BlockNode | B3 | 0x4203bc | — |
| stmt_0 | StmtNode | assignment | 0x420264 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000cd, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x420264 | 1 |
| expr_3 | ExprNode | (unique, 0x100000cd, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x420268 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x420278 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x420278 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d1, 4) (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42027c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42027c | 6 |
| expr_13 | ExprNode | (unique, 0x100000d5, 4) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x420280 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d9, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x420280 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d9, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x420288 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x42028c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x42028c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42028c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42028c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42028c | 14 |
| expr_29 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42028c | 15 |
| expr_31 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x420290 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x420294 | 17 |
| expr_35 | ExprNode | None (ram, 0x420340, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x420294 | 18 |
| expr_37 | ExprNode | (register, 0x40d8, 4) (register, 0x4028, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x420294 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 4) (register, 0x4030, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4202a8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4202a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4202a8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4202b0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4202b4 | 24 |
| expr_49 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4202b4 | 25 |
| expr_51 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | load | 0x4202b8 | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4202b8 | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4202b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000085, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4202b8 | 29 |
| expr_59 | ExprNode | (unique, 0x47f00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4202bc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4202bc | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4202bc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4202bc | 33 |
| expr_67 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x72, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4202bc | 34 |
| expr_69 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x72, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4202bc | 35 |
| expr_71 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x72, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4202c4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4202c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4202cc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4202cc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4202d0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_82 | StmtNode | assignment | 0x4202d0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4202d0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4202d0 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4202d0 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4202d0 | 45 |
| expr_91 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4202ec | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4202f0 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | call | 0x420320 | 48 |
| expr_97 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_98 | StmtNode | assignment | 0x420320 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x420320 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x420320 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x9b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x420320 | 52 |
| expr_105 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x420320 | 53 |
| expr_107 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x420338 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x420338 | 55 |
| expr_111 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x42033c | 56 |
| expr_113 | ExprNode | None (ram, 0x4203bc, 1) | — | — |
| stmt_114 | StmtNode | call | 0x420340 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x420340 | 58 |
| expr_117 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xed, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x420340 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xed, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x420340 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xed, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x420340 | 61 |
| expr_123 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xed, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x420340 | 62 |
| expr_125 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xed, 4) | — | — |
| stmt_126 | StmtNode | load | 0x420348 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x420348 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x420350 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x420350 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_134 | StmtNode | call | 0x420354 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x420354 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xf6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x420354 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x420354 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xf6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x420354 | 71 |
| expr_143 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xf6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x420354 | 72 |
| expr_145 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xf6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x420370 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x420374 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4203a4 | 75 |
| expr_151 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_152 | StmtNode | assignment | 0x4203a4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x118, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4203a4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x118, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4203a4 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0x118, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4203a4 | 79 |
| expr_159 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x118, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4203a4 | 80 |
| expr_161 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x118, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4203bc | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4203bc | 82 |
| expr_165 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4203bc | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4203bc | 84 |
| expr_169 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4203bc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4203bc | 86 |
| expr_173 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4203bc | 87 |
| expr_175 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (ram, 0x9bd588, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4203bc | 88 |
| expr_177 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (ram, 0x9bd598, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4203c0 | 89 |
| expr_179 | ExprNode | None (ram, 0x323610, 8), (register, 0x40d0, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_180 | StmtNode | assignment | 0x4203c0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4203c0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4203c0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xab, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4203c0 | 93 |
| expr_187 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4203c0 | 94 |
| expr_189 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xab, 4) | — | — |
| stmt_190 | StmtNode | load | 0x4203c4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4203c4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4203d0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4203d0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x4203d4 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (register, 0x40d0, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4203d4 | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4203d4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4203d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4203d4 | 103 |
| expr_207 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4203d4 | 104 |
| expr_209 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4203d4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4203ec | 106 |
| expr_213 | ExprNode | (ram, 0x9b4eb4, 4) (register, 0x40c0, 4) | — | — |
| stmt_214 | StmtNode | return | 0x420404 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x420404 | 108 |
| expr_217 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x420404 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4eb4, 4) (ram, 0x9b4eb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x420404 | 110 |
| expr_221 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x420404 | 111 |
| expr_223 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420264 | (register, 0x40b8, 8) = int_zext((unique, 0x100000cd, 4)) | (register, 0x40b8, 8) | (unique, 0x100000cd, 4) | inferred |
| 1 | 0x420264 | (unique, 0x100000cd, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000cd, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x420268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 3 | 0x420278 | (register, 0x40a0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40a0, 8) | (unique, 0x100000d1, 4) | inferred |
| 4 | 0x420278 | (unique, 0x100000d1, 4) = cast((register, 0x4020, 4)) | (unique, 0x100000d1, 4) | (register, 0x4020, 4) | inferred |
| 5 | 0x42027c | (register, 0x40a8, 8) = int_zext((unique, 0x100000d5, 4)) | (register, 0x40a8, 8) | (unique, 0x100000d5, 4) | inferred |
| 6 | 0x42027c | (unique, 0x100000d5, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000d5, 4) | (register, 0x4018, 4) | inferred |
| 7 | 0x420280 | (register, 0x40b0, 8) = int_zext((unique, 0x100000d9, 4)) | (register, 0x40b0, 8) | (unique, 0x100000d9, 4) | inferred |
| 8 | 0x420280 | (unique, 0x100000d9, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000d9, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x420288 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x42028c | (register, 0x4000, 4) = (ram, 0x41ffac, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x42028c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x43, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x43, 4) | inferred |
| 12 | 0x42028c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 13 | 0x42028c | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x43, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x43, 4) | inferred |
| 14 | 0x42028c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x43, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x43, 4) | inferred |
| 15 | 0x42028c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x43, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x43, 4) | inferred |
| 16 | 0x420290 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x420294 | if ((register, 0x108, 1)) goto (ram, 0x420340, 1) |  | (ram, 0x420340, 1), (register, 0x108, 1) | inferred |
| 18 | 0x420294 | (register, 0x40d8, 4) = int_zext((register, 0x4028, 1)) | (register, 0x40d8, 4) | (register, 0x4028, 1) | inferred |
| 19 | 0x420294 | (register, 0x40c0, 4) = int_zext((register, 0x4030, 1)) | (register, 0x40c0, 4) | (register, 0x4030, 1) | inferred |
| 20 | 0x4202a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4202a8 | (unique, 0x10000065, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4202a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4202b0 | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4202b4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x4202b4 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4202b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 27 | 0x4202b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x4202b8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4202b8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4202bc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 31 | 0x4202bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x72, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x72, 4) | inferred |
| 32 | 0x4202bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 33 | 0x4202bc | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x72, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x72, 4) | inferred |
| 34 | 0x4202bc | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x72, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x72, 4) | inferred |
| 35 | 0x4202bc | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x72, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x72, 4) | inferred |
| 36 | 0x4202c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 37 | 0x4202c4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4202cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4202cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 40 | 0x4202d0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x4202d0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7b, 4) | inferred |
| 42 | 0x4202d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 43 | 0x4202d0 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x7b, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x7b, 4) | inferred |
| 44 | 0x4202d0 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x7b, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x7b, 4) | inferred |
| 45 | 0x4202d0 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x7b, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x7b, 4) | inferred |
| 46 | 0x4202ec | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 47 | 0x4202f0 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 48 | 0x420320 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x24300, 4), (const, 0x1, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 49 | 0x420320 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9b, 4) | inferred |
| 50 | 0x420320 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9b, 4) | inferred |
| 51 | 0x420320 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x9b, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x9b, 4) | inferred |
| 52 | 0x420320 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x9b, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x9b, 4) | inferred |
| 53 | 0x420320 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x9b, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x9b, 4) | inferred |
| 54 | 0x420338 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 55 | 0x420338 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 56 | 0x42033c | branch((ram, 0x4203bc, 1)) |  | (ram, 0x4203bc, 1) | inferred |
| 57 | 0x420340 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 58 | 0x420340 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xed, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xed, 4) | inferred |
| 59 | 0x420340 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xed, 4) | inferred |
| 60 | 0x420340 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xed, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xed, 4) | inferred |
| 61 | 0x420340 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xed, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xed, 4) | inferred |
| 62 | 0x420340 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xed, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xed, 4) | inferred |
| 63 | 0x420348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 64 | 0x420348 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x420350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x420350 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 67 | 0x420354 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x420354 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xf6, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xf6, 4) | inferred |
| 69 | 0x420354 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | inferred |
| 70 | 0x420354 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xf6, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xf6, 4) | inferred |
| 71 | 0x420354 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xf6, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xf6, 4) | inferred |
| 72 | 0x420354 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xf6, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xf6, 4) | inferred |
| 73 | 0x420370 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 74 | 0x420374 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 75 | 0x4203a4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x24300, 4), (const, 0x1, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 76 | 0x4203a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x118, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x118, 4) | inferred |
| 77 | 0x4203a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x118, 4) | inferred |
| 78 | 0x4203a4 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0x118, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0x118, 4) | inferred |
| 79 | 0x4203a4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x118, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x118, 4) | inferred |
| 80 | 0x4203a4 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x118, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x118, 4) | inferred |
| 81 | 0x4203bc | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x4203bc | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x4203bc | (register, 0x40c0, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 84 | 0x4203bc | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 85 | 0x4203bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 86 | 0x4203bc | (ram, 0x9b4eb4, 4) = phi((ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (ram, 0x9b4eb4, 4) | inferred |
| 87 | 0x4203bc | (ram, 0x9bd588, 8) = phi((ram, 0x9bd588, 8), (ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (ram, 0x9bd588, 8) | inferred |
| 88 | 0x4203bc | (ram, 0x9bd598, 8) = phi((ram, 0x9bd598, 8), (ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (ram, 0x9bd598, 8) | inferred |
| 89 | 0x4203c0 | (ram, 0x323610, 8)((register, 0x40d0, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd598, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x40d0, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 90 | 0x4203c0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xab, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xab, 4) | inferred |
| 91 | 0x4203c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xab, 4) | inferred |
| 92 | 0x4203c0 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xab, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xab, 4) | inferred |
| 93 | 0x4203c0 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xab, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xab, 4) | inferred |
| 94 | 0x4203c0 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xab, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xab, 4) | inferred |
| 95 | 0x4203c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 96 | 0x4203c4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4203d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x4203d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 99 | 0x4203d4 | (register, 0x4040, 8)((register, 0x40d0, 8), (unique, 0x100000dd, 8)) |  | (register, 0x4040, 8), (register, 0x40d0, 8), (unique, 0x100000dd, 8) | inferred |
| 100 | 0x4203d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb4, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb4, 4) | inferred |
| 101 | 0x4203d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | inferred |
| 102 | 0x4203d4 | (ram, 0x9b4eb4, 4) = indirect((ram, 0x9b4eb4, 4), (const, 0xb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4), (const, 0xb4, 4) | inferred |
| 103 | 0x4203d4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xb4, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xb4, 4) | inferred |
| 104 | 0x4203d4 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xb4, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xb4, 4) | inferred |
| 105 | 0x4203d4 | (unique, 0x100000dd, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100000dd, 8) | (register, 0x40c8, 8) | inferred |
| 106 | 0x4203ec | (ram, 0x9b4eb4, 4) = copy((register, 0x40c0, 4)) | (ram, 0x9b4eb4, 4) | (register, 0x40c0, 4) | inferred |
| 107 | 0x420404 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x420404 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 109 | 0x420404 | (ram, 0x9b4eb4, 4) = copy((ram, 0x9b4eb4, 4)) | (ram, 0x9b4eb4, 4) | (ram, 0x9b4eb4, 4) | inferred |
| 110 | 0x420404 | (ram, 0x9bd588, 8) = copy((ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8) | inferred |
| 111 | 0x420404 | (ram, 0x9bd598, 8) = copy((ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x420240\n0x420294"]
    BB1["Block 1\n0x420340\n0x4203b8"]
    BB2["Block 2\n0x420298\n0x42033c"]
    BB3["Block 3\n0x4203bc\n0x420404"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420240 | 0x420294 | 0 | 2 |
| 1 | 0x420340 | 0x4203b8 | 1 | 1 |
| 2 | 0x420298 | 0x42033c | 1 | 1 |
| 3 | 0x4203bc | 0x420404 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x420240\n0x420297"]
    BB1["Block 1\n0x420298\n0x42033f"]
    BB2["Block 2\n0x420340\n0x4203bb"]
    BB3["Block 3\n0x4203bc\n0x420407"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420240 | 0x420297 | 22 |
| 1 | 0x420298 | 0x42033f | 42 |
| 2 | 0x420340 | 0x4203bb | 31 |
| 3 | 0x4203bc | 0x420407 | 19 |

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
| parameter | x | int |
| parameter | y | int |
| parameter | width | int |
| parameter | height | int |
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
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MoviePlayinWindow["OS_MoviePlayinWindow"]
    FindFromStorage_callee["FindFromStorage"]
    OS_MoviePlayinWindow -->|"call"| FindFromStorage_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MoviePlayinWindow -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_MoviePlayinWindow --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlayinWindow -->|"call"| CallVoidMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MoviePlayinWindow -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_MoviePlayinWindow --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlayinWindow -->|"call"| CallVoidMethod_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MoviePlayinWindow -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_MoviePlayinWindow --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` | `0x42028c` | No | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4202bc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4202d0` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x420320` | No | Yes | CallVoidMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x420340` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x420354` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4203a4` | No | Yes | CallVoidMethod |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4203c0` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4203d4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1d0` | — | — | INDIRECTION | No | Yes |
| `0x8a17e8` | — | — | DATA | No | Yes |
