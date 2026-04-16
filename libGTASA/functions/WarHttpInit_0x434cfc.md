# Function: `WarHttpInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434cfc` |
| **Signature** | `void WarHttpInit(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x434cfc` .. `0x434e4f` |

## Function Metadata

**Comment:**

war_http.cpp:30
DWARF DIE: 251c2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434cfc
 * Signature: void WarHttpInit(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_http.cpp:30
   DWARF DIE: 251c2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarHttpInit(JNIEnv_conflict *env)

{
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  s_warHttp_class = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarHttp");
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
  s_warHttp_class =
       (jclass_conflict)(*env->functions->NewGlobalRef)(env,(jobject_conflict)s_warHttp_class);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttp_ctor =
       (*env->functions->GetMethodID)
                 (env,s_warHttp_class,"<init>","(Lcom/wardrumstudios/utils/WarBase;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpGet = (*env->functions->GetMethodID)
                           (env,s_warHttp_class,"HttpGet","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpPost =
       (*env->functions->GetMethodID)
                 (env,s_warHttp_class,"HttpPost","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warHttpGetData =
       (*env->functions->GetMethodID)(env,s_warHttp_class,"HttpGetData","(Ljava/lang/String;)[B");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_warAddLineFeeds =
       (*env->functions->GetMethodID)(env,s_warHttp_class,"AddHttpGetLineFeeds","(Z)V");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 1 | `0x434d10` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x434d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x434d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x434d20` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x434d20` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x434d20` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x434d20` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x434d20` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x434d20` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x434d20` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x434d20` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x8386cb, 8)` | Direct copy/assignment of a value |
| 12 | `0x434d3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 13 | `0x434d3c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x434d40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x434d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x434d44` | **CALLIND** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x10000107, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x434d44` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(register, 0x4000, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x434d44` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x434d44` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x434d44` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x434d44` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x434d44` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x434d44` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x434d44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 25 | `0x434d50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 26 | `0x434d50` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x434d60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x434d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x434d70` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 30 | `0x434d70` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(register, 0x4000, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x434d70` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x434d70` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x434d70` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x434d70` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x434d70` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x434d70` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x836770, 8)` | Direct copy/assignment of a value |
| 37 | `0x434d70` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x8386ec, 8)` | Direct copy/assignment of a value |
| 38 | `0x434d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 39 | `0x434d8c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x434d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x434d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x434da4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (un...` | Indirect (virtual/computed) function call |
| 43 | `0x434da4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x434da4` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x434da4` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x434da4` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x434da4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x434da4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(register, 0x4000, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x434da4` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x837eff, 8)` | Direct copy/assignment of a value |
| 50 | `0x434da4` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x838712, 8)` | Direct copy/assignment of a value |
| 51 | `0x434dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 52 | `0x434dc0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x434dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x434dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x434dd0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (un...` | Indirect (virtual/computed) function call |
| 56 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(register, 0x4000, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x434dd0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x434dd0` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x837eff, 8)` | Direct copy/assignment of a value |
| 63 | `0x434dd0` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x83871a, 8)` | Direct copy/assignment of a value |
| 64 | `0x434dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 65 | `0x434dec` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x434dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x434dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x434e00` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (un...` | Indirect (virtual/computed) function call |
| 69 | `0x434e00` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x434e00` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x434e00` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(register, 0x4000, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x434e00` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x434e00` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x434e00` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x434e00` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x838723, 8)` | Direct copy/assignment of a value |
| 76 | `0x434e00` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x83872f, 8)` | Direct copy/assignment of a value |
| 77 | `0x434e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 78 | `0x434e1c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x434e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x434e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x434e30` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (un...` | Indirect (virtual/computed) function call |
| 82 | `0x434e30` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x434e30` | **INDIRECT** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x434e30` | **INDIRECT** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x434e30` | **INDIRECT** | `(ram, 0x9bddc0, 8)` | `(register, 0x4000, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x434e30` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x434e30` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x434e30` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 89 | `0x434e30` | **COPY** | `(unique, 0x1000008f, 8)` | `(const, 0x838746, 8)` | Direct copy/assignment of a value |
| 90 | `0x434e44` | **COPY** | `(ram, 0x9bddc8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x434e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x434e4c` | **COPY** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8)` | Direct copy/assignment of a value |
| 93 | `0x434e4c` | **COPY** | `(ram, 0x9bddb0, 8)` | `(ram, 0x9bddb0, 8)` | Direct copy/assignment of a value |
| 94 | `0x434e4c` | **COPY** | `(ram, 0x9bddb8, 8)` | `(ram, 0x9bddb8, 8)` | Direct copy/assignment of a value |
| 95 | `0x434e4c` | **COPY** | `(ram, 0x9bddc0, 8)` | `(ram, 0x9bddc0, 8)` | Direct copy/assignment of a value |
| 96 | `0x434e4c` | **COPY** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8)` | Direct copy/assignment of a value |
| 97 | `0x434e4c` | **COPY** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | 37 | 418 | 381 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434cfc | — |
| stmt_0 | StmtNode | load | 0x434d10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x434d10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x434d1c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x434d1c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x434d20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x434d20 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x434d20 | 6 |
| expr_13 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x434d20 | 7 |
| expr_15 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x434d20 | 8 |
| expr_17 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x434d20 | 9 |
| expr_19 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x434d20 | 10 |
| expr_21 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x434d20 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (const, 0x8386cb, 8) | — | — |
| stmt_24 | StmtNode | load | 0x434d3c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x434d3c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x434d40 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x434d40 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x434d44 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_34 | StmtNode | assignment | 0x434d44 | 17 |
| expr_35 | ExprNode | (ram, 0x9bdda8, 8) (register, 0x4000, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x434d44 | 18 |
| expr_37 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x434d44 | 19 |
| expr_39 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x434d44 | 20 |
| expr_41 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x434d44 | 21 |
| expr_43 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x434d44 | 22 |
| expr_45 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x434d44 | 23 |
| expr_47 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x434d44 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_50 | StmtNode | load | 0x434d50 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x434d50 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x434d60 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x434d60 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_58 | StmtNode | call | 0x434d70 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x434d70 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdda8, 8) (register, 0x4000, 8), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x434d70 | 31 |
| expr_63 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x434d70 | 32 |
| expr_65 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x434d70 | 33 |
| expr_67 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x434d70 | 34 |
| expr_69 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x434d70 | 35 |
| expr_71 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x434d70 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003f, 8) (const, 0x836770, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x434d70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000067, 8) (const, 0x8386ec, 8) | — | — |
| stmt_76 | StmtNode | load | 0x434d8c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x434d8c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x434d9c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x434d9c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_84 | StmtNode | call | 0x434da4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_86 | StmtNode | assignment | 0x434da4 | 43 |
| expr_87 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x434da4 | 44 |
| expr_89 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x434da4 | 45 |
| expr_91 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x434da4 | 46 |
| expr_93 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x434da4 | 47 |
| expr_95 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x434da4 | 48 |
| expr_97 | ExprNode | (ram, 0x9bddd0, 8) (register, 0x4000, 8), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x434da4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000047, 8) (const, 0x837eff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x434da4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006f, 8) (const, 0x838712, 8) | — | — |
| stmt_102 | StmtNode | load | 0x434dc0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x434dc0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x434dcc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x434dcc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_110 | StmtNode | call | 0x434dd0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_112 | StmtNode | assignment | 0x434dd0 | 56 |
| expr_113 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x88, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x434dd0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bddb0, 8) (register, 0x4000, 8), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x434dd0 | 58 |
| expr_117 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x434dd0 | 59 |
| expr_119 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x434dd0 | 60 |
| expr_121 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x434dd0 | 61 |
| expr_123 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x88, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x434dd0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000004f, 8) (const, 0x837eff, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x434dd0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000077, 8) (const, 0x83871a, 8) | — | — |
| stmt_128 | StmtNode | load | 0x434dec | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x434dec | 65 |
| expr_131 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x434dfc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x434dfc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_136 | StmtNode | call | 0x434e00 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_138 | StmtNode | assignment | 0x434e00 | 69 |
| expr_139 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xa7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x434e00 | 70 |
| expr_141 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0xa7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x434e00 | 71 |
| expr_143 | ExprNode | (ram, 0x9bddb8, 8) (register, 0x4000, 8), (const, 0xa7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x434e00 | 72 |
| expr_145 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8), (const, 0xa7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x434e00 | 73 |
| expr_147 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0xa7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x434e00 | 74 |
| expr_149 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xa7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x434e00 | 75 |
| expr_151 | ExprNode | (unique, 0x1000007f, 8) (const, 0x838723, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x434e00 | 76 |
| expr_153 | ExprNode | (unique, 0x10000087, 8) (const, 0x83872f, 8) | — | — |
| stmt_154 | StmtNode | load | 0x434e1c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x434e1c | 78 |
| expr_157 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x434e2c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x434e2c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_162 | StmtNode | call | 0x434e30 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_164 | StmtNode | assignment | 0x434e30 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0xc6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x434e30 | 83 |
| expr_167 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8), (const, 0xc6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x434e30 | 84 |
| expr_169 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8), (const, 0xc6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x434e30 | 85 |
| expr_171 | ExprNode | (ram, 0x9bddc0, 8) (register, 0x4000, 8), (const, 0xc6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x434e30 | 86 |
| expr_173 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0xc6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x434e30 | 87 |
| expr_175 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0xc6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x434e30 | 88 |
| expr_177 | ExprNode | (unique, 0x10000057, 8) (const, 0x8380af, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x434e30 | 89 |
| expr_179 | ExprNode | (unique, 0x1000008f, 8) (const, 0x838746, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x434e44 | 90 |
| expr_181 | ExprNode | (ram, 0x9bddc8, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x434e4c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x434e4c | 92 |
| expr_185 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x434e4c | 93 |
| expr_187 | ExprNode | (ram, 0x9bddb0, 8) (ram, 0x9bddb0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x434e4c | 94 |
| expr_189 | ExprNode | (ram, 0x9bddb8, 8) (ram, 0x9bddb8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x434e4c | 95 |
| expr_191 | ExprNode | (ram, 0x9bddc0, 8) (ram, 0x9bddc0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x434e4c | 96 |
| expr_193 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x434e4c | 97 |
| expr_195 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 1 | 0x434d10 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x434d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x434d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 4 | 0x434d20 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000005f, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8) | inferred |
| 5 | 0x434d20 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x25, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x25, 4) | inferred |
| 6 | 0x434d20 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0x25, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0x25, 4) | inferred |
| 7 | 0x434d20 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x25, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x25, 4) | inferred |
| 8 | 0x434d20 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x25, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x434d20 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x25, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x25, 4) | inferred |
| 10 | 0x434d20 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x25, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x434d20 | (unique, 0x1000005f, 8) = copy((const, 0x8386cb, 8)) | (unique, 0x1000005f, 8) | (const, 0x8386cb, 8) | inferred |
| 12 | 0x434d3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 13 | 0x434d3c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x434d40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x434d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x434d44 | (unique, 0x1000010f, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (unique, 0x10000107, 8)) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x10000107, 8) | inferred |
| 17 | 0x434d44 | (ram, 0x9bdda8, 8) = indirect((register, 0x4000, 8), (const, 0x34, 4)) | (ram, 0x9bdda8, 8) | (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 18 | 0x434d44 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0x34, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0x34, 4) | inferred |
| 19 | 0x434d44 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x34, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x34, 4) | inferred |
| 20 | 0x434d44 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x34, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x34, 4) | inferred |
| 21 | 0x434d44 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x34, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x34, 4) | inferred |
| 22 | 0x434d44 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x34, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x34, 4) | inferred |
| 23 | 0x434d44 | (unique, 0x10000107, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x434d44 | (register, 0x4000, 8) = cast((unique, 0x1000010f, 8)) | (register, 0x4000, 8) | (unique, 0x1000010f, 8) | inferred |
| 25 | 0x434d50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 26 | 0x434d50 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x434d60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x434d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 29 | 0x434d70 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (unique, 0x10000067, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 30 | 0x434d70 | (ram, 0x9bdda8, 8) = indirect((register, 0x4000, 8), (const, 0x50, 4)) | (ram, 0x9bdda8, 8) | (register, 0x4000, 8), (const, 0x50, 4) | inferred |
| 31 | 0x434d70 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0x50, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0x50, 4) | inferred |
| 32 | 0x434d70 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x50, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x50, 4) | inferred |
| 33 | 0x434d70 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x50, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x50, 4) | inferred |
| 34 | 0x434d70 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x50, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x50, 4) | inferred |
| 35 | 0x434d70 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x50, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x50, 4) | inferred |
| 36 | 0x434d70 | (unique, 0x1000003f, 8) = copy((const, 0x836770, 8)) | (unique, 0x1000003f, 8) | (const, 0x836770, 8) | inferred |
| 37 | 0x434d70 | (unique, 0x10000067, 8) = copy((const, 0x8386ec, 8)) | (unique, 0x10000067, 8) | (const, 0x8386ec, 8) | inferred |
| 38 | 0x434d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 39 | 0x434d8c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x434d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x434d9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 42 | 0x434da4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (unique, 0x1000006f, 8), (unique, 0x10000047, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (... | inferred |
| 43 | 0x434da4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x70, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x70, 4) | inferred |
| 44 | 0x434da4 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0x70, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0x70, 4) | inferred |
| 45 | 0x434da4 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x70, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x70, 4) | inferred |
| 46 | 0x434da4 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x70, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x70, 4) | inferred |
| 47 | 0x434da4 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x70, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x70, 4) | inferred |
| 48 | 0x434da4 | (ram, 0x9bddd0, 8) = indirect((register, 0x4000, 8), (const, 0x70, 4)) | (ram, 0x9bddd0, 8) | (register, 0x4000, 8), (const, 0x70, 4) | inferred |
| 49 | 0x434da4 | (unique, 0x10000047, 8) = copy((const, 0x837eff, 8)) | (unique, 0x10000047, 8) | (const, 0x837eff, 8) | inferred |
| 50 | 0x434da4 | (unique, 0x1000006f, 8) = copy((const, 0x838712, 8)) | (unique, 0x1000006f, 8) | (const, 0x838712, 8) | inferred |
| 51 | 0x434dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 52 | 0x434dc0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x434dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x434dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 55 | 0x434dd0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (unique, 0x10000077, 8), (unique, 0x1000004f, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (... | inferred |
| 56 | 0x434dd0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x88, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x88, 4) | inferred |
| 57 | 0x434dd0 | (ram, 0x9bddb0, 8) = indirect((register, 0x4000, 8), (const, 0x88, 4)) | (ram, 0x9bddb0, 8) | (register, 0x4000, 8), (const, 0x88, 4) | inferred |
| 58 | 0x434dd0 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0x88, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0x88, 4) | inferred |
| 59 | 0x434dd0 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0x88, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0x88, 4) | inferred |
| 60 | 0x434dd0 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x88, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x88, 4) | inferred |
| 61 | 0x434dd0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x88, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x88, 4) | inferred |
| 62 | 0x434dd0 | (unique, 0x1000004f, 8) = copy((const, 0x837eff, 8)) | (unique, 0x1000004f, 8) | (const, 0x837eff, 8) | inferred |
| 63 | 0x434dd0 | (unique, 0x10000077, 8) = copy((const, 0x83871a, 8)) | (unique, 0x10000077, 8) | (const, 0x83871a, 8) | inferred |
| 64 | 0x434dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 65 | 0x434dec | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x434dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x434dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 68 | 0x434e00 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (... | inferred |
| 69 | 0x434e00 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xa7, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xa7, 4) | inferred |
| 70 | 0x434e00 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0xa7, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0xa7, 4) | inferred |
| 71 | 0x434e00 | (ram, 0x9bddb8, 8) = indirect((register, 0x4000, 8), (const, 0xa7, 4)) | (ram, 0x9bddb8, 8) | (register, 0x4000, 8), (const, 0xa7, 4) | inferred |
| 72 | 0x434e00 | (ram, 0x9bddc0, 8) = indirect((ram, 0x9bddc0, 8), (const, 0xa7, 4)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8), (const, 0xa7, 4) | inferred |
| 73 | 0x434e00 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0xa7, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0xa7, 4) | inferred |
| 74 | 0x434e00 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xa7, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xa7, 4) | inferred |
| 75 | 0x434e00 | (unique, 0x1000007f, 8) = copy((const, 0x838723, 8)) | (unique, 0x1000007f, 8) | (const, 0x838723, 8) | inferred |
| 76 | 0x434e00 | (unique, 0x10000087, 8) = copy((const, 0x83872f, 8)) | (unique, 0x10000087, 8) | (const, 0x83872f, 8) | inferred |
| 77 | 0x434e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 78 | 0x434e1c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x434e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x434e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 81 | 0x434e30 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (unique, 0x1000008f, 8), (unique, 0x10000057, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (... | inferred |
| 82 | 0x434e30 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0xc6, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0xc6, 4) | inferred |
| 83 | 0x434e30 | (ram, 0x9bddb0, 8) = indirect((ram, 0x9bddb0, 8), (const, 0xc6, 4)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8), (const, 0xc6, 4) | inferred |
| 84 | 0x434e30 | (ram, 0x9bddb8, 8) = indirect((ram, 0x9bddb8, 8), (const, 0xc6, 4)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8), (const, 0xc6, 4) | inferred |
| 85 | 0x434e30 | (ram, 0x9bddc0, 8) = indirect((register, 0x4000, 8), (const, 0xc6, 4)) | (ram, 0x9bddc0, 8) | (register, 0x4000, 8), (const, 0xc6, 4) | inferred |
| 86 | 0x434e30 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0xc6, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0xc6, 4) | inferred |
| 87 | 0x434e30 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0xc6, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0xc6, 4) | inferred |
| 88 | 0x434e30 | (unique, 0x10000057, 8) = copy((const, 0x8380af, 8)) | (unique, 0x10000057, 8) | (const, 0x8380af, 8) | inferred |
| 89 | 0x434e30 | (unique, 0x1000008f, 8) = copy((const, 0x838746, 8)) | (unique, 0x1000008f, 8) | (const, 0x838746, 8) | inferred |
| 90 | 0x434e44 | (ram, 0x9bddc8, 8) = copy((register, 0x4000, 8)) | (ram, 0x9bddc8, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x434e4c | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x434e4c | (ram, 0x9bdda8, 8) = copy((ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8) | inferred |
| 93 | 0x434e4c | (ram, 0x9bddb0, 8) = copy((ram, 0x9bddb0, 8)) | (ram, 0x9bddb0, 8) | (ram, 0x9bddb0, 8) | inferred |
| 94 | 0x434e4c | (ram, 0x9bddb8, 8) = copy((ram, 0x9bddb8, 8)) | (ram, 0x9bddb8, 8) | (ram, 0x9bddb8, 8) | inferred |
| 95 | 0x434e4c | (ram, 0x9bddc0, 8) = copy((ram, 0x9bddc0, 8)) | (ram, 0x9bddc0, 8) | (ram, 0x9bddc0, 8) | inferred |
| 96 | 0x434e4c | (ram, 0x9bddc8, 8) = copy((ram, 0x9bddc8, 8)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8) | inferred |
| 97 | 0x434e4c | (ram, 0x9bddd0, 8) = copy((ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8) | inferred |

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
    BB0["Block 0\n0x434cfc\n0x434e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434cfc | 0x434e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x434cfc\n0x434e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434cfc | 0x434e4f | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarHttpInit["WarHttpInit"]
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
    None_callee[""]
    WarHttpInit --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434d20` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x434d44` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x434d70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434da4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434dd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434e00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434e30` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd50` | — | — | INDIRECTION | No | Yes |
| `0x8a48b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarHttpInit | — | WRITE | Yes | Yes |
