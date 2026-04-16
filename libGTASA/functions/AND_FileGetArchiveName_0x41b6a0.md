# Function: `AND_FileGetArchiveName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b6a0` |
| **Signature** | `char * AND_FileGetArchiveName(OSFileArchive type)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x41b6a0` .. `0x41b7a7` |

## Function Metadata

**Comment:**

war_media.cpp:225
DWARF DIE: 237215
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b6a0
 * Signature: char * AND_FileGetArchiveName(OSFileArchive type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: OSFileArchive | OSFileArchive
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:225
   DWARF DIE: 237215
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * AND_FileGetArchiveName(OSFileArchive type)

{
  char *__s;
  JNIEnv_conflict *this;
  jobject_conflict p_Var1;
  char *__haystack;
  char *pcVar2;
  size_t sVar3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: jstring.conflict valueJava@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  p_Var1 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_FileGetArchiveName,(ulong)type);
  if (p_Var1 == (jobject_conflict)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char * string@[???]
                       Unresolved local var: char * baseStr@[???]
                       Unresolved local var: char * buffer@[???]
                       Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
    __haystack = (*this->functions->GetStringUTFChars)
                           (this,(jstring_conflict)p_Var1,(jboolean *)0x0);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar2 = strstr(__haystack,"/Android");
    if (pcVar2 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar2 = strstr(__haystack,"/android");
    }
    __s = __haystack;
    if (pcVar2 != (char *)0x0) {
      __s = pcVar2;
    }
    sVar3 = strlen(__s);
    pcVar2 = malloc((long)((sVar3 << 0x20) + 0x100000000) >> 0x20);
    strncpy(pcVar2,__s,(long)(int)sVar3);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
    (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var1,__haystack);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    (*this->functions->DeleteLocalRef)(this,p_Var1);
    pcVar2[(int)sVar3] = '\0';
  }
  return pcVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b6b4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x41b6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 2 | `0x41b6b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41b6b8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41b6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 5 | `0x41b6d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41b6d8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41b6e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x41b6e0` | **CBRANCH** | `` | `(ram, 0x41b78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41b6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 10 | `0x41b6e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41b6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x41b6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41b6f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8)...` | Indirect (virtual/computed) function call |
| 14 | `0x41b6f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41b6f8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41b6f8` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x41b708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000064, 8)` | Direct function call |
| 18 | `0x41b708` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41b708` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41b708` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x8377f5, 8)` | Direct copy/assignment of a value |
| 21 | `0x41b70c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x41b70c` | **CBRANCH** | `` | `(ram, 0x41b720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x41b71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 24 | `0x41b71c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41b71c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41b71c` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x8377fe, 8)` | Direct copy/assignment of a value |
| 27 | `0x41b720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x41b720` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41b720` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41b720` | **MULTIEQUAL** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41b724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x41b724` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a4, 8), (unique, 0x100000ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41b724` | **COPY** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x41b724` | **COPY** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x41b72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x3b500, 8)` | Direct function call |
| 36 | `0x41b72c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41b72c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41b738` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Left bit shift |
| 39 | `0x41b738` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 40 | `0x41b73c` | **INT_SRIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100000bc, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 41 | `0x41b73c` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 42 | `0x41b740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x41b740` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41b740` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41b744` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x41b744` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x41b754` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 48 | `0x41b754` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41b754` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41b758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 51 | `0x41b758` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x41b768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x41b768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x41b76c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c4, 8)...` | Indirect (virtual/computed) function call |
| 55 | `0x41b76c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41b76c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41b76c` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x41b770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 59 | `0x41b770` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x41b77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x41b77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x41b780` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x41b780` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41b780` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41b784` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x41b784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x41b784` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41b784` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41b788` | **BRANCH** | `` | `(ram, 0x41b790, 1)` | Unconditional jump to target address |
| 70 | `0x41b78c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x41b790` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 72 | `0x41b790` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x41b790` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x41b790` | **MULTIEQUAL** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x41b7a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x41b7a4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 77 | `0x41b7a4` | **COPY** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 31 | 31 | 0 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 113 | 395 | 282 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 88 | 538 | 450 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 69 | 332 | 263 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 82 | 332 | 250 |
| pcVar2 | (register, 0x40b0, 8) | ? | — | 147 | 395 | 248 |
| pcVar2 | (register, 0x40b0, 8) | ? | — | 175 | 395 | 220 |
| sVar3 | (register, 0x4000, 8) | ? | — | 99 | 397 | 298 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 45 | 541 | 496 |
| __haystack | (register, 0x4000, 8) | ? | — | 58 | 537 | 479 |
| __s | (unique, 0x3b500, 8) | ? | — | 99 | 214 | 115 |
| __s | (unique, 0x100000a4, 8) | ? | — | 214 | 537 | 323 |
| __s | (unique, 0x100000ac, 8) | ? | — | 214 | 538 | 324 |
| this | (register, 0x4000, 8) | ? | — | 33 | 535 | 502 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | OSFileArchive | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| p_Var1 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| __haystack | char * | (register, 0x4000, 8) |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4000, 8) | 0x41b720 | INT_NOTEQUAL@0x41b720, COPY@0x41b724 |
| pcVar2 | (register, 0x40b0, 8) | 0x41b790 | COPY@0x41b790 |
| __s | (unique, 0x3b500, 8) | 0x41b724 | CALL@0x41b72c, CALL@0x41b754 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b6a0 | — |
| block_1 | BlockNode | B1 | 0x41b78c | — |
| block_2 | BlockNode | B2 | 0x41b6e4 | — |
| block_3 | BlockNode | B3 | 0x41b710 | — |
| block_4 | BlockNode | B4 | 0x41b720 | — |
| block_5 | BlockNode | B5 | 0x41b724 | — |
| block_6 | BlockNode | B6 | 0x41b724 | — |
| block_7 | BlockNode | B7 | 0x41b790 | — |
| stmt_0 | StmtNode | assignment | 0x41b6b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x41b6b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b6b8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b6b8 | 3 |
| expr_7 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41b6d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_10 | StmtNode | assignment | 0x41b6d8 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b6d8 | 6 |
| expr_13 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b6e0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x41b6e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x41b78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x41b6e4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b6e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x41b6f4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b6f4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41b6f8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x41b6f8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41b6f8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41b6f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x41b708 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x41b708 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41b708 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41b708 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (const, 0x8377f5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41b70c | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x41b70c | 22 |
| expr_45 | ExprNode | None (ram, 0x41b720, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x41b71c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x41b71c | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41b71c | 25 |
| expr_51 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41b71c | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (const, 0x8377fe, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41b720 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41b720 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41b720 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41b720 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x41b724 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x41b724 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a4, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41b724 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41b724 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x41b72c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x3b500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41b72c | 36 |
| expr_73 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41b72c | 37 |
| expr_75 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41b738 | 38 |
| expr_77 | ExprNode | (unique, 0x8800, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41b738 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x100000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41b73c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bc, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41b73c | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | call | 0x41b740 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41b740 | 43 |
| expr_87 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41b740 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41b744 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41b744 | 46 |
| expr_93 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x41b754 | 47 |
| expr_95 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (regist... | — | — |
| stmt_96 | StmtNode | assignment | 0x41b754 | 48 |
| expr_97 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41b754 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | load | 0x41b758 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41b758 | 51 |
| expr_103 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x41b768 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41b768 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_108 | StmtNode | call | 0x41b76c | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c4, 8), (... | — | — |
| stmt_110 | StmtNode | assignment | 0x41b76c | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41b76c | 56 |
| expr_113 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41b76c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x41b770 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41b770 | 59 |
| expr_119 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x41b77c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41b77c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x41b780 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41b780 | 63 |
| expr_127 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41b780 | 64 |
| expr_129 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x8a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41b784 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | store | 0x41b784 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x41b784 | 67 |
| expr_135 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41b784 | 68 |
| expr_137 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x91, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x41b788 | 69 |
| expr_139 | ExprNode | None (ram, 0x41b790, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x41b78c | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41b790 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41b790 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41b790 | 73 |
| expr_147 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41b790 | 74 |
| expr_149 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x41b7a4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41b7a4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41b7a4 | 77 |
| expr_155 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b6b4 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x41b6b8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 2 | 0x41b6b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x21, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x21, 4) | inferred |
| 3 | 0x41b6b8 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x21, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x21, 4) | inferred |
| 4 | 0x41b6d8 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5e0, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 5 | 0x41b6d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x41b6d8 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x2d, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x2d, 4) | inferred |
| 7 | 0x41b6e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x41b6e0 | if ((unique, 0x31600, 1)) goto (ram, 0x41b78c, 1) |  | (ram, 0x41b78c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x41b6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 10 | 0x41b6e4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x41b6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x41b6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 13 | 0x41b6f8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000b4, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000b4, ... | inferred |
| 14 | 0x41b6f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x41b6f8 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x3a, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x41b6f8 | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x41b708 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000064, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | inferred |
| 18 | 0x41b708 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 19 | 0x41b708 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x45, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x45, 4) | inferred |
| 20 | 0x41b708 | (unique, 0x10000064, 8) = copy((const, 0x8377f5, 8)) | (unique, 0x10000064, 8) | (const, 0x8377f5, 8) | inferred |
| 21 | 0x41b70c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x41b70c | if ((unique, 0x31400, 1)) goto (ram, 0x41b720, 1) |  | (ram, 0x41b720, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x41b71c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8) | inferred |
| 24 | 0x41b71c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x52, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x52, 4) | inferred |
| 25 | 0x41b71c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x52, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x52, 4) | inferred |
| 26 | 0x41b71c | (unique, 0x1000006c, 8) = copy((const, 0x8377fe, 8)) | (unique, 0x1000006c, 8) | (const, 0x8377fe, 8) | inferred |
| 27 | 0x41b720 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x41b720 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x41b720 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 30 | 0x41b720 | (ram, 0x9bd5e0, 8) = phi((ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8) | inferred |
| 31 | 0x41b724 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x41b724 | (unique, 0x3b500, 8) = phi((unique, 0x100000a4, 8), (unique, 0x100000ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a4, 8), (unique, 0x100000ac, 8) | inferred |
| 33 | 0x41b724 | (unique, 0x100000a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x41b724 | (unique, 0x100000ac, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x41b72c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x3b500, 8) | inferred |
| 36 | 0x41b72c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x63, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x63, 4) | inferred |
| 37 | 0x41b72c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x63, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x63, 4) | inferred |
| 38 | 0x41b738 | (unique, 0x8800, 8) = int_left((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 39 | 0x41b738 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 40 | 0x41b73c | (register, 0x4000, 8) = int_sright((unique, 0x100000bc, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000bc, 8), (const, 0x20, 8) | inferred |
| 41 | 0x41b73c | (unique, 0x100000bc, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000bc, 8) | (unique, 0x24100, 8) | inferred |
| 42 | 0x41b740 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x41b740 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x71, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x71, 4) | inferred |
| 44 | 0x41b740 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x71, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x71, 4) | inferred |
| 45 | 0x41b744 | (register, 0x40c0, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x40c0, 8) | (register, 0x40c0, 4) | inferred |
| 46 | 0x41b744 | (register, 0x40c0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x41b754 | (ram, 0x32f890, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (register, 0x40c0, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (r... | inferred |
| 48 | 0x41b754 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x77, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x77, 4) | inferred |
| 49 | 0x41b754 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x77, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x77, 4) | inferred |
| 50 | 0x41b758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 51 | 0x41b758 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x41b768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x41b768 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 54 | 0x41b76c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c4, ... | inferred |
| 55 | 0x41b76c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x81, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x81, 4) | inferred |
| 56 | 0x41b76c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x81, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x81, 4) | inferred |
| 57 | 0x41b76c | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x41b770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 59 | 0x41b770 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x41b77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x41b77c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 62 | 0x41b780 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x41b780 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8a, 4) | inferred |
| 64 | 0x41b780 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x8a, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x8a, 4) | inferred |
| 65 | 0x41b784 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 66 | 0x41b784 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 67 | 0x41b784 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x91, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x91, 4) | inferred |
| 68 | 0x41b784 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x91, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x91, 4) | inferred |
| 69 | 0x41b788 | branch((ram, 0x41b790, 1)) |  | (ram, 0x41b790, 1) | inferred |
| 70 | 0x41b78c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x41b790 | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 72 | 0x41b790 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 73 | 0x41b790 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 74 | 0x41b790 | (ram, 0x9bd5e0, 8) = phi((ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (ram, 0x9bd5e0, 8) | inferred |
| 75 | 0x41b7a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x41b7a4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 77 | 0x41b7a4 | (ram, 0x9bd5e0, 8) = copy((ram, 0x9bd5e0, 8)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x41b6a0\n0x41b6e0"]
    BB1["Block 1\n0x41b78c\n0x41b78c"]
    BB2["Block 2\n0x41b6e4\n0x41b70c"]
    BB3["Block 3\n0x41b710\n0x41b71c"]
    BB4["Block 4\n0x41b720\n0x41b724"]
    BB5["Block 5\n0x41b724\n0x41b724"]
    BB6["Block 6\n0x41b724\n0x41b788"]
    BB7["Block 7\n0x41b790\n0x41b7a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b6a0 | 0x41b6e0 | 0 | 2 |
| 1 | 0x41b78c | 0x41b78c | 1 | 1 |
| 2 | 0x41b6e4 | 0x41b70c | 1 | 2 |
| 3 | 0x41b710 | 0x41b71c | 1 | 1 |
| 4 | 0x41b720 | 0x41b724 | 2 | 2 |
| 5 | 0x41b724 | 0x41b724 | 1 | 1 |
| 6 | 0x41b724 | 0x41b788 | 2 | 1 |
| 7 | 0x41b790 | 0x41b7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41b6a0\n0x41b6e3"]
    BB1["Block 1\n0x41b6e4\n0x41b70f"]
    BB2["Block 2\n0x41b710\n0x41b71f"]
    BB3["Block 3\n0x41b720\n0x41b78b"]
    BB4["Block 4\n0x41b78c\n0x41b78f"]
    BB5["Block 5\n0x41b790\n0x41b7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b6a0 | 0x41b6e3 | 17 |
| 1 | 0x41b6e4 | 0x41b70f | 11 |
| 2 | 0x41b710 | 0x41b71f | 4 |
| 3 | 0x41b720 | 0x41b78b | 27 |
| 4 | 0x41b78c | 0x41b78f | 1 |
| 5 | 0x41b790 | 0x41b7a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | OSFileArchive |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_FileGetArchiveName["AND_FileGetArchiveName"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_FileGetArchiveName -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_FileGetArchiveName -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_FileGetArchiveName --->|"indirect"| None_callee
    strstr_callee["strstr"]
    AND_FileGetArchiveName -->|"call"| strstr_callee
    strstr_callee["strstr"]
    AND_FileGetArchiveName -->|"call"| strstr_callee
    strlen_callee["strlen"]
    AND_FileGetArchiveName -->|"call"| strlen_callee
    malloc_callee["malloc"]
    AND_FileGetArchiveName -->|"call"| malloc_callee
    strncpy_callee["strncpy"]
    AND_FileGetArchiveName -->|"call"| strncpy_callee
    None_callee[""]
    AND_FileGetArchiveName --->|"indirect"| None_callee
    None_callee[""]
    AND_FileGetArchiveName --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41b6b8` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x41b6d8` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b6f8` | Yes | No |  |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41b708` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41b71c` | No | Yes | strstr |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41b72c` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41b740` | No | Yes | malloc |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x41b754` | No | Yes | strncpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b76c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b780` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce98` | — | — | INDIRECTION | No | Yes |
| `0x8a0a40` | — | — | DATA | No | Yes |
| `0x41b69c` | OS_FileGetArchiveName | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AND_FileGetArchiveName | — | WRITE | Yes | Yes |
