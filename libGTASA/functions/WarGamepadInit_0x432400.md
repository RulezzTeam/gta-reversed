# Function: `WarGamepadInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432400` |
| **Signature** | `void WarGamepadInit(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x432400` .. `0x43256b` |

## Function Metadata

**Comment:**

war_gamepad.cpp:28
DWARF DIE: 24e371
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432400
 * Signature: void WarGamepadInit(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: /DWARF/jni.h/JNINativeMethod
pack()
Structure JNINativeMethod {
   0   char *   8   name   ""
   8   | /DWARF/jni.h/JNINativeMethod
pack()
Structure JNINativeMethod {
   0   char *   8   name   ""
   8   char *   8   signature   ""
   16   void *   8   fnPtr   ""
}
Length: 24 Alignment: 8
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 */

/* war_gamepad.cpp:28
   DWARF DIE: 24e371
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGamepadInit(JNIEnv_conflict *env)

{
  jclass_conflict p_Var1;
  JNINativeMethod local_50;
  
                    /* Unresolved local var: JNINativeMethod[1] methods@[DW_OP_breg31(sp): 0]
                       Unresolved local var: jclass.conflict WarGamepad_class@[???] */
  __android_log_print(3,"WarGamepad","JNI Init");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var1 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarGamepad");
                    /* Begin: inline jint RegisterNatives(_JNIEnv * this, jclass.conflict clazz,
                       JNINativeMethod * methods, jint nMethods) */
  local_50.fnPtr = WarGamepad_ProcessTouchpadAsPointer;
  local_50.signature = "(Landroid/view/ViewParent;Z)Z";
  local_50.name = "processTouchpadAsPointer";
  (*env->functions->RegisterNatives)(env,p_Var1,&local_50,1);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadType = (*env->functions->GetMethodID)(env,p_Var1,"GetGamepadType","(I)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadButtons = (*env->functions->GetMethodID)(env,p_Var1,"GetGamepadButtons","(I)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadAxis = (*env->functions->GetMethodID)(env,p_Var1,"GetGamepadAxis","(II)F");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getGamepadTrack = (*env->functions->GetMethodID)(env,p_Var1,"GetGamepadTrack","(III)I");
  __android_log_print(3,"WarGamepad","JNI Done Init");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432400` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x432430` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000094, 8), (unique...` | Direct function call |
| 2 | `0x432430` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x432430` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x432430` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x432430` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x432430` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x837fc8, 8)` | Direct copy/assignment of a value |
| 7 | `0x432430` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x837fea, 8)` | Direct copy/assignment of a value |
| 8 | `0x432434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 9 | `0x432434` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x432444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x432444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x432448` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000084, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x432448` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x432448` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x432448` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x432448` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x432448` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x837fd1, 8)` | Direct copy/assignment of a value |
| 18 | `0x432464` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8), (const, 0x43256c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x432468` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x83800e, 8)` | Direct copy/assignment of a value |
| 20 | `0x432468` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x837ff5, 8)` | Direct copy/assignment of a value |
| 21 | `0x43246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 22 | `0x43246c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x43247c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x43247c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x432480` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 26 | `0x432480` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x432480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x432480` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x432480` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x432480` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x432480` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x432480` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x432484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 34 | `0x432484` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x432494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x432494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4324a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 38 | `0x4324a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4324a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4324a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4324a8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4324a8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4324a8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4324a8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4324a8` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x837349, 8)` | Direct copy/assignment of a value |
| 46 | `0x4324a8` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x83802c, 8)` | Direct copy/assignment of a value |
| 47 | `0x4324c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 48 | `0x4324c4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4324d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4324d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4324d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 52 | `0x4324d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4324d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4324d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4324d4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(register, 0x4000, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4324d4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4324d4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4324d4` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4324d4` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x837349, 8)` | Direct copy/assignment of a value |
| 60 | `0x4324d4` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x83803b, 8)` | Direct copy/assignment of a value |
| 61 | `0x4324f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 62 | `0x4324f0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x432500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x432500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x432504` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 66 | `0x432504` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x432504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x432504` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x432504` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x432504` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(register, 0x4000, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x432504` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x432504` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x432504` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x83804d, 8)` | Direct copy/assignment of a value |
| 74 | `0x432504` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x83805c, 8)` | Direct copy/assignment of a value |
| 75 | `0x432520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 76 | `0x432520` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x432530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x432530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x432534` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 80 | `0x432534` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x432534` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x432534` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x432534` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x432534` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x432534` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(register, 0x4000, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x432534` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x432534` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x836792, 8)` | Direct copy/assignment of a value |
| 88 | `0x432534` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x838062, 8)` | Direct copy/assignment of a value |
| 89 | `0x432554` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a4, 8), (unique...` | Direct function call |
| 90 | `0x432554` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x432554` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x432554` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x432554` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x432554` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x432554` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x432554` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(register, 0x4000, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x432554` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x837fea, 8)` | Direct copy/assignment of a value |
| 98 | `0x432554` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x838072, 8)` | Direct copy/assignment of a value |
| 99 | `0x432568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x432568` | **COPY** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8)` | Direct copy/assignment of a value |
| 101 | `0x432568` | **COPY** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8)` | Direct copy/assignment of a value |
| 102 | `0x432568` | **COPY** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8)` | Direct copy/assignment of a value |
| 103 | `0x432568` | **COPY** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | 64 | 528 | 464 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 270 | 395 | 125 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 395 | 396 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 396 | 397 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 397 | 398 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 398 | 399 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 399 | 400 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 400 | 400 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 64 | 203 | 139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432400 | — |
| stmt_0 | StmtNode | assignment | 0x432400 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x432430 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000094, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x432430 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x432430 | 3 |
| expr_7 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x432430 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x432430 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x432430 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (const, 0x837fc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x432430 | 7 |
| expr_15 | ExprNode | (unique, 0x10000094, 8) (const, 0x837fea, 8) | — | — |
| stmt_16 | StmtNode | load | 0x432434 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x432434 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x432444 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x432444 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | call | 0x432448 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x432448 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x432448 | 14 |
| expr_29 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x432448 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x432448 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x432448 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (const, 0x837fd1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x432464 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8), (const, 0x43256c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x432468 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x83800e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x432468 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x837ff5, 8) | — | — |
| stmt_42 | StmtNode | load | 0x43246c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43246c | 22 |
| expr_45 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x43247c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43247c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x432480 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_52 | StmtNode | assignment | 0x432480 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x432480 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x432480 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x432480 | 29 |
| expr_59 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x432480 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x432480 | 31 |
| expr_63 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x432480 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | load | 0x432484 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x432484 | 34 |
| expr_69 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x432494 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x432494 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4324a8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x4324a8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4324a8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4324a8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4324a8 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4324a8 | 42 |
| expr_85 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4324a8 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4324a8 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4324a8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006c, 8) (const, 0x837349, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4324a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 8) (const, 0x83802c, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4324c4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4324c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4324d0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4324d0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4324d4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x4324d4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4324d4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4324d4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4324d4 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd558, 8) (register, 0x4000, 8), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4324d4 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x8f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4324d4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x8f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4324d4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4324d4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000074, 8) (const, 0x837349, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4324d4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b4, 8) (const, 0x83803b, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4324f0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4324f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x432500 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x432500 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_130 | StmtNode | call | 0x432504 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x432504 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xad, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x432504 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x432504 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x432504 | 69 |
| expr_139 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xad, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x432504 | 70 |
| expr_141 | ExprNode | (ram, 0x9bd560, 8) (register, 0x4000, 8), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x432504 | 71 |
| expr_143 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0xad, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x432504 | 72 |
| expr_145 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x432504 | 73 |
| expr_147 | ExprNode | (unique, 0x100000bc, 8) (const, 0x83804d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x432504 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c4, 8) (const, 0x83805c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x432520 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x432520 | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x432530 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x432530 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_158 | StmtNode | call | 0x432534 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x432534 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x432534 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x432534 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x432534 | 83 |
| expr_167 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xcb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x432534 | 84 |
| expr_169 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0xcb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x432534 | 85 |
| expr_171 | ExprNode | (ram, 0x9bd568, 8) (register, 0x4000, 8), (const, 0xcb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x432534 | 86 |
| expr_173 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0xcb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x432534 | 87 |
| expr_175 | ExprNode | (unique, 0x10000064, 8) (const, 0x836792, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x432534 | 88 |
| expr_177 | ExprNode | (unique, 0x100000cc, 8) (const, 0x838062, 8) | — | — |
| stmt_178 | StmtNode | call | 0x432554 | 89 |
| expr_179 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a4, 8), (unique, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x432554 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xde, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x432554 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x432554 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x432554 | 93 |
| expr_187 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xde, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x432554 | 94 |
| expr_189 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0xde, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x432554 | 95 |
| expr_191 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0xde, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x432554 | 96 |
| expr_193 | ExprNode | (ram, 0x9bd570, 8) (register, 0x4000, 8), (const, 0xde, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x432554 | 97 |
| expr_195 | ExprNode | (unique, 0x100000a4, 8) (const, 0x837fea, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x432554 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d4, 8) (const, 0x838072, 8) | — | — |
| stmt_198 | StmtNode | return | 0x432568 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x432568 | 100 |
| expr_201 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x432568 | 101 |
| expr_203 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x432568 | 102 |
| expr_205 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x432568 | 103 |
| expr_207 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432400 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x432430 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000094, 8), (unique, 0x1000007c, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000094, 8), (uniq... | inferred |
| 2 | 0x432430 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x30, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x30, 4) | inferred |
| 3 | 0x432430 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x30, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x30, 4) | inferred |
| 4 | 0x432430 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x30, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x30, 4) | inferred |
| 5 | 0x432430 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x30, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x30, 4) | inferred |
| 6 | 0x432430 | (unique, 0x1000007c, 8) = copy((const, 0x837fc8, 8)) | (unique, 0x1000007c, 8) | (const, 0x837fc8, 8) | inferred |
| 7 | 0x432430 | (unique, 0x10000094, 8) = copy((const, 0x837fea, 8)) | (unique, 0x10000094, 8) | (const, 0x837fea, 8) | inferred |
| 8 | 0x432434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 9 | 0x432434 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x432444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x432444 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x432448 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000084, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000084, 8) | inferred |
| 13 | 0x432448 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x40, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x40, 4) | inferred |
| 14 | 0x432448 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x40, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x40, 4) | inferred |
| 15 | 0x432448 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x40, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x40, 4) | inferred |
| 16 | 0x432448 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x40, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x40, 4) | inferred |
| 17 | 0x432448 | (unique, 0x10000084, 8) = copy((const, 0x837fd1, 8)) | (unique, 0x10000084, 8) | (const, 0x837fd1, 8) | inferred |
| 18 | 0x432464 | (stack, 0xffffffffffffffc0, 8) = ptrsub((const, 0x0, 8), (const, 0x43256c, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8), (const, 0x43256c, 8) | inferred |
| 19 | 0x432468 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x83800e, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x83800e, 8) | inferred |
| 20 | 0x432468 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x837ff5, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x837ff5, 8) | inferred |
| 21 | 0x43246c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 22 | 0x43246c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x43247c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x43247c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 25 | 0x432480 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 26 | 0x432480 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5e, 4) | inferred |
| 27 | 0x432480 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | inferred |
| 28 | 0x432480 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5e, 4) | inferred |
| 29 | 0x432480 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x5e, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x432480 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x5e, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x432480 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x5e, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x5e, 4) | inferred |
| 32 | 0x432480 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x5e, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x432484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 34 | 0x432484 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x432494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x432494 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 37 | 0x4324a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 38 | 0x4324a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | inferred |
| 39 | 0x4324a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | inferred |
| 40 | 0x4324a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | inferred |
| 41 | 0x4324a8 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x78, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x78, 4) | inferred |
| 42 | 0x4324a8 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x78, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x78, 4) | inferred |
| 43 | 0x4324a8 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x78, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x78, 4) | inferred |
| 44 | 0x4324a8 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x78, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x78, 4) | inferred |
| 45 | 0x4324a8 | (unique, 0x1000006c, 8) = copy((const, 0x837349, 8)) | (unique, 0x1000006c, 8) | (const, 0x837349, 8) | inferred |
| 46 | 0x4324a8 | (unique, 0x100000ac, 8) = copy((const, 0x83802c, 8)) | (unique, 0x100000ac, 8) | (const, 0x83802c, 8) | inferred |
| 47 | 0x4324c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 48 | 0x4324c4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4324d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4324d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 51 | 0x4324d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8), (unique, 0x10000074, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 52 | 0x4324d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4) | inferred |
| 53 | 0x4324d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8f, 4) | inferred |
| 54 | 0x4324d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | inferred |
| 55 | 0x4324d4 | (ram, 0x9bd558, 8) = indirect((register, 0x4000, 8), (const, 0x8f, 4)) | (ram, 0x9bd558, 8) | (register, 0x4000, 8), (const, 0x8f, 4) | inferred |
| 56 | 0x4324d4 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x8f, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x8f, 4) | inferred |
| 57 | 0x4324d4 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x8f, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x8f, 4) | inferred |
| 58 | 0x4324d4 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x8f, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x8f, 4) | inferred |
| 59 | 0x4324d4 | (unique, 0x10000074, 8) = copy((const, 0x837349, 8)) | (unique, 0x10000074, 8) | (const, 0x837349, 8) | inferred |
| 60 | 0x4324d4 | (unique, 0x100000b4, 8) = copy((const, 0x83803b, 8)) | (unique, 0x100000b4, 8) | (const, 0x83803b, 8) | inferred |
| 61 | 0x4324f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 62 | 0x4324f0 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x432500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x432500 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 65 | 0x432504 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 66 | 0x432504 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xad, 4) | inferred |
| 67 | 0x432504 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | inferred |
| 68 | 0x432504 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | inferred |
| 69 | 0x432504 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xad, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xad, 4) | inferred |
| 70 | 0x432504 | (ram, 0x9bd560, 8) = indirect((register, 0x4000, 8), (const, 0xad, 4)) | (ram, 0x9bd560, 8) | (register, 0x4000, 8), (const, 0xad, 4) | inferred |
| 71 | 0x432504 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0xad, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0xad, 4) | inferred |
| 72 | 0x432504 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0xad, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0xad, 4) | inferred |
| 73 | 0x432504 | (unique, 0x100000bc, 8) = copy((const, 0x83804d, 8)) | (unique, 0x100000bc, 8) | (const, 0x83804d, 8) | inferred |
| 74 | 0x432504 | (unique, 0x100000c4, 8) = copy((const, 0x83805c, 8)) | (unique, 0x100000c4, 8) | (const, 0x83805c, 8) | inferred |
| 75 | 0x432520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 76 | 0x432520 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x432530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x432530 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 79 | 0x432534 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000cc, 8), (unique, 0x10000064, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 80 | 0x432534 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcb, 4) | inferred |
| 81 | 0x432534 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4) | inferred |
| 82 | 0x432534 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcb, 4) | inferred |
| 83 | 0x432534 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xcb, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xcb, 4) | inferred |
| 84 | 0x432534 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0xcb, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0xcb, 4) | inferred |
| 85 | 0x432534 | (ram, 0x9bd568, 8) = indirect((register, 0x4000, 8), (const, 0xcb, 4)) | (ram, 0x9bd568, 8) | (register, 0x4000, 8), (const, 0xcb, 4) | inferred |
| 86 | 0x432534 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0xcb, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0xcb, 4) | inferred |
| 87 | 0x432534 | (unique, 0x10000064, 8) = copy((const, 0x836792, 8)) | (unique, 0x10000064, 8) | (const, 0x836792, 8) | inferred |
| 88 | 0x432534 | (unique, 0x100000cc, 8) = copy((const, 0x838062, 8)) | (unique, 0x100000cc, 8) | (const, 0x838062, 8) | inferred |
| 89 | 0x432554 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000a4, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a4, 8), (uniq... | inferred |
| 90 | 0x432554 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xde, 4) | inferred |
| 91 | 0x432554 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xde, 4) | inferred |
| 92 | 0x432554 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xde, 4) | inferred |
| 93 | 0x432554 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xde, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xde, 4) | inferred |
| 94 | 0x432554 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0xde, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0xde, 4) | inferred |
| 95 | 0x432554 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0xde, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0xde, 4) | inferred |
| 96 | 0x432554 | (ram, 0x9bd570, 8) = indirect((register, 0x4000, 8), (const, 0xde, 4)) | (ram, 0x9bd570, 8) | (register, 0x4000, 8), (const, 0xde, 4) | inferred |
| 97 | 0x432554 | (unique, 0x100000a4, 8) = copy((const, 0x837fea, 8)) | (unique, 0x100000a4, 8) | (const, 0x837fea, 8) | inferred |
| 98 | 0x432554 | (unique, 0x100000d4, 8) = copy((const, 0x838072, 8)) | (unique, 0x100000d4, 8) | (const, 0x838072, 8) | inferred |
| 99 | 0x432568 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x432568 | (ram, 0x9bd558, 8) = copy((ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8) | inferred |
| 101 | 0x432568 | (ram, 0x9bd560, 8) = copy((ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8) | inferred |
| 102 | 0x432568 | (ram, 0x9bd568, 8) = copy((ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8) | inferred |
| 103 | 0x432568 | (ram, 0x9bd570, 8) = copy((ram, 0x9bd570, 8)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432400\n0x432568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432400 | 0x432568 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432400\n0x43256b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432400 | 0x43256b | 91 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGamepadInit["WarGamepadInit"]
    __android_log_print_callee["__android_log_print"]
    WarGamepadInit -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    None_callee[""]
    WarGamepadInit --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGamepadInit -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x432430` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432448` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432480` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4324a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4324d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432504` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432534` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x432554` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dbc0` | — | — | INDIRECTION | No | Yes |
| `0x8a41f8` | — | — | DATA | No | Yes |
