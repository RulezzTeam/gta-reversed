# Function: `WarBillingInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433610` |
| **Signature** | `void WarBillingInit(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x433610` .. `0x4337e7` |

## Function Metadata

**Comment:**

war_billing.cpp:32
DWARF DIE: 24fbc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433610
 * Signature: void WarBillingInit(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined * | undefined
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
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: char * | char
 */

/* war_billing.cpp:32
   DWARF DIE: 24fbc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarBillingInit(JNIEnv_conflict *env)

{
  jclass_conflict p_Var1;
  JNINativeMethod local_60;
  char *pcStack_48;
  undefined *local_40;
  code *pcStack_38;
  
                    /* Unresolved local var: JNINativeMethod[2] methods@[DW_OP_breg31(sp): 0]
                       Unresolved local var: jclass.conflict WarBilling_class@[???] */
  __android_log_print(3,"OSWrapper","JNI Init (Billing)");
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var1 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarBilling");
  local_60.signature = "(Ljava/lang/String;I)V";
  local_60.name = "notifyChange";
                    /* Begin: inline jint RegisterNatives(_JNIEnv * this, jclass.conflict clazz,
                       JNINativeMethod * methods, jint nMethods) */
  pcStack_48 = "changeConnection";
  local_60.fnPtr = WarBilling_notifyChange;
  pcStack_38 = WarBilling_changeConnection;
  local_40 = &DAT_008380af;
  (*env->functions->RegisterNatives)(env,p_Var1,&local_60,2);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_addSku = (*env->functions->GetMethodID)(env,p_Var1,"AddSKU","(Ljava/lang/String;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_initBilling = (*env->functions->GetMethodID)(env,p_Var1,"InitBilling","()Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_requestPurchase =
       (*env->functions->GetMethodID)(env,p_Var1,"RequestPurchase","(Ljava/lang/String;)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_localizedPrice =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"LocalizedPrice","(Ljava/lang/String;)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_setBillingKey =
       (*env->functions->GetMethodID)(env,p_Var1,"SetBillingKey","(Ljava/lang/String;)V");
  __android_log_print(3,"OSWrapper","JNI Init Done (Billing)");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433610` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x433640` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007d, 8), (unique...` | Direct function call |
| 2 | `0x433640` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x433640` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x433640` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x433640` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x433640` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x433640` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 8 | `0x433640` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x8385e6, 8)` | Direct copy/assignment of a value |
| 9 | `0x433644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 10 | `0x433644` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x433654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x433654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x433658` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c5, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x433658` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x433658` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x433658` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x433658` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x433658` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x433658` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x8385f9, 8)` | Direct copy/assignment of a value |
| 20 | `0x43367c` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x83862a, 8)` | Direct copy/assignment of a value |
| 21 | `0x43367c` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x83861d, 8)` | Direct copy/assignment of a value |
| 22 | `0x4336a0` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x838641, 8)` | Direct copy/assignment of a value |
| 23 | `0x4336a0` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8), (const, 0x4337e8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4336c0` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x4338c4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4336c0` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8), (const, 0x8380af, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4336c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 27 | `0x4336c4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4336c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4336c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4336cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4336cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4336cc` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4336cc` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4336cc` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4336cc` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4336cc` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4336d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 43 | `0x4336d0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4336e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4336e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4336f4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 47 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4336f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4336f4` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4336f4` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4336f4` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4336f4` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4336f4` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4336f4` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x8382d9, 8)` | Direct copy/assignment of a value |
| 59 | `0x4336f4` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x838652, 8)` | Direct copy/assignment of a value |
| 60 | `0x433710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 61 | `0x433710` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x433720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x433720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x433724` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 65 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x433724` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x433724` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(register, 0x4000, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x433724` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x433724` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x433724` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x433724` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x433724` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 77 | `0x433724` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x838659, 8)` | Direct copy/assignment of a value |
| 78 | `0x433740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 79 | `0x433740` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x433750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x433750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x433754` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 83 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x433754` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x433754` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x433754` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(register, 0x4000, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x433754` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x433754` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x433754` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x433754` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x837ed8, 8)` | Direct copy/assignment of a value |
| 95 | `0x433754` | **COPY** | `(unique, 0x100000dd, 8)` | `(const, 0x838665, 8)` | Direct copy/assignment of a value |
| 96 | `0x433770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 97 | `0x433770` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x433780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x433780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x433784` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 101 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x433784` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x433784` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x433784` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x433784` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(register, 0x4000, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x433784` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x433784` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x433784` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x837eff, 8)` | Direct copy/assignment of a value |
| 113 | `0x433784` | **COPY** | `(unique, 0x100000e5, 8)` | `(const, 0x838675, 8)` | Direct copy/assignment of a value |
| 114 | `0x4337a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 115 | `0x4337a0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4337ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x4337ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4337b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 119 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4337b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4337b0` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4337b0` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4337b0` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4337b0` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4337b0` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4337b0` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x8382d9, 8)` | Direct copy/assignment of a value |
| 131 | `0x4337b0` | **COPY** | `(unique, 0x100000ed, 8)` | `(const, 0x838684, 8)` | Direct copy/assignment of a value |
| 132 | `0x4337d0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique...` | Direct function call |
| 133 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4337d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4337d0` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4337d0` | **INDIRECT** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4337d0` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4337d0` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4337d0` | **INDIRECT** | `(ram, 0x9bdc08, 8)` | `(register, 0x4000, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4337d0` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 145 | `0x4337d0` | **COPY** | `(unique, 0x100000f5, 8)` | `(const, 0x838692, 8)` | Direct copy/assignment of a value |
| 146 | `0x4337e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x4337e4` | **COPY** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8)` | Direct copy/assignment of a value |
| 148 | `0x4337e4` | **COPY** | `(ram, 0x9bdbf0, 8)` | `(ram, 0x9bdbf0, 8)` | Direct copy/assignment of a value |
| 149 | `0x4337e4` | **COPY** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8)` | Direct copy/assignment of a value |
| 150 | `0x4337e4` | **COPY** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8)` | Direct copy/assignment of a value |
| 151 | `0x4337e4` | **COPY** | `(ram, 0x9bdc08, 8)` | `(ram, 0x9bdc08, 8)` | Direct copy/assignment of a value |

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
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 352 | 519 | 167 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 519 | 520 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 520 | 521 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 521 | 522 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 522 | 523 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 523 | 524 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 524 | 525 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 525 | 525 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 346 | 483 | 137 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 483 | 484 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 484 | 485 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 485 | 486 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 486 | 487 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 487 | 488 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 488 | 489 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 489 | 489 | 0 |
| env | (register, 0x4000, 8) | ? | — | 64 | 670 | 606 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 64 | 280 | 216 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 351 | 528 | 177 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 528 | 529 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 529 | 530 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 530 | 531 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 531 | 532 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 532 | 533 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 533 | 534 | 1 |
| pcStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 534 | 534 | 0 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 348 | 510 | 162 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 510 | 511 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 511 | 512 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 512 | 513 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 513 | 514 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 514 | 515 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 515 | 516 | 1 |
| pcStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 516 | 516 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 81

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433610 | — |
| stmt_0 | StmtNode | assignment | 0x433610 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x433640 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007d, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x433640 | 2 |
| expr_5 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x433640 | 3 |
| expr_7 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x433640 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x433640 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x433640 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x433640 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x433640 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bd, 8) (const, 0x8385e6, 8) | — | — |
| stmt_18 | StmtNode | load | 0x433644 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x433644 | 10 |
| expr_21 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x433654 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x433654 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x433658 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x433658 | 14 |
| expr_29 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x433658 | 15 |
| expr_31 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x433658 | 16 |
| expr_33 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x433658 | 17 |
| expr_35 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x433658 | 18 |
| expr_37 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x433658 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c5, 8) (const, 0x8385f9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43367c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x83862a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43367c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x83861d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4336a0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x838641, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4336a0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8), (const, 0x4337e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4336c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x4338c4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4336c0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8), (const, 0x8380af, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4336c4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4336c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4336c8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4336c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4336cc | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_62 | StmtNode | assignment | 0x4336cc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4336cc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4336cc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4336cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4336cc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4336cc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4336cc | 37 |
| expr_75 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x8d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4336cc | 38 |
| expr_77 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x8d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4336cc | 39 |
| expr_79 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x8d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4336cc | 40 |
| expr_81 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4336cc | 41 |
| expr_83 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0x8d, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4336d0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4336d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4336e0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4336e0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4336f4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x4336f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4336f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4336f4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4336f4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4336f4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4336f4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4336f4 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xa7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4336f4 | 54 |
| expr_109 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xa7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4336f4 | 55 |
| expr_111 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0xa7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4336f4 | 56 |
| expr_113 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xa7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4336f4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0xa7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4336f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ad, 8) (const, 0x8382d9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4336f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000cd, 8) (const, 0x838652, 8) | — | — |
| stmt_120 | StmtNode | load | 0x433710 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x433710 | 61 |
| expr_123 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x433720 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x433720 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_128 | StmtNode | call | 0x433724 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x433724 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x433724 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x433724 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x433724 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x433724 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x433724 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x433724 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdbe8, 8) (register, 0x4000, 8), (const, 0xc5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x433724 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0xc5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x433724 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0xc5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x433724 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x433724 | 75 |
| expr_151 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0xc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x433724 | 76 |
| expr_153 | ExprNode | (unique, 0x10000095, 8) (const, 0x83724b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x433724 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d5, 8) (const, 0x838659, 8) | — | — |
| stmt_156 | StmtNode | load | 0x433740 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x433740 | 79 |
| expr_159 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x433750 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x433750 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_164 | StmtNode | call | 0x433754 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x433754 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x433754 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x433754 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x433754 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x433754 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x433754 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x433754 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0xe3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x433754 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdbf0, 8) (register, 0x4000, 8), (const, 0xe3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x433754 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0xe3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x433754 | 92 |
| expr_185 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0xe3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x433754 | 93 |
| expr_187 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0xe3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x433754 | 94 |
| expr_189 | ExprNode | (unique, 0x1000009d, 8) (const, 0x837ed8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x433754 | 95 |
| expr_191 | ExprNode | (unique, 0x100000dd, 8) (const, 0x838665, 8) | — | — |
| stmt_192 | StmtNode | load | 0x433770 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x433770 | 97 |
| expr_195 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x433780 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x433780 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_200 | StmtNode | call | 0x433784 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x433784 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x101, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x433784 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x433784 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x101, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x433784 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x101, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x433784 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x101, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x433784 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x101, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x433784 | 107 |
| expr_215 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x101, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x433784 | 108 |
| expr_217 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x101, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x433784 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdbf8, 8) (register, 0x4000, 8), (const, 0x101, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x433784 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x101, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x433784 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0x101, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x433784 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a5, 8) (const, 0x837eff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x433784 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e5, 8) (const, 0x838675, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4337a0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4337a0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4337ac | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4337ac | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4337b0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x4337b0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4337b0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4337b0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x118, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4337b0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4337b0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x118, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4337b0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4337b0 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x118, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4337b0 | 126 |
| expr_253 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x118, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4337b0 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x118, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4337b0 | 128 |
| expr_257 | ExprNode | (ram, 0x9bdc00, 8) (register, 0x4000, 8), (const, 0x118, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4337b0 | 129 |
| expr_259 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8), (const, 0x118, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4337b0 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b5, 8) (const, 0x8382d9, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4337b0 | 131 |
| expr_263 | ExprNode | (unique, 0x100000ed, 8) (const, 0x838684, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4337d0 | 132 |
| expr_265 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x4337d0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4337d0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4337d0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4337d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4337d0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x12b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4337d0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4337d0 | 139 |
| expr_279 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x12b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4337d0 | 140 |
| expr_281 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8), (const, 0x12b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4337d0 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x12b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4337d0 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x12b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4337d0 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdc08, 8) (register, 0x4000, 8), (const, 0x12b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4337d0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4337d0 | 145 |
| expr_291 | ExprNode | (unique, 0x100000f5, 8) (const, 0x838692, 8) | — | — |
| stmt_292 | StmtNode | return | 0x4337e4 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4337e4 | 147 |
| expr_295 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4337e4 | 148 |
| expr_297 | ExprNode | (ram, 0x9bdbf0, 8) (ram, 0x9bdbf0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4337e4 | 149 |
| expr_299 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4337e4 | 150 |
| expr_301 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4337e4 | 151 |
| expr_303 | ExprNode | (ram, 0x9bdc08, 8) (ram, 0x9bdc08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x433610 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x433640 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000007d, 8), (unique, 0x100000bd, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007d, 8), (uniq... | inferred |
| 2 | 0x433640 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x30, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x30, 4) | inferred |
| 3 | 0x433640 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x30, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x30, 4) | inferred |
| 4 | 0x433640 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x30, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x30, 4) | inferred |
| 5 | 0x433640 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x30, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x30, 4) | inferred |
| 6 | 0x433640 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0x30, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0x30, 4) | inferred |
| 7 | 0x433640 | (unique, 0x1000007d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000007d, 8) | (const, 0x8371e0, 8) | inferred |
| 8 | 0x433640 | (unique, 0x100000bd, 8) = copy((const, 0x8385e6, 8)) | (unique, 0x100000bd, 8) | (const, 0x8385e6, 8) | inferred |
| 9 | 0x433644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 10 | 0x433644 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x433654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x433654 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x433658 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000c5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000c5, 8) | inferred |
| 14 | 0x433658 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x40, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x40, 4) | inferred |
| 15 | 0x433658 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x40, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x40, 4) | inferred |
| 16 | 0x433658 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x40, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x40, 4) | inferred |
| 17 | 0x433658 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x40, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x40, 4) | inferred |
| 18 | 0x433658 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0x40, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0x40, 4) | inferred |
| 19 | 0x433658 | (unique, 0x100000c5, 8) = copy((const, 0x8385f9, 8)) | (unique, 0x100000c5, 8) | (const, 0x8385f9, 8) | inferred |
| 20 | 0x43367c | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x83862a, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x83862a, 8) | inferred |
| 21 | 0x43367c | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x83861d, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x83861d, 8) | inferred |
| 22 | 0x4336a0 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x838641, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x838641, 8) | inferred |
| 23 | 0x4336a0 | (stack, 0xffffffffffffffb0, 8) = ptrsub((const, 0x0, 8), (const, 0x4337e8, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8), (const, 0x4337e8, 8) | inferred |
| 24 | 0x4336c0 | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x4338c4, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x4338c4, 8) | inferred |
| 25 | 0x4336c0 | (stack, 0xffffffffffffffc0, 8) = ptrsub((const, 0x0, 8), (const, 0x8380af, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8), (const, 0x8380af, 8) | inferred |
| 26 | 0x4336c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 27 | 0x4336c4 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4336c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4336c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 30 | 0x4336cc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 31 | 0x4336cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | inferred |
| 32 | 0x4336cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | inferred |
| 33 | 0x4336cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | inferred |
| 34 | 0x4336cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | inferred |
| 35 | 0x4336cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8d, 4) | inferred |
| 36 | 0x4336cc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8d, 4) | inferred |
| 37 | 0x4336cc | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x8d, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x8d, 4) | inferred |
| 38 | 0x4336cc | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x8d, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x8d, 4) | inferred |
| 39 | 0x4336cc | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x8d, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x8d, 4) | inferred |
| 40 | 0x4336cc | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x8d, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x8d, 4) | inferred |
| 41 | 0x4336cc | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0x8d, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0x8d, 4) | inferred |
| 42 | 0x4336d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 43 | 0x4336d0 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4336e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4336e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 46 | 0x4336f4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000cd, 8), (unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 47 | 0x4336f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | inferred |
| 48 | 0x4336f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | inferred |
| 49 | 0x4336f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | inferred |
| 50 | 0x4336f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | inferred |
| 51 | 0x4336f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4) | inferred |
| 52 | 0x4336f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | inferred |
| 53 | 0x4336f4 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xa7, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xa7, 4) | inferred |
| 54 | 0x4336f4 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xa7, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xa7, 4) | inferred |
| 55 | 0x4336f4 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0xa7, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0xa7, 4) | inferred |
| 56 | 0x4336f4 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xa7, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xa7, 4) | inferred |
| 57 | 0x4336f4 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0xa7, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0xa7, 4) | inferred |
| 58 | 0x4336f4 | (unique, 0x100000ad, 8) = copy((const, 0x8382d9, 8)) | (unique, 0x100000ad, 8) | (const, 0x8382d9, 8) | inferred |
| 59 | 0x4336f4 | (unique, 0x100000cd, 8) = copy((const, 0x838652, 8)) | (unique, 0x100000cd, 8) | (const, 0x838652, 8) | inferred |
| 60 | 0x433710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 61 | 0x433710 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x433720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x433720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 64 | 0x433724 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 65 | 0x433724 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4) | inferred |
| 66 | 0x433724 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | inferred |
| 67 | 0x433724 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc5, 4) | inferred |
| 68 | 0x433724 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4) | inferred |
| 69 | 0x433724 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | inferred |
| 70 | 0x433724 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc5, 4) | inferred |
| 71 | 0x433724 | (ram, 0x9bdbe8, 8) = indirect((register, 0x4000, 8), (const, 0xc5, 4)) | (ram, 0x9bdbe8, 8) | (register, 0x4000, 8), (const, 0xc5, 4) | inferred |
| 72 | 0x433724 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0xc5, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0xc5, 4) | inferred |
| 73 | 0x433724 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0xc5, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0xc5, 4) | inferred |
| 74 | 0x433724 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xc5, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xc5, 4) | inferred |
| 75 | 0x433724 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0xc5, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0xc5, 4) | inferred |
| 76 | 0x433724 | (unique, 0x10000095, 8) = copy((const, 0x83724b, 8)) | (unique, 0x10000095, 8) | (const, 0x83724b, 8) | inferred |
| 77 | 0x433724 | (unique, 0x100000d5, 8) = copy((const, 0x838659, 8)) | (unique, 0x100000d5, 8) | (const, 0x838659, 8) | inferred |
| 78 | 0x433740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 79 | 0x433740 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x433750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x433750 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 82 | 0x433754 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8), (unique, 0x1000009d, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 83 | 0x433754 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4) | inferred |
| 84 | 0x433754 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | inferred |
| 85 | 0x433754 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | inferred |
| 86 | 0x433754 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | inferred |
| 87 | 0x433754 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe3, 4) | inferred |
| 88 | 0x433754 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | inferred |
| 89 | 0x433754 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0xe3, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0xe3, 4) | inferred |
| 90 | 0x433754 | (ram, 0x9bdbf0, 8) = indirect((register, 0x4000, 8), (const, 0xe3, 4)) | (ram, 0x9bdbf0, 8) | (register, 0x4000, 8), (const, 0xe3, 4) | inferred |
| 91 | 0x433754 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0xe3, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0xe3, 4) | inferred |
| 92 | 0x433754 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0xe3, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0xe3, 4) | inferred |
| 93 | 0x433754 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0xe3, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0xe3, 4) | inferred |
| 94 | 0x433754 | (unique, 0x1000009d, 8) = copy((const, 0x837ed8, 8)) | (unique, 0x1000009d, 8) | (const, 0x837ed8, 8) | inferred |
| 95 | 0x433754 | (unique, 0x100000dd, 8) = copy((const, 0x838665, 8)) | (unique, 0x100000dd, 8) | (const, 0x838665, 8) | inferred |
| 96 | 0x433770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 97 | 0x433770 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x433780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x433780 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 100 | 0x433784 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000e5, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 101 | 0x433784 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x101, 4) | inferred |
| 102 | 0x433784 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | inferred |
| 103 | 0x433784 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x101, 4) | inferred |
| 104 | 0x433784 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x101, 4) | inferred |
| 105 | 0x433784 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x101, 4) | inferred |
| 106 | 0x433784 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x101, 4) | inferred |
| 107 | 0x433784 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x101, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x101, 4) | inferred |
| 108 | 0x433784 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x101, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x101, 4) | inferred |
| 109 | 0x433784 | (ram, 0x9bdbf8, 8) = indirect((register, 0x4000, 8), (const, 0x101, 4)) | (ram, 0x9bdbf8, 8) | (register, 0x4000, 8), (const, 0x101, 4) | inferred |
| 110 | 0x433784 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x101, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x101, 4) | inferred |
| 111 | 0x433784 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0x101, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0x101, 4) | inferred |
| 112 | 0x433784 | (unique, 0x100000a5, 8) = copy((const, 0x837eff, 8)) | (unique, 0x100000a5, 8) | (const, 0x837eff, 8) | inferred |
| 113 | 0x433784 | (unique, 0x100000e5, 8) = copy((const, 0x838675, 8)) | (unique, 0x100000e5, 8) | (const, 0x838675, 8) | inferred |
| 114 | 0x4337a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 115 | 0x4337a0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4337ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x4337ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 118 | 0x4337b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000ed, 8), (unique, 0x100000b5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 119 | 0x4337b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x118, 4) | inferred |
| 120 | 0x4337b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x118, 4) | inferred |
| 121 | 0x4337b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x118, 4) | inferred |
| 122 | 0x4337b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x118, 4) | inferred |
| 123 | 0x4337b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x118, 4) | inferred |
| 124 | 0x4337b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | inferred |
| 125 | 0x4337b0 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x118, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x118, 4) | inferred |
| 126 | 0x4337b0 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x118, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x118, 4) | inferred |
| 127 | 0x4337b0 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x118, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x118, 4) | inferred |
| 128 | 0x4337b0 | (ram, 0x9bdc00, 8) = indirect((register, 0x4000, 8), (const, 0x118, 4)) | (ram, 0x9bdc00, 8) | (register, 0x4000, 8), (const, 0x118, 4) | inferred |
| 129 | 0x4337b0 | (ram, 0x9bdc08, 8) = indirect((ram, 0x9bdc08, 8), (const, 0x118, 4)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8), (const, 0x118, 4) | inferred |
| 130 | 0x4337b0 | (unique, 0x100000b5, 8) = copy((const, 0x8382d9, 8)) | (unique, 0x100000b5, 8) | (const, 0x8382d9, 8) | inferred |
| 131 | 0x4337b0 | (unique, 0x100000ed, 8) = copy((const, 0x838684, 8)) | (unique, 0x100000ed, 8) | (const, 0x838684, 8) | inferred |
| 132 | 0x4337d0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0x100000f5, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (uniq... | inferred |
| 133 | 0x4337d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | inferred |
| 134 | 0x4337d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4) | inferred |
| 135 | 0x4337d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | inferred |
| 136 | 0x4337d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4) | inferred |
| 137 | 0x4337d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12b, 4) | inferred |
| 138 | 0x4337d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12b, 4) | inferred |
| 139 | 0x4337d0 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x12b, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x12b, 4) | inferred |
| 140 | 0x4337d0 | (ram, 0x9bdbf0, 8) = indirect((ram, 0x9bdbf0, 8), (const, 0x12b, 4)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8), (const, 0x12b, 4) | inferred |
| 141 | 0x4337d0 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x12b, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x12b, 4) | inferred |
| 142 | 0x4337d0 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x12b, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x12b, 4) | inferred |
| 143 | 0x4337d0 | (ram, 0x9bdc08, 8) = indirect((register, 0x4000, 8), (const, 0x12b, 4)) | (ram, 0x9bdc08, 8) | (register, 0x4000, 8), (const, 0x12b, 4) | inferred |
| 144 | 0x4337d0 | (unique, 0x1000008d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000008d, 8) | (const, 0x8371e0, 8) | inferred |
| 145 | 0x4337d0 | (unique, 0x100000f5, 8) = copy((const, 0x838692, 8)) | (unique, 0x100000f5, 8) | (const, 0x838692, 8) | inferred |
| 146 | 0x4337e4 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x4337e4 | (ram, 0x9bdbe8, 8) = copy((ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8) | inferred |
| 148 | 0x4337e4 | (ram, 0x9bdbf0, 8) = copy((ram, 0x9bdbf0, 8)) | (ram, 0x9bdbf0, 8) | (ram, 0x9bdbf0, 8) | inferred |
| 149 | 0x4337e4 | (ram, 0x9bdbf8, 8) = copy((ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8) | inferred |
| 150 | 0x4337e4 | (ram, 0x9bdc00, 8) = copy((ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8) | inferred |
| 151 | 0x4337e4 | (ram, 0x9bdc08, 8) = copy((ram, 0x9bdc08, 8)) | (ram, 0x9bdc08, 8) | (ram, 0x9bdc08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433610\n0x4337e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433610 | 0x4337e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433610\n0x4337e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433610 | 0x4337e7 | 118 |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarBillingInit["WarBillingInit"]
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> WarBillingInit
    __android_log_print_callee["__android_log_print"]
    WarBillingInit -->|"call"| __android_log_print_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    None_callee[""]
    WarBillingInit --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarBillingInit -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventJNIInit` | `—` | `0x4281d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x433640` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433658` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4336cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4336f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433724` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433754` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433784` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4337b0` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4337d0` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dca0` | — | — | INDIRECTION | No | Yes |
| `0x8a4590` | — | — | DATA | No | Yes |
| `0x42a184` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
