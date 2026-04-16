# Function: `NVEventKeyEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ab18` |
| **Signature** | `jboolean NVEventKeyEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint keycode, jint unichar, jint metaState)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x42ab18` .. `0x42ad17` |

## Function Metadata

**Comment:**

nv_event.cpp:1023
DWARF DIE: 2342bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ab18
 * Signature: jboolean NVEventKeyEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint keycode, jint unichar, jint metaState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: NVEvent * | NVEvent
 * TYPE: int | int
 * TYPE: NVKeyCode | NVKeyCode
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: uint | uint
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:1023
   DWARF DIE: 2342bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean NVEventKeyEvent(JNIEnv_conflict *env,jobject_conflict thiz,jint action,jint keycode,
                        jint unichar,jint metaState)

{
  NVKeyCode NVar1;
  int iVar2;
  NVEvent *extraout_x1;
  NVEvent *extraout_x1_00;
  NVEvent *extraout_x1_01;
  NVEvent *extraout_x1_02;
  NVEvent *extraout_x1_03;
  NVEvent *extraout_x1_04;
  NVEvent *extraout_x1_05;
  int32_t local_58;
  uint uStack_54;
  NVKeyCode local_50;
  jint jStack_4c;
  
  if (((NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::KeyCode_class & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::
                                   KeyCode_class), thiz = (jobject_conflict)extraout_x1, iVar2 != 0)
     ) {
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
    NVEventKeyEvent::KeyCode_class = (*env->functions->FindClass)(env,"android/view/KeyEvent");
    __cxa_guard_release(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::KeyCode_class);
    thiz = (jobject_conflict)extraout_x1_00;
  }
  if (((NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP_id & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP_id
                                 ), thiz = (jobject_conflict)extraout_x1_01, iVar2 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventKeyEvent::ACTION_UP_id =
         (*env->functions->GetStaticFieldID)(env,NVEventKeyEvent::KeyCode_class,"ACTION_UP","I");
    __cxa_guard_release(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP_id);
    thiz = (jobject_conflict)extraout_x1_02;
  }
  if (((NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP),
     thiz = (jobject_conflict)extraout_x1_03, iVar2 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventKeyEvent::ACTION_UP =
         (*env->functions->GetStaticIntField)
                   (env,NVEventKeyEvent::KeyCode_class,NVEventKeyEvent::ACTION_UP_id);
    __cxa_guard_release(&NVEventKeyEvent(_JNIEnv*,_jobject*,int,int,int,int)::ACTION_UP);
    thiz = (jobject_conflict)extraout_x1_04;
  }
  iVar2 = NVEventKeyEvent::lastKeyAction;
  NVar1 = NVEventKeyEvent::lastKeyCode;
  if (keycode < 0x100) {
                    /* Begin: lexical_block_3
                       Unresolved local var: NVKeyCode code@[???] */
    NVar1 = s_keyMapping[keycode];
    if ((action - 3U < 2) && (NVar1 == NV_KEYCODE_CAPS_LOCK)) {
      capsLockOn = action == 3;
      return '\x01';
    }
    iVar2 = action;
    if ((NVar1 != NV_KEYCODE_NULL) &&
       ((NVar1 != NVEventKeyEvent::lastKeyCode ||
        (iVar2 = action, NVEventKeyEvent::lastKeyAction != action)))) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: NVEvent ev@[???] */
      uStack_54 = (uint)(NVEventKeyEvent::ACTION_UP != action);
      local_58 = 1;
      local_50 = NVar1;
      jStack_4c = metaState;
      NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffa8,(NVEvent *)thiz);
      thiz = (jobject_conflict)extraout_x1_05;
      iVar2 = action;
    }
  }
  NVEventKeyEvent::lastKeyCode = NVar1;
  NVEventKeyEvent::lastKeyAction = iVar2;
  if ((unichar != 0) && (NVEventKeyEvent::ACTION_UP != action)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: NVEvent ev@[???] */
    local_58 = 2;
    uStack_54 = unichar;
    NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffa8,(NVEvent *)thiz);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ab50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x42ab50` | **CBRANCH** | `` | `(ram, 0x42ab90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42ab50` | **INT_AND** | `(unique, 0x100000a7, 1)` | `(ram, 0x9be2d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x42ab5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 4 | `0x42ab5c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42ab5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42ab5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42ab5c` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42ab5c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x9be2d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x42ab60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x42ab60` | **CBRANCH** | `` | `(ram, 0x42ab90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x42ab60` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x100001c7, 8)` | Direct copy/assignment of a value |
| 20 | `0x42ab60` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x42ab64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 22 | `0x42ab64` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x42ab74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x42ab74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x42ab78` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42ab78` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42ab78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42ab78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42ab78` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42ab78` | **COPY** | `(unique, 0x100000bf, 8)` | `(const, 0x8389ae, 8)` | Direct copy/assignment of a value |
| 38 | `0x42ab8c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000df, 8)` | Direct function call |
| 39 | `0x42ab8c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42ab8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x42ab8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42ab8c` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x42ab8c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x9be2d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x42ab8c` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x100001cf, 8)` | Direct copy/assignment of a value |
| 53 | `0x42ab8c` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x42ab90` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000177, 8), (unique, 0x1000017f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x42ab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x42ab90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x42ab90` | **MULTIEQUAL** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x42ab9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x42ab9c` | **CBRANCH** | `` | `(ram, 0x42abec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x42ab9c` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(ram, 0x9be2e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x42aba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 70 | `0x42aba8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x42aba8` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x42aba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x42aba8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x42aba8` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x42aba8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x9be2e0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x42abac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x42abac` | **CBRANCH** | `` | `(ram, 0x42abec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x42abac` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x100001d7, 8)` | Direct copy/assignment of a value |
| 86 | `0x42abac` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x42abb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 88 | `0x42abb0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x42abc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x42abc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x42abd4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be2c8, 8), (un...` | Indirect (virtual/computed) function call |
| 92 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x42abd4` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x42abd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42abd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42abd4` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42abd4` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 104 | `0x42abd4` | **COPY** | `(unique, 0x100000c7, 8)` | `(const, 0x838d6e, 8)` | Direct copy/assignment of a value |
| 105 | `0x42abe8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 106 | `0x42abe8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(register, 0x4000, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42abe8` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42abe8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42abe8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x42abe8` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x42abe8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x9be2e0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x42abe8` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x100001df, 8)` | Direct copy/assignment of a value |
| 120 | `0x42abe8` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 121 | `0x42abec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x42abec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x42abec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x42abec` | **MULTIEQUAL** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x42abf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x42abf8` | **CBRANCH** | `` | `(ram, 0x42ac40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x42abf8` | **INT_AND** | `(unique, 0x100000a9, 1)` | `(ram, 0x9be2f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x42ac04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 137 | `0x42ac04` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x42ac04` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x42ac04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x42ac04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x42ac04` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x42ac04` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x9be2f0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x42ac08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x42ac08` | **CBRANCH** | `` | `(ram, 0x42ac40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x42ac08` | **COPY** | `(unique, 0x10000157, 8)` | `(unique, 0x100001e7, 8)` | Direct copy/assignment of a value |
| 153 | `0x42ac08` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 154 | `0x42ac0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 155 | `0x42ac0c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x42ac20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x42ac20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x42ac28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be2c8, 8), (ra...` | Indirect (virtual/computed) function call |
| 159 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x42ac28` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x42ac28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x42ac28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x42ac28` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x42ac3c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 171 | `0x42ac3c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(register, 0x4000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x42ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x42ac3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x42ac3c` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x42ac3c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x9be2f0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x42ac3c` | **COPY** | `(unique, 0x1000015f, 8)` | `(unique, 0x100001ef, 8)` | Direct copy/assignment of a value |
| 185 | `0x42ac3c` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x42ac40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000157, 8), (unique, 0x1000015f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x42ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x42ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x42ac40` | **MULTIEQUAL** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x42ac44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 199 | `0x42ac44` | **CBRANCH** | `` | `(ram, 0x42acd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x42ac44` | **COPY** | `(unique, 0x10000193, 4)` | `(ram, 0x9be2f8, 4)` | Direct copy/assignment of a value |
| 201 | `0x42ac44` | **COPY** | `(unique, 0x100001a7, 4)` | `(ram, 0x9be2fc, 4)` | Direct copy/assignment of a value |
| 202 | `0x42ac50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x42ac50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x42ac50` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9bdde8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x42ac50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x42ac54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer subtraction |
| 207 | `0x42ac5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 208 | `0x42ac5c` | **CBRANCH** | `` | `(ram, 0x42ac80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x42ac60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x43, 4)` | Integer equality comparison (==) |
| 210 | `0x42ac64` | **CBRANCH** | `` | `(ram, 0x42ac80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x42ac70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 212 | `0x42ac80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x42ac80` | **CBRANCH** | `` | `(ram, 0x42acc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x42ac80` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 215 | `0x42ac80` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| 216 | `0x42ac80` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 217 | `0x42ac8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (ram, 0x9be2fc, 4)` | Integer inequality comparison (!=) |
| 218 | `0x42ac90` | **CBRANCH** | `` | `(ram, 0x42aca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x42ac9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be2f8, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 220 | `0x42aca0` | **CBRANCH** | `` | `(ram, 0x42acc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x42aca0` | **COPY** | `(unique, 0x1000018b, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 222 | `0x42aca0` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000018b, 4)` | Direct copy/assignment of a value |
| 223 | `0x42aca0` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 224 | `0x42acb0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x42acb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 226 | `0x42acb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be2e8, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 227 | `0x42acc0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 228 | `0x42acc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x42acc4` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 230 | `0x42acc4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x42acc4` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42acc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42acc4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4040, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x42acc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001bf, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x42acc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001c3, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x42acc4` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x42acc4` | **COPY** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000207, 8)` | Direct copy/assignment of a value |
| 245 | `0x42acc4` | **COPY** | `(unique, 0x1000018f, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 246 | `0x42acc4` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000018f, 4)` | Direct copy/assignment of a value |
| 247 | `0x42acc4` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 248 | `0x42acc4` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 249 | `0x42acc4` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 250 | `0x42acc4` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 251 | `0x42acc4` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 252 | `0x42acd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x42acd8` | **CBRANCH** | `` | `(ram, 0x42acfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 254 | `0x42acd8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x42acd8` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4), (unique, 0x1000019b...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x42acd8` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001af...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x42acd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x42acd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x42acd8` | **MULTIEQUAL** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x42acd8` | **COPY** | `(ram, 0x9be2f8, 4)` | `(unique, 0x100001a3, 4)` | Direct copy/assignment of a value |
| 267 | `0x42acd8` | **COPY** | `(ram, 0x9be2fc, 4)` | `(unique, 0x100001b7, 4)` | Direct copy/assignment of a value |
| 268 | `0x42ace4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be2e8, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 269 | `0x42ace8` | **CBRANCH** | `` | `(ram, 0x42acfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x42acf0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x42acf0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 272 | `0x42acf4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 273 | `0x42acf8` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000217, 8)` | Direct function call |
| 274 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x42acf8` | **INDIRECT** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x42acf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x42acf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001bb, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x42acf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x42acf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x42acf8` | **INDIRECT** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x42acf8` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 288 | `0x42acf8` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 289 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x42acfc` | **MULTIEQUAL** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x42ad14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 299 | `0x42ad14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 300 | `0x42ad14` | **COPY** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8)` | Direct copy/assignment of a value |
| 301 | `0x42ad14` | **COPY** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1)` | Direct copy/assignment of a value |
| 302 | `0x42ad14` | **COPY** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8)` | Direct copy/assignment of a value |
| 303 | `0x42ad14` | **COPY** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1)` | Direct copy/assignment of a value |
| 304 | `0x42ad14` | **COPY** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4)` | Direct copy/assignment of a value |
| 305 | `0x42ad14` | **COPY** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1)` | Direct copy/assignment of a value |
| 306 | `0x42ad14` | **COPY** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4)` | Direct copy/assignment of a value |
| 307 | `0x42ad14` | **COPY** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4)` | Direct copy/assignment of a value |
| 308 | `0x42ad14` | **COPY** | `(ram, 0x9b60b8, 1)` | `(ram, 0x9b60b8, 1)` | Direct copy/assignment of a value |
| 309 | `0x42ad14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x42ad14` | **COPY** | `(ram, 0x9be2c8, 8)` | `(ram, 0x9be2c8, 8)` | Direct copy/assignment of a value |
| 311 | `0x42ad14` | **COPY** | `(ram, 0x9be2d0, 1)` | `(ram, 0x9be2d0, 1)` | Direct copy/assignment of a value |
| 312 | `0x42ad14` | **COPY** | `(ram, 0x9be2d8, 8)` | `(ram, 0x9be2d8, 8)` | Direct copy/assignment of a value |
| 313 | `0x42ad14` | **COPY** | `(ram, 0x9be2e0, 1)` | `(ram, 0x9be2e0, 1)` | Direct copy/assignment of a value |
| 314 | `0x42ad14` | **COPY** | `(ram, 0x9be2e8, 4)` | `(ram, 0x9be2e8, 4)` | Direct copy/assignment of a value |
| 315 | `0x42ad14` | **COPY** | `(ram, 0x9be2f0, 1)` | `(ram, 0x9be2f0, 1)` | Direct copy/assignment of a value |
| 316 | `0x42ad14` | **COPY** | `(ram, 0x9be2f8, 4)` | `(ram, 0x9be2f8, 4)` | Direct copy/assignment of a value |
| 317 | `0x42ad14` | **COPY** | `(ram, 0x9be2fc, 4)` | `(ram, 0x9be2fc, 4)` | Direct copy/assignment of a value |
| 318 | `0x42ad14` | **COPY** | `(ram, 0x9b60b8, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 319 | `0x42ad14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| action | (register, 0x4010, 4) | ? | — | 238 | 1352 | 1114 |
| keycode | (register, 0x4018, 4) | ? | — | 222 | 232 | 10 |
| unichar | (register, 0x4020, 4) | ? | — | 387 | 1363 | 976 |
| metaState | (register, 0x4028, 4) | ? | — | 1365 | 1365 | 0 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 717 | 1367 | 650 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 715 | 1366 | 651 |
| iVar2 | (unique, 0x10000193, 4) | ? | — | 1063 | 1353 | 290 |
| iVar2 | (unique, 0x10000197, 4) | ? | — | 1063 | 1354 | 291 |
| iVar2 | (unique, 0x1000019b, 4) | ? | — | 1063 | 1355 | 292 |
| iVar2 | (unique, 0x1000019f, 4) | ? | — | 1063 | 1356 | 293 |
| iVar2 | (unique, 0x100001a3, 4) | ? | — | 1063 | 1357 | 294 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 113 | 114 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 180 | 181 | 1 |
| NVar1 | (unique, 0x49a00, 4) | ? | — | 236 | 1364 | 1128 |
| NVar1 | (unique, 0x100001a7, 4) | ? | — | 1082 | 1358 | 276 |
| NVar1 | (unique, 0x100001ab, 4) | ? | — | 1082 | 1359 | 277 |
| NVar1 | (unique, 0x100001af, 4) | ? | — | 1082 | 1360 | 278 |
| NVar1 | (unique, 0x100001b3, 4) | ? | — | 1082 | 1361 | 279 |
| NVar1 | (unique, 0x100001b7, 4) | ? | — | 1082 | 1362 | 280 |
| jStack_4c | (unique, 0x100001c3, 4) | ? | — | 1146 | 1365 | 219 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1137 | 1153 | 16 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1137 | 1153 | 16 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1138 | 1139 | 1 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1139 | 1153 | 14 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1140 | 1153 | 13 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1140 | 1152 | 12 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1141 | 1142 | 1 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1142 | 1152 | 10 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1143 | 1152 | 9 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1143 | 1151 | 8 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1144 | 1145 | 1 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1145 | 1151 | 6 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1149 | 1151 | 2 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1146 | 1149 | 3 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1147 | 1149 | 2 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1147 | 1147 | 0 |
| extraout_x1_04 | (register, 0x4008, 8) | ? | — | 723 | 1371 | 648 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 721 | 1370 | 649 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 376 | 1095 | 719 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1095 | 1095 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 414 | 1096 | 682 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1096 | 1096 | 0 |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 720 | 1369 | 649 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 718 | 1368 | 650 |
| uStack_54 | (unique, 0x100001bb, 4) | ? | — | 1113 | 1363 | 250 |
| uStack_54 | (register, 0x4040, 4) | ? | — | 824 | 1112 | 288 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1112 | 1112 | 0 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1113 | 1113 | 0 |
| env | (register, 0x4000, 8) | ? | — | 75 | 1318 | 1243 |
| local_50 | (unique, 0x100001bf, 4) | ? | — | 1129 | 1364 | 235 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1120 | 1136 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1120 | 1136 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1121 | 1122 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1122 | 1136 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1123 | 1136 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1123 | 1135 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1124 | 1125 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1125 | 1135 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1126 | 1135 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1126 | 1134 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1127 | 1128 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1128 | 1134 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1132 | 1134 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1129 | 1132 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1130 | 1132 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1130 | 1130 | 0 |
| extraout_x1_05 | (register, 0x4008, 8) | ? | — | 724 | 1374 | 650 |
| thiz | (unique, 0x1000014f, 8) | ? | — | 727 | 1343 | 616 |
| thiz | (unique, 0x10000157, 8) | ? | — | 729 | 1344 | 615 |
| thiz | (unique, 0x1000015f, 8) | ? | — | 729 | 1345 | 616 |
| thiz | (unique, 0x10000167, 8) | ? | — | 730 | 1346 | 616 |
| thiz | (unique, 0x1000016f, 8) | ? | — | 730 | 1347 | 617 |
| thiz | (unique, 0x10000177, 8) | ? | — | 731 | 1348 | 617 |
| thiz | (unique, 0x1000017f, 8) | ? | — | 731 | 1349 | 618 |
| thiz | (register, 0x4008, 8) | ? | — | 727 | 1376 | 649 |
| thiz | (register, 0x4008, 8) | ? | — | 727 | 1373 | 646 |
| thiz | (register, 0x4008, 8) | ? | — | 729 | 730 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 730 | 731 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 731 | 731 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| action | typedef jint int32_t | 1 |
| keycode | typedef jint int32_t | 1 |
| unichar | typedef jint int32_t | 1 |
| metaState | typedef jint int32_t | 1 |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 12 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x100001a3, 4) | 0x42acd8 | COPY@0x42acd8 |
| NVar1 | (unique, 0x100001b7, 4) | 0x42acd8 | COPY@0x42acd8 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x42ab90 | INDIRECT@0x42aba8, MULTIEQUAL@0x42abec |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x42abec | INDIRECT@0x42ac04, MULTIEQUAL@0x42ac40 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x42ac40 | MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8 |
| jStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x42acd8 | INDIRECT@0x42acf8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x42ab90 | INDIRECT@0x42aba8, MULTIEQUAL@0x42abec |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x42abec | INDIRECT@0x42ac04, MULTIEQUAL@0x42ac40 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x42ac40 | MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x42acd8 | INDIRECT@0x42acf8 |
| thiz | (register, 0x4008, 8) | 0x42acd8 | CAST@0x42acf8 |
| thiz | (register, 0x4008, 8) | 0x42ac40 | CAST@0x42acc4, MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8, MULTIEQUAL@0x42acd8 |
| thiz | (register, 0x4008, 8) | 0x42abec | MULTIEQUAL@0x42ac40 |
| thiz | (register, 0x4008, 8) | 0x42ab90 | MULTIEQUAL@0x42abec |

### SSA Def-Use Graph

Nodes: 80 | Edges: 185

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ab18 | — |
| block_1 | BlockNode | B1 | 0x42ab54 | — |
| block_2 | BlockNode | B2 | 0x42ab64 | — |
| block_3 | BlockNode | B3 | 0x42ab90 | — |
| block_4 | BlockNode | B4 | 0x42aba0 | — |
| block_5 | BlockNode | B5 | 0x42abb0 | — |
| block_6 | BlockNode | B6 | 0x42abec | — |
| block_7 | BlockNode | B7 | 0x42abfc | — |
| block_8 | BlockNode | B8 | 0x42ac0c | — |
| block_9 | BlockNode | B9 | 0x42ac40 | — |
| block_10 | BlockNode | B10 | 0x42ac48 | — |
| block_11 | BlockNode | B11 | 0x42ac60 | — |
| block_12 | BlockNode | B12 | 0x42ac68 | — |
| block_13 | BlockNode | B13 | 0x42ac80 | — |
| block_14 | BlockNode | B14 | 0x42ac84 | — |
| block_15 | BlockNode | B15 | 0x42ac94 | — |
| block_16 | BlockNode | B16 | 0x42aca4 | — |
| block_17 | BlockNode | B17 | 0x42acd8 | — |
| block_18 | BlockNode | B18 | 0x42acdc | — |
| block_19 | BlockNode | B19 | 0x42acec | — |
| block_20 | BlockNode | B20 | 0x42acfc | — |
| stmt_0 | StmtNode | assignment | 0x42ab50 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a7, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x42ab50 | 1 |
| expr_3 | ExprNode | None (ram, 0x42ab90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42ab50 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a7, 1) (ram, 0x9be2d0, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x42ab5c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ab5c | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42ab5c | 5 |
| expr_11 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ab5c | 6 |
| expr_13 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ab5c | 7 |
| expr_15 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42ab5c | 8 |
| expr_17 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42ab5c | 9 |
| expr_19 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42ab5c | 10 |
| expr_21 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42ab5c | 11 |
| expr_23 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42ab5c | 12 |
| expr_25 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42ab5c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42ab5c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42ab5c | 15 |
| expr_31 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42ab5c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x9be2d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42ab60 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x42ab60 | 18 |
| expr_37 | ExprNode | None (ram, 0x42ab90, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x42ab60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42ab60 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x42ab64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42ab64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x42ab74 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42ab74 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | call | 0x42ab78 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x42ab78 | 26 |
| expr_53 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42ab78 | 27 |
| expr_55 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42ab78 | 28 |
| expr_57 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42ab78 | 29 |
| expr_59 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42ab78 | 30 |
| expr_61 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42ab78 | 31 |
| expr_63 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42ab78 | 32 |
| expr_65 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42ab78 | 33 |
| expr_67 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42ab78 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42ab78 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42ab78 | 36 |
| expr_73 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42ab78 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bf, 8) (const, 0x8389ae, 8) | — | — |
| stmt_76 | StmtNode | call | 0x42ab8c | 38 |
| expr_77 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000df, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42ab8c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42ab8c | 40 |
| expr_81 | ExprNode | (ram, 0x9be2c8, 8) (register, 0x4000, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42ab8c | 41 |
| expr_83 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42ab8c | 42 |
| expr_85 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42ab8c | 43 |
| expr_87 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42ab8c | 44 |
| expr_89 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42ab8c | 45 |
| expr_91 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42ab8c | 46 |
| expr_93 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42ab8c | 47 |
| expr_95 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42ab8c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42ab8c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42ab8c | 50 |
| expr_101 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42ab8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x9be2d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x42ab8c | 52 |
| expr_105 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42ab8c | 53 |
| expr_107 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42ab90 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x10000177, 8), (unique... | — | — |
| stmt_110 | StmtNode | assignment | 0x42ab90 | 55 |
| expr_111 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42ab90 | 56 |
| expr_113 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x42ab90 | 57 |
| expr_115 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42ab90 | 58 |
| expr_117 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x42ab90 | 59 |
| expr_119 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42ab90 | 60 |
| expr_121 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x42ab90 | 61 |
| expr_123 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42ab90 | 62 |
| expr_125 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42ab90 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x42ab90 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x42ab90 | 65 |
| expr_131 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x42ab9c | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x42ab9c | 67 |
| expr_135 | ExprNode | None (ram, 0x42abec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x42ab9c | 68 |
| expr_137 | ExprNode | (unique, 0x100000a8, 1) (ram, 0x9be2e0, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | call | 0x42aba8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x42aba8 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42aba8 | 71 |
| expr_143 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42aba8 | 72 |
| expr_145 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x42aba8 | 73 |
| expr_147 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42aba8 | 74 |
| expr_149 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42aba8 | 75 |
| expr_151 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x42aba8 | 76 |
| expr_153 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x71, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x42aba8 | 77 |
| expr_155 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x71, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x42aba8 | 78 |
| expr_157 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x71, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42aba8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x71, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42aba8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x71, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42aba8 | 81 |
| expr_163 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x71, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42aba8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x9be2e0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42abac | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x42abac | 84 |
| expr_169 | ExprNode | None (ram, 0x42abec, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x42abac | 85 |
| expr_171 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x42abac | 86 |
| expr_173 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | load | 0x42abb0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x42abb0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x42abc0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x42abc0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_182 | StmtNode | call | 0x42abd4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_184 | StmtNode | assignment | 0x42abd4 | 92 |
| expr_185 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42abd4 | 93 |
| expr_187 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42abd4 | 94 |
| expr_189 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x8e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x42abd4 | 95 |
| expr_191 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x8e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42abd4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x8e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42abd4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x8e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42abd4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x8e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42abd4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x8e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42abd4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42abd4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42abd4 | 102 |
| expr_205 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x8e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42abd4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000b7, 8) (const, 0x8381f1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x42abd4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c7, 8) (const, 0x838d6e, 8) | — | — |
| stmt_210 | StmtNode | call | 0x42abe8 | 105 |
| expr_211 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x42abe8 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x9b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42abe8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42abe8 | 108 |
| expr_217 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42abe8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be2d8, 8) (register, 0x4000, 8), (const, 0x9b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42abe8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x9b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42abe8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x9b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42abe8 | 112 |
| expr_225 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x9b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42abe8 | 113 |
| expr_227 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x9b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42abe8 | 114 |
| expr_229 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x9b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42abe8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42abe8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42abe8 | 117 |
| expr_235 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0x9b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42abe8 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x9be2e0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x42abe8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100001df, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x42abe8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001df, 8) (register, 0x4008, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x42abec | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x10000167, 8), (unique... | — | — |
| stmt_244 | StmtNode | assignment | 0x42abec | 122 |
| expr_245 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x42abec | 123 |
| expr_247 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x42abec | 124 |
| expr_249 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x42abec | 125 |
| expr_251 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x42abec | 126 |
| expr_253 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x42abec | 127 |
| expr_255 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x42abec | 128 |
| expr_257 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42abec | 129 |
| expr_259 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42abec | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x42abec | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x42abec | 132 |
| expr_265 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x42abf8 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x42abf8 | 134 |
| expr_269 | ExprNode | None (ram, 0x42ac40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x42abf8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a9, 1) (ram, 0x9be2f0, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | call | 0x42ac04 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x42ac04 | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x42ac04 | 138 |
| expr_277 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0xb4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42ac04 | 139 |
| expr_279 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42ac04 | 140 |
| expr_281 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42ac04 | 141 |
| expr_283 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x42ac04 | 142 |
| expr_285 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0xb4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x42ac04 | 143 |
| expr_287 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0xb4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x42ac04 | 144 |
| expr_289 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0xb4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x42ac04 | 145 |
| expr_291 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0xb4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x42ac04 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x42ac04 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x42ac04 | 148 |
| expr_297 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0xb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x42ac04 | 149 |
| expr_299 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0x9be2f0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x42ac08 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x42ac08 | 151 |
| expr_303 | ExprNode | None (ram, 0x42ac40, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x42ac08 | 152 |
| expr_305 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x42ac08 | 153 |
| expr_307 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | load | 0x42ac0c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x42ac0c | 155 |
| expr_311 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x42ac20 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x42ac20 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4b0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x42ac28 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_318 | StmtNode | assignment | 0x42ac28 | 159 |
| expr_319 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0xc4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x42ac28 | 160 |
| expr_321 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0xc4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x42ac28 | 161 |
| expr_323 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0xc4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x42ac28 | 162 |
| expr_325 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0xc4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x42ac28 | 163 |
| expr_327 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0xc4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42ac28 | 164 |
| expr_329 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0xc4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x42ac28 | 165 |
| expr_331 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0xc4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42ac28 | 166 |
| expr_333 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0xc4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42ac28 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x42ac28 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x42ac28 | 169 |
| expr_339 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0xc4, 4) | — | — |
| stmt_340 | StmtNode | call | 0x42ac3c | 170 |
| expr_341 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x42ac3c | 171 |
| expr_343 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xd1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x42ac3c | 172 |
| expr_345 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0xd1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x42ac3c | 173 |
| expr_347 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0xd1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x42ac3c | 174 |
| expr_349 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0xd1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x42ac3c | 175 |
| expr_351 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x42ac3c | 176 |
| expr_353 | ExprNode | (ram, 0x9be2e8, 4) (register, 0x4000, 4), (const, 0xd1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x42ac3c | 177 |
| expr_355 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x42ac3c | 178 |
| expr_357 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0xd1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x42ac3c | 179 |
| expr_359 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0xd1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x42ac3c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x42ac3c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x42ac3c | 182 |
| expr_365 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (const, 0xd1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x42ac3c | 183 |
| expr_367 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x9be2f0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x42ac3c | 184 |
| expr_369 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x42ac3c | 185 |
| expr_371 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x42ac40 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x10000157, 8), (unique... | — | — |
| stmt_374 | StmtNode | assignment | 0x42ac40 | 187 |
| expr_375 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x42ac40 | 188 |
| expr_377 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x42ac40 | 189 |
| expr_379 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x42ac40 | 190 |
| expr_381 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x42ac40 | 191 |
| expr_383 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x42ac40 | 192 |
| expr_385 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x42ac40 | 193 |
| expr_387 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x42ac40 | 194 |
| expr_389 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x42ac40 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x42ac40 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x42ac40 | 197 |
| expr_395 | ExprNode | (ram, 0x9b60b8, 1) (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x42ac44 | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (register, 0x4018, 4), (const, 0x100, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x42ac44 | 199 |
| expr_399 | ExprNode | None (ram, 0x42acd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x42ac44 | 200 |
| expr_401 | ExprNode | (unique, 0x10000193, 4) (ram, 0x9be2f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x42ac44 | 201 |
| expr_403 | ExprNode | (unique, 0x100001a7, 4) (ram, 0x9be2fc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x42ac50 | 202 |
| expr_405 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_406 | StmtNode | load | 0x42ac50 | 203 |
| expr_407 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x42ac50 | 204 |
| expr_409 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9bdde8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x42ac50 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_412 | StmtNode | assignment | 0x42ac54 | 206 |
| expr_413 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x42ac5c | 207 |
| expr_415 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x42ac5c | 208 |
| expr_417 | ExprNode | None (ram, 0x42ac80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x42ac60 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x43, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x42ac64 | 210 |
| expr_421 | ExprNode | None (ram, 0x42ac80, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x42ac70 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x42ac80 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x42ac80 | 213 |
| expr_427 | ExprNode | None (ram, 0x42acc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x42ac80 | 214 |
| expr_429 | ExprNode | (unique, 0x10000187, 4) (register, 0x4010, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x42ac80 | 215 |
| expr_431 | ExprNode | (unique, 0x10000197, 4) (unique, 0x10000187, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x42ac80 | 216 |
| expr_433 | ExprNode | (unique, 0x100001ab, 4) (unique, 0x49a00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x42ac8c | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (ram, 0x9be2fc, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x42ac90 | 218 |
| expr_437 | ExprNode | None (ram, 0x42aca4, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x42ac9c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (ram, 0x9be2f8, 4), (register, 0x4010, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x42aca0 | 220 |
| expr_441 | ExprNode | None (ram, 0x42acc8, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x42aca0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000018b, 4) (register, 0x4010, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x42aca0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000019b, 4) (unique, 0x1000018b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x42aca0 | 223 |
| expr_447 | ExprNode | (unique, 0x100001af, 4) (unique, 0x49a00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x42acb0 | 224 |
| expr_449 | ExprNode | (unique, 0x100001f7, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x42acb0 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x42acb8 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (ram, 0x9be2e8, 4), (register, 0x4010, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x42acc0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x42acc0 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | call | 0x42acc4 | 229 |
| expr_459 | ExprNode | None (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x42acc4 | 230 |
| expr_461 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x17c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x42acc4 | 231 |
| expr_463 | ExprNode | (ram, 0x9be2c8, 8) (ram, 0x9be2c8, 8), (const, 0x17c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x42acc4 | 232 |
| expr_465 | ExprNode | (ram, 0x9be2d0, 1) (ram, 0x9be2d0, 1), (const, 0x17c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x42acc4 | 233 |
| expr_467 | ExprNode | (ram, 0x9be2d8, 8) (ram, 0x9be2d8, 8), (const, 0x17c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x42acc4 | 234 |
| expr_469 | ExprNode | (ram, 0x9be2e0, 1) (ram, 0x9be2e0, 1), (const, 0x17c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x42acc4 | 235 |
| expr_471 | ExprNode | (ram, 0x9be2e8, 4) (ram, 0x9be2e8, 4), (const, 0x17c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x42acc4 | 236 |
| expr_473 | ExprNode | (ram, 0x9be2f0, 1) (ram, 0x9be2f0, 1), (const, 0x17c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x42acc4 | 237 |
| expr_475 | ExprNode | (ram, 0x9be2f8, 4) (ram, 0x9be2f8, 4), (const, 0x17c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x42acc4 | 238 |
| expr_477 | ExprNode | (ram, 0x9be2fc, 4) (ram, 0x9be2fc, 4), (const, 0x17c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ab50 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a7, 1), (const, 0x0, 1) | inferred |
| 1 | 0x42ab50 | if ((unique, 0x30c00, 1)) goto (ram, 0x42ab90, 1) |  | (ram, 0x42ab90, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x42ab50 | (unique, 0x100000a7, 1) = int_and((ram, 0x9be2d0, 1), (const, 0x1, 1)) | (unique, 0x100000a7, 1) | (ram, 0x9be2d0, 1), (const, 0x1, 1) | inferred |
| 3 | 0x42ab5c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000d7, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000d7, 8) | inferred |
| 4 | 0x42ab5c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x39, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x39, 4) | inferred |
| 5 | 0x42ab5c | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x39, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x39, 4) | inferred |
| 6 | 0x42ab5c | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x39, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x39, 4) | inferred |
| 7 | 0x42ab5c | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x39, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x39, 4) | inferred |
| 8 | 0x42ab5c | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x39, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x39, 4) | inferred |
| 9 | 0x42ab5c | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x39, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x39, 4) | inferred |
| 10 | 0x42ab5c | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x39, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x39, 4) | inferred |
| 11 | 0x42ab5c | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x39, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x39, 4) | inferred |
| 12 | 0x42ab5c | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x39, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x39, 4) | inferred |
| 13 | 0x42ab5c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x39, 4) | inferred |
| 14 | 0x42ab5c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x39, 4) | inferred |
| 15 | 0x42ab5c | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x39, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x39, 4) | inferred |
| 16 | 0x42ab5c | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2d0, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x9be2d0, 8) | inferred |
| 17 | 0x42ab60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x42ab60 | if ((unique, 0x31500, 1)) goto (ram, 0x42ab90, 1) |  | (ram, 0x42ab90, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x42ab60 | (unique, 0x10000177, 8) = copy((unique, 0x100001c7, 8)) | (unique, 0x10000177, 8) | (unique, 0x100001c7, 8) | inferred |
| 20 | 0x42ab60 | (unique, 0x100001c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x42ab64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 22 | 0x42ab64 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x42ab74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x42ab74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x42ab78 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000bf, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8) | inferred |
| 26 | 0x42ab78 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x4b, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x4b, 4) | inferred |
| 27 | 0x42ab78 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x4b, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x4b, 4) | inferred |
| 28 | 0x42ab78 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x4b, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x4b, 4) | inferred |
| 29 | 0x42ab78 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x4b, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x4b, 4) | inferred |
| 30 | 0x42ab78 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x4b, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x42ab78 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x4b, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x4b, 4) | inferred |
| 32 | 0x42ab78 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x4b, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x42ab78 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x4b, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x42ab78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x42ab78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x42ab78 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x4b, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x4b, 4) | inferred |
| 37 | 0x42ab78 | (unique, 0x100000bf, 8) = copy((const, 0x8389ae, 8)) | (unique, 0x100000bf, 8) | (const, 0x8389ae, 8) | inferred |
| 38 | 0x42ab8c | (ram, 0x32b5b0, 8)((unique, 0x100000df, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000df, 8) | inferred |
| 39 | 0x42ab8c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x58, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x58, 4) | inferred |
| 40 | 0x42ab8c | (ram, 0x9be2c8, 8) = indirect((register, 0x4000, 8), (const, 0x58, 4)) | (ram, 0x9be2c8, 8) | (register, 0x4000, 8), (const, 0x58, 4) | inferred |
| 41 | 0x42ab8c | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x58, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x58, 4) | inferred |
| 42 | 0x42ab8c | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x58, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x58, 4) | inferred |
| 43 | 0x42ab8c | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x58, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x58, 4) | inferred |
| 44 | 0x42ab8c | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x58, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x58, 4) | inferred |
| 45 | 0x42ab8c | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x58, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x58, 4) | inferred |
| 46 | 0x42ab8c | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x58, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x58, 4) | inferred |
| 47 | 0x42ab8c | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x58, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x58, 4) | inferred |
| 48 | 0x42ab8c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | inferred |
| 49 | 0x42ab8c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x58, 4) | inferred |
| 50 | 0x42ab8c | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x58, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x58, 4) | inferred |
| 51 | 0x42ab8c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2d0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x9be2d0, 8) | inferred |
| 52 | 0x42ab8c | (unique, 0x1000017f, 8) = copy((unique, 0x100001cf, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100001cf, 8) | inferred |
| 53 | 0x42ab8c | (unique, 0x100001cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001cf, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x42ab90 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x10000177, 8), (unique, 0x1000017f, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x10000177, 8), (unique, 0x1000017f... | inferred |
| 55 | 0x42ab90 | (ram, 0x9be2c8, 8) = phi((ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | inferred |
| 56 | 0x42ab90 | (ram, 0x9be2d0, 1) = phi((ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | inferred |
| 57 | 0x42ab90 | (ram, 0x9be2d8, 8) = phi((ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | inferred |
| 58 | 0x42ab90 | (ram, 0x9be2e0, 1) = phi((ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | inferred |
| 59 | 0x42ab90 | (ram, 0x9be2e8, 4) = phi((ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | inferred |
| 60 | 0x42ab90 | (ram, 0x9be2f0, 1) = phi((ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | inferred |
| 61 | 0x42ab90 | (ram, 0x9be2f8, 4) = phi((ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | inferred |
| 62 | 0x42ab90 | (ram, 0x9be2fc, 4) = phi((ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | inferred |
| 63 | 0x42ab90 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 64 | 0x42ab90 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 65 | 0x42ab90 | (ram, 0x9b60b8, 1) = phi((ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | inferred |
| 66 | 0x42ab9c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 67 | 0x42ab9c | if ((unique, 0x30c00, 1)) goto (ram, 0x42abec, 1) |  | (ram, 0x42abec, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x42ab9c | (unique, 0x100000a8, 1) = int_and((ram, 0x9be2e0, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (ram, 0x9be2e0, 1), (const, 0x1, 1) | inferred |
| 69 | 0x42aba8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000e7, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000e7, 8) | inferred |
| 70 | 0x42aba8 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x71, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x71, 4) | inferred |
| 71 | 0x42aba8 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x71, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x71, 4) | inferred |
| 72 | 0x42aba8 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x71, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x71, 4) | inferred |
| 73 | 0x42aba8 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x71, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x71, 4) | inferred |
| 74 | 0x42aba8 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x71, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x71, 4) | inferred |
| 75 | 0x42aba8 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x71, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x71, 4) | inferred |
| 76 | 0x42aba8 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x71, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x71, 4) | inferred |
| 77 | 0x42aba8 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x71, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x71, 4) | inferred |
| 78 | 0x42aba8 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x71, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x71, 4) | inferred |
| 79 | 0x42aba8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x71, 4) | inferred |
| 80 | 0x42aba8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x71, 4) | inferred |
| 81 | 0x42aba8 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x71, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x71, 4) | inferred |
| 82 | 0x42aba8 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2e0, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x9be2e0, 8) | inferred |
| 83 | 0x42abac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x42abac | if ((unique, 0x31500, 1)) goto (ram, 0x42abec, 1) |  | (ram, 0x42abec, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x42abac | (unique, 0x10000167, 8) = copy((unique, 0x100001d7, 8)) | (unique, 0x10000167, 8) | (unique, 0x100001d7, 8) | inferred |
| 86 | 0x42abac | (unique, 0x100001d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x42abb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 88 | 0x42abb0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x42abc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x42abc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 91 | 0x42abd4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be2c8, 8), (unique, 0x100000c7, 8), (unique, 0x100000b7, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be2c8, 8), (... | inferred |
| 92 | 0x42abd4 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x8e, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x8e, 4) | inferred |
| 93 | 0x42abd4 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x8e, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x8e, 4) | inferred |
| 94 | 0x42abd4 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x8e, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x8e, 4) | inferred |
| 95 | 0x42abd4 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x8e, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x8e, 4) | inferred |
| 96 | 0x42abd4 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x8e, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x8e, 4) | inferred |
| 97 | 0x42abd4 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x8e, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x8e, 4) | inferred |
| 98 | 0x42abd4 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x8e, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x8e, 4) | inferred |
| 99 | 0x42abd4 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x8e, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x8e, 4) | inferred |
| 100 | 0x42abd4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | inferred |
| 101 | 0x42abd4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | inferred |
| 102 | 0x42abd4 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x8e, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x8e, 4) | inferred |
| 103 | 0x42abd4 | (unique, 0x100000b7, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x100000b7, 8) | (const, 0x8381f1, 8) | inferred |
| 104 | 0x42abd4 | (unique, 0x100000c7, 8) = copy((const, 0x838d6e, 8)) | (unique, 0x100000c7, 8) | (const, 0x838d6e, 8) | inferred |
| 105 | 0x42abe8 | (ram, 0x32b5b0, 8)((unique, 0x100000ef, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000ef, 8) | inferred |
| 106 | 0x42abe8 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x9b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x9b, 4) | inferred |
| 107 | 0x42abe8 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x9b, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x9b, 4) | inferred |
| 108 | 0x42abe8 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x9b, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x9b, 4) | inferred |
| 109 | 0x42abe8 | (ram, 0x9be2d8, 8) = indirect((register, 0x4000, 8), (const, 0x9b, 4)) | (ram, 0x9be2d8, 8) | (register, 0x4000, 8), (const, 0x9b, 4) | inferred |
| 110 | 0x42abe8 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x9b, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x9b, 4) | inferred |
| 111 | 0x42abe8 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x9b, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x9b, 4) | inferred |
| 112 | 0x42abe8 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x9b, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x9b, 4) | inferred |
| 113 | 0x42abe8 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x9b, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x9b, 4) | inferred |
| 114 | 0x42abe8 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x9b, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x9b, 4) | inferred |
| 115 | 0x42abe8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | inferred |
| 116 | 0x42abe8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | inferred |
| 117 | 0x42abe8 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x9b, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x9b, 4) | inferred |
| 118 | 0x42abe8 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2e0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x9be2e0, 8) | inferred |
| 119 | 0x42abe8 | (unique, 0x1000016f, 8) = copy((unique, 0x100001df, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100001df, 8) | inferred |
| 120 | 0x42abe8 | (unique, 0x100001df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001df, 8) | (register, 0x4008, 8) | inferred |
| 121 | 0x42abec | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x10000167, 8), (unique, 0x1000016f... | inferred |
| 122 | 0x42abec | (ram, 0x9be2c8, 8) = phi((ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | inferred |
| 123 | 0x42abec | (ram, 0x9be2d0, 1) = phi((ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | inferred |
| 124 | 0x42abec | (ram, 0x9be2d8, 8) = phi((ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | inferred |
| 125 | 0x42abec | (ram, 0x9be2e0, 1) = phi((ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | inferred |
| 126 | 0x42abec | (ram, 0x9be2e8, 4) = phi((ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | inferred |
| 127 | 0x42abec | (ram, 0x9be2f0, 1) = phi((ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | inferred |
| 128 | 0x42abec | (ram, 0x9be2f8, 4) = phi((ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | inferred |
| 129 | 0x42abec | (ram, 0x9be2fc, 4) = phi((ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | inferred |
| 130 | 0x42abec | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 131 | 0x42abec | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 132 | 0x42abec | (ram, 0x9b60b8, 1) = phi((ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | inferred |
| 133 | 0x42abf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 134 | 0x42abf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x42ac40, 1) |  | (ram, 0x42ac40, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x42abf8 | (unique, 0x100000a9, 1) = int_and((ram, 0x9be2f0, 1), (const, 0x1, 1)) | (unique, 0x100000a9, 1) | (ram, 0x9be2f0, 1), (const, 0x1, 1) | inferred |
| 136 | 0x42ac04 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000f7, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000f7, 8) | inferred |
| 137 | 0x42ac04 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xb4, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xb4, 4) | inferred |
| 138 | 0x42ac04 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0xb4, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0xb4, 4) | inferred |
| 139 | 0x42ac04 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0xb4, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0xb4, 4) | inferred |
| 140 | 0x42ac04 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0xb4, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0xb4, 4) | inferred |
| 141 | 0x42ac04 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0xb4, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0xb4, 4) | inferred |
| 142 | 0x42ac04 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0xb4, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0xb4, 4) | inferred |
| 143 | 0x42ac04 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0xb4, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0xb4, 4) | inferred |
| 144 | 0x42ac04 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0xb4, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0xb4, 4) | inferred |
| 145 | 0x42ac04 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0xb4, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0xb4, 4) | inferred |
| 146 | 0x42ac04 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4) | inferred |
| 147 | 0x42ac04 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4) | inferred |
| 148 | 0x42ac04 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0xb4, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0xb4, 4) | inferred |
| 149 | 0x42ac04 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2f0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x9be2f0, 8) | inferred |
| 150 | 0x42ac08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x42ac08 | if ((unique, 0x31500, 1)) goto (ram, 0x42ac40, 1) |  | (ram, 0x42ac40, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x42ac08 | (unique, 0x10000157, 8) = copy((unique, 0x100001e7, 8)) | (unique, 0x10000157, 8) | (unique, 0x100001e7, 8) | inferred |
| 153 | 0x42ac08 | (unique, 0x100001e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x42ac0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 155 | 0x42ac0c | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x42ac20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x42ac20 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4b0, 8) | inferred |
| 158 | 0x42ac28 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2d8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be2c8, 8), (... | inferred |
| 159 | 0x42ac28 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0xc4, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0xc4, 4) | inferred |
| 160 | 0x42ac28 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0xc4, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0xc4, 4) | inferred |
| 161 | 0x42ac28 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0xc4, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0xc4, 4) | inferred |
| 162 | 0x42ac28 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0xc4, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0xc4, 4) | inferred |
| 163 | 0x42ac28 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0xc4, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0xc4, 4) | inferred |
| 164 | 0x42ac28 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0xc4, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0xc4, 4) | inferred |
| 165 | 0x42ac28 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0xc4, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0xc4, 4) | inferred |
| 166 | 0x42ac28 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0xc4, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0xc4, 4) | inferred |
| 167 | 0x42ac28 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4) | inferred |
| 168 | 0x42ac28 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4) | inferred |
| 169 | 0x42ac28 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0xc4, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0xc4, 4) | inferred |
| 170 | 0x42ac3c | (ram, 0x32b5b0, 8)((unique, 0x100000ff, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000ff, 8) | inferred |
| 171 | 0x42ac3c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xd1, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xd1, 4) | inferred |
| 172 | 0x42ac3c | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0xd1, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0xd1, 4) | inferred |
| 173 | 0x42ac3c | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0xd1, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0xd1, 4) | inferred |
| 174 | 0x42ac3c | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0xd1, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0xd1, 4) | inferred |
| 175 | 0x42ac3c | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0xd1, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0xd1, 4) | inferred |
| 176 | 0x42ac3c | (ram, 0x9be2e8, 4) = indirect((register, 0x4000, 4), (const, 0xd1, 4)) | (ram, 0x9be2e8, 4) | (register, 0x4000, 4), (const, 0xd1, 4) | inferred |
| 177 | 0x42ac3c | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0xd1, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0xd1, 4) | inferred |
| 178 | 0x42ac3c | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0xd1, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0xd1, 4) | inferred |
| 179 | 0x42ac3c | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0xd1, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0xd1, 4) | inferred |
| 180 | 0x42ac3c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd1, 4) | inferred |
| 181 | 0x42ac3c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd1, 4) | inferred |
| 182 | 0x42ac3c | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0xd1, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0xd1, 4) | inferred |
| 183 | 0x42ac3c | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x9be2f0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x9be2f0, 8) | inferred |
| 184 | 0x42ac3c | (unique, 0x1000015f, 8) = copy((unique, 0x100001ef, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100001ef, 8) | inferred |
| 185 | 0x42ac3c | (unique, 0x100001ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x42ac40 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x10000157, 8), (unique, 0x1000015f, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x10000157, 8), (unique, 0x1000015f... | inferred |
| 187 | 0x42ac40 | (ram, 0x9be2c8, 8) = phi((ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | inferred |
| 188 | 0x42ac40 | (ram, 0x9be2d0, 1) = phi((ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | inferred |
| 189 | 0x42ac40 | (ram, 0x9be2d8, 8) = phi((ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | inferred |
| 190 | 0x42ac40 | (ram, 0x9be2e0, 1) = phi((ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | inferred |
| 191 | 0x42ac40 | (ram, 0x9be2e8, 4) = phi((ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | inferred |
| 192 | 0x42ac40 | (ram, 0x9be2f0, 1) = phi((ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | inferred |
| 193 | 0x42ac40 | (ram, 0x9be2f8, 4) = phi((ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | inferred |
| 194 | 0x42ac40 | (ram, 0x9be2fc, 4) = phi((ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | inferred |
| 195 | 0x42ac40 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 196 | 0x42ac40 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 197 | 0x42ac40 | (ram, 0x9b60b8, 1) = phi((ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | inferred |
| 198 | 0x42ac44 | (unique, 0x2800, 1) = int_sless((register, 0x4018, 4), (const, 0x100, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (const, 0x100, 4) | inferred |
| 199 | 0x42ac44 | if ((unique, 0x2800, 1)) goto (ram, 0x42acd8, 1) |  | (ram, 0x42acd8, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x42ac44 | (unique, 0x10000193, 4) = copy((ram, 0x9be2f8, 4)) | (unique, 0x10000193, 4) | (ram, 0x9be2f8, 4) | inferred |
| 201 | 0x42ac44 | (unique, 0x100001a7, 4) = copy((ram, 0x9be2fc, 4)) | (unique, 0x100001a7, 4) | (ram, 0x9be2fc, 4) | inferred |
| 202 | 0x42ac50 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 203 | 0x42ac50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x42ac50 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdde8, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9bdde8, 8) | inferred |
| 205 | 0x42ac50 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 206 | 0x42ac54 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 207 | 0x42ac5c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 208 | 0x42ac5c | if ((unique, 0x1d00, 1)) goto (ram, 0x42ac80, 1) |  | (ram, 0x42ac80, 1), (unique, 0x1d00, 1) | inferred |
| 209 | 0x42ac60 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x43, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x43, 4) | inferred |
| 210 | 0x42ac64 | if ((register, 0x108, 1)) goto (ram, 0x42ac80, 1) |  | (ram, 0x42ac80, 1), (register, 0x108, 1) | inferred |
| 211 | 0x42ac70 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 212 | 0x42ac80 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x42ac80 | if ((unique, 0x31500, 1)) goto (ram, 0x42acc8, 1) |  | (ram, 0x42acc8, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x42ac80 | (unique, 0x10000187, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000187, 4) | (register, 0x4010, 4) | inferred |
| 215 | 0x42ac80 | (unique, 0x10000197, 4) = copy((unique, 0x10000187, 4)) | (unique, 0x10000197, 4) | (unique, 0x10000187, 4) | inferred |
| 216 | 0x42ac80 | (unique, 0x100001ab, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100001ab, 4) | (unique, 0x49a00, 4) | inferred |
| 217 | 0x42ac8c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (ram, 0x9be2fc, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (ram, 0x9be2fc, 4) | inferred |
| 218 | 0x42ac90 | if ((register, 0x108, 1)) goto (ram, 0x42aca4, 1) |  | (ram, 0x42aca4, 1), (register, 0x108, 1) | inferred |
| 219 | 0x42ac9c | (register, 0x108, 1) = int_notequal((ram, 0x9be2f8, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (ram, 0x9be2f8, 4), (register, 0x4010, 4) | inferred |
| 220 | 0x42aca0 | if ((register, 0x108, 1)) goto (ram, 0x42acc8, 1) |  | (ram, 0x42acc8, 1), (register, 0x108, 1) | inferred |
| 221 | 0x42aca0 | (unique, 0x1000018b, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000018b, 4) | (register, 0x4010, 4) | inferred |
| 222 | 0x42aca0 | (unique, 0x1000019b, 4) = copy((unique, 0x1000018b, 4)) | (unique, 0x1000019b, 4) | (unique, 0x1000018b, 4) | inferred |
| 223 | 0x42aca0 | (unique, 0x100001af, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100001af, 4) | (unique, 0x49a00, 4) | inferred |
| 224 | 0x42acb0 | (unique, 0x100001f7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x100001f7, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 225 | 0x42acb0 | (unique, 0x23700, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8) | inferred |
| 226 | 0x42acb8 | (register, 0x108, 1) = int_notequal((ram, 0x9be2e8, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (ram, 0x9be2e8, 4), (register, 0x4010, 4) | inferred |
| 227 | 0x42acc0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x1, 4) | inferred |
| 228 | 0x42acc0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 229 | 0x42acc4 | (ram, 0x435044, 8)((unique, 0x23700, 8), (unique, 0x100001ff, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x100001ff, 8) | inferred |
| 230 | 0x42acc4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x17c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x17c, 4) | inferred |
| 231 | 0x42acc4 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x17c, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x17c, 4) | inferred |
| 232 | 0x42acc4 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x17c, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x17c, 4) | inferred |
| 233 | 0x42acc4 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x17c, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x17c, 4) | inferred |
| 234 | 0x42acc4 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x17c, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x17c, 4) | inferred |
| 235 | 0x42acc4 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x17c, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x17c, 4) | inferred |
| 236 | 0x42acc4 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x17c, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x17c, 4) | inferred |
| 237 | 0x42acc4 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x17c, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x17c, 4) | inferred |
| 238 | 0x42acc4 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x17c, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x17c, 4) | inferred |
| 239 | 0x42acc4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4) | inferred |
| 240 | 0x42acc4 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4040, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4040, 4), (const, 0x17c, 4) | inferred |
| 241 | 0x42acc4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100001bf, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100001bf, 4), (const, 0x17c, 4) | inferred |
| 242 | 0x42acc4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x100001c3, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100001c3, 4), (const, 0x17c, 4) | inferred |
| 243 | 0x42acc4 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x17c, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x17c, 4) | inferred |
| 244 | 0x42acc4 | (unique, 0x1000014f, 8) = copy((unique, 0x10000207, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000207, 8) | inferred |
| 245 | 0x42acc4 | (unique, 0x1000018f, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000018f, 4) | (register, 0x4010, 4) | inferred |
| 246 | 0x42acc4 | (unique, 0x1000019f, 4) = copy((unique, 0x1000018f, 4)) | (unique, 0x1000019f, 4) | (unique, 0x1000018f, 4) | inferred |
| 247 | 0x42acc4 | (unique, 0x100001b3, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x49a00, 4) | inferred |
| 248 | 0x42acc4 | (unique, 0x100001bf, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100001bf, 4) | (unique, 0x49a00, 4) | inferred |
| 249 | 0x42acc4 | (unique, 0x100001c3, 4) = copy((register, 0x4028, 4)) | (unique, 0x100001c3, 4) | (register, 0x4028, 4) | inferred |
| 250 | 0x42acc4 | (unique, 0x100001ff, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8) | inferred |
| 251 | 0x42acc4 | (unique, 0x10000207, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8) | inferred |
| 252 | 0x42acd8 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 253 | 0x42acd8 | if ((unique, 0x31500, 1)) goto (ram, 0x42acfc, 1) |  | (ram, 0x42acfc, 1), (unique, 0x31500, 1) | inferred |
| 254 | 0x42acd8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x1000014f, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 255 | 0x42acd8 | (ram, 0x9be2c8, 8) = phi((ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0... | inferred |
| 256 | 0x42acd8 | (ram, 0x9be2d0, 1) = phi((ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0... | inferred |
| 257 | 0x42acd8 | (ram, 0x9be2d8, 8) = phi((ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0... | inferred |
| 258 | 0x42acd8 | (ram, 0x9be2e0, 1) = phi((ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0... | inferred |
| 259 | 0x42acd8 | (ram, 0x9be2e8, 4) = phi((ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0... | inferred |
| 260 | 0x42acd8 | (ram, 0x9be2f0, 1) = phi((ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0... | inferred |
| 261 | 0x42acd8 | (unique, 0x100001a3, 4) = phi((unique, 0x10000193, 4), (unique, 0x10000197, 4), (unique, 0x1000019b, 4), (unique, 0x1000019f, 4)) | (unique, 0x100001a3, 4) | (unique, 0x10000193, 4), (unique, 0x10000197, 4), (unique, 0x100001... | inferred |
| 262 | 0x42acd8 | (unique, 0x100001b7, 4) = phi((unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001af, 4), (unique, 0x100001b3, 4)) | (unique, 0x100001b7, 4) | (unique, 0x100001a7, 4), (unique, 0x100001ab, 4), (unique, 0x100001... | inferred |
| 263 | 0x42acd8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 264 | 0x42acd8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 265 | 0x42acd8 | (ram, 0x9b60b8, 1) = phi((ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0... | inferred |
| 266 | 0x42acd8 | (ram, 0x9be2f8, 4) = copy((unique, 0x100001a3, 4)) | (ram, 0x9be2f8, 4) | (unique, 0x100001a3, 4) | inferred |
| 267 | 0x42acd8 | (ram, 0x9be2fc, 4) = copy((unique, 0x100001b7, 4)) | (ram, 0x9be2fc, 4) | (unique, 0x100001b7, 4) | inferred |
| 268 | 0x42ace4 | (register, 0x108, 1) = int_notequal((ram, 0x9be2e8, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (ram, 0x9be2e8, 4), (register, 0x4010, 4) | inferred |
| 269 | 0x42ace8 | if ((register, 0x108, 1)) goto (ram, 0x42acfc, 1) |  | (ram, 0x42acfc, 1), (register, 0x108, 1) | inferred |
| 270 | 0x42acf0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x1000020f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 271 | 0x42acf0 | (unique, 0x23700, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8) | inferred |
| 272 | 0x42acf4 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x2, 4) | inferred |
| 273 | 0x42acf8 | (ram, 0x435044, 8)((unique, 0x23700, 8), (unique, 0x10000217, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000217, 8) | inferred |
| 274 | 0x42acf8 | (ram, 0x9be2c8, 8) = indirect((ram, 0x9be2c8, 8), (const, 0x1a2, 4)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (const, 0x1a2, 4) | inferred |
| 275 | 0x42acf8 | (ram, 0x9be2d0, 1) = indirect((ram, 0x9be2d0, 1), (const, 0x1a2, 4)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (const, 0x1a2, 4) | inferred |
| 276 | 0x42acf8 | (ram, 0x9be2d8, 8) = indirect((ram, 0x9be2d8, 8), (const, 0x1a2, 4)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (const, 0x1a2, 4) | inferred |
| 277 | 0x42acf8 | (ram, 0x9be2e0, 1) = indirect((ram, 0x9be2e0, 1), (const, 0x1a2, 4)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (const, 0x1a2, 4) | inferred |
| 278 | 0x42acf8 | (ram, 0x9be2e8, 4) = indirect((ram, 0x9be2e8, 4), (const, 0x1a2, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (const, 0x1a2, 4) | inferred |
| 279 | 0x42acf8 | (ram, 0x9be2f0, 1) = indirect((ram, 0x9be2f0, 1), (const, 0x1a2, 4)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (const, 0x1a2, 4) | inferred |
| 280 | 0x42acf8 | (ram, 0x9be2f8, 4) = indirect((ram, 0x9be2f8, 4), (const, 0x1a2, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (const, 0x1a2, 4) | inferred |
| 281 | 0x42acf8 | (ram, 0x9be2fc, 4) = indirect((ram, 0x9be2fc, 4), (const, 0x1a2, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (const, 0x1a2, 4) | inferred |
| 282 | 0x42acf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a2, 4) | inferred |
| 283 | 0x42acf8 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100001bb, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100001bb, 4), (const, 0x1a2, 4) | inferred |
| 284 | 0x42acf8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a2, 4) | inferred |
| 285 | 0x42acf8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a2, 4) | inferred |
| 286 | 0x42acf8 | (ram, 0x9b60b8, 1) = indirect((ram, 0x9b60b8, 1), (const, 0x1a2, 4)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (const, 0x1a2, 4) | inferred |
| 287 | 0x42acf8 | (unique, 0x100001bb, 4) = copy((register, 0x4020, 4)) | (unique, 0x100001bb, 4) | (register, 0x4020, 4) | inferred |
| 288 | 0x42acf8 | (unique, 0x10000217, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8) | inferred |
| 289 | 0x42acfc | (ram, 0x9be2c8, 8) = phi((ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8), (ram, 0x9be2c8, 8) | inferred |
| 290 | 0x42acfc | (ram, 0x9be2d0, 1) = phi((ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1), (ram, 0x9be2d0, 1) | inferred |
| 291 | 0x42acfc | (ram, 0x9be2d8, 8) = phi((ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8), (ram, 0x9be2d8, 8) | inferred |
| 292 | 0x42acfc | (ram, 0x9be2e0, 1) = phi((ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1), (ram, 0x9be2e0, 1) | inferred |
| 293 | 0x42acfc | (ram, 0x9be2e8, 4) = phi((ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4), (ram, 0x9be2e8, 4) | inferred |
| 294 | 0x42acfc | (ram, 0x9be2f0, 1) = phi((ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1), (ram, 0x9be2f0, 1) | inferred |
| 295 | 0x42acfc | (ram, 0x9be2f8, 4) = phi((ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4), (ram, 0x9be2f8, 4) | inferred |
| 296 | 0x42acfc | (ram, 0x9be2fc, 4) = phi((ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4), (ram, 0x9be2fc, 4) | inferred |
| 297 | 0x42acfc | (ram, 0x9b60b8, 1) = phi((ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1), (ram, 0x9b60b8, 1) | inferred |
| 298 | 0x42ad14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 299 | 0x42ad14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 300 | 0x42ad14 | (ram, 0x9be2c8, 8) = copy((ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8) | inferred |
| 301 | 0x42ad14 | (ram, 0x9be2d0, 1) = copy((ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1) | inferred |
| 302 | 0x42ad14 | (ram, 0x9be2d8, 8) = copy((ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8) | inferred |
| 303 | 0x42ad14 | (ram, 0x9be2e0, 1) = copy((ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1) | inferred |
| 304 | 0x42ad14 | (ram, 0x9be2e8, 4) = copy((ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4) | inferred |
| 305 | 0x42ad14 | (ram, 0x9be2f0, 1) = copy((ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1) | inferred |
| 306 | 0x42ad14 | (ram, 0x9be2f8, 4) = copy((ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4) | inferred |
| 307 | 0x42ad14 | (ram, 0x9be2fc, 4) = copy((ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4) | inferred |
| 308 | 0x42ad14 | (ram, 0x9b60b8, 1) = copy((ram, 0x9b60b8, 1)) | (ram, 0x9b60b8, 1) | (ram, 0x9b60b8, 1) | inferred |
| 309 | 0x42ad14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 310 | 0x42ad14 | (ram, 0x9be2c8, 8) = copy((ram, 0x9be2c8, 8)) | (ram, 0x9be2c8, 8) | (ram, 0x9be2c8, 8) | inferred |
| 311 | 0x42ad14 | (ram, 0x9be2d0, 1) = copy((ram, 0x9be2d0, 1)) | (ram, 0x9be2d0, 1) | (ram, 0x9be2d0, 1) | inferred |
| 312 | 0x42ad14 | (ram, 0x9be2d8, 8) = copy((ram, 0x9be2d8, 8)) | (ram, 0x9be2d8, 8) | (ram, 0x9be2d8, 8) | inferred |
| 313 | 0x42ad14 | (ram, 0x9be2e0, 1) = copy((ram, 0x9be2e0, 1)) | (ram, 0x9be2e0, 1) | (ram, 0x9be2e0, 1) | inferred |
| 314 | 0x42ad14 | (ram, 0x9be2e8, 4) = copy((ram, 0x9be2e8, 4)) | (ram, 0x9be2e8, 4) | (ram, 0x9be2e8, 4) | inferred |
| 315 | 0x42ad14 | (ram, 0x9be2f0, 1) = copy((ram, 0x9be2f0, 1)) | (ram, 0x9be2f0, 1) | (ram, 0x9be2f0, 1) | inferred |
| 316 | 0x42ad14 | (ram, 0x9be2f8, 4) = copy((ram, 0x9be2f8, 4)) | (ram, 0x9be2f8, 4) | (ram, 0x9be2f8, 4) | inferred |
| 317 | 0x42ad14 | (ram, 0x9be2fc, 4) = copy((ram, 0x9be2fc, 4)) | (ram, 0x9be2fc, 4) | (ram, 0x9be2fc, 4) | inferred |
| 318 | 0x42ad14 | (ram, 0x9b60b8, 1) = copy((register, 0x108, 1)) | (ram, 0x9b60b8, 1) | (register, 0x108, 1) | inferred |
| 319 | 0x42ad14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x42ab18\n0x42ab50"]
    BB1["Block 1\n0x42ab54\n0x42ab60"]
    BB2["Block 2\n0x42ab64\n0x42ab8c"]
    BB3["Block 3\n0x42ab90\n0x42ab9c"]
    BB4["Block 4\n0x42aba0\n0x42abac"]
    BB5["Block 5\n0x42abb0\n0x42abe8"]
    BB6["Block 6\n0x42abec\n0x42abf8"]
    BB7["Block 7\n0x42abfc\n0x42ac08"]
    BB8["Block 8\n0x42ac0c\n0x42ac3c"]
    BB9["Block 9\n0x42ac40\n0x42ac44"]
    BB10["Block 10\n0x42ac48\n0x42ac5c"]
    BB11["Block 11\n0x42ac60\n0x42ac64"]
    BB12["Block 12\n0x42ac68\n0x42ad14"]
    BB13["Block 13\n0x42ac80\n0x42ac80"]
    BB14["Block 14\n0x42ac84\n0x42ac90"]
    BB15["Block 15\n0x42ac94\n0x42aca0"]
    BB16["Block 16\n0x42aca4\n0x42acc4"]
    BB17["Block 17\n0x42acd8\n0x42acd8"]
    BB18["Block 18\n0x42acdc\n0x42ace8"]
    BB19["Block 19\n0x42acec\n0x42acf8"]
    BB20["Block 20\n0x42acfc\n0x42ad14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ab18 | 0x42ab50 | 0 | 2 |
| 1 | 0x42ab54 | 0x42ab60 | 1 | 2 |
| 2 | 0x42ab64 | 0x42ab8c | 1 | 1 |
| 3 | 0x42ab90 | 0x42ab9c | 3 | 2 |
| 4 | 0x42aba0 | 0x42abac | 1 | 2 |
| 5 | 0x42abb0 | 0x42abe8 | 1 | 1 |
| 6 | 0x42abec | 0x42abf8 | 3 | 2 |
| 7 | 0x42abfc | 0x42ac08 | 1 | 2 |
| 8 | 0x42ac0c | 0x42ac3c | 1 | 1 |
| 9 | 0x42ac40 | 0x42ac44 | 3 | 2 |
| 10 | 0x42ac48 | 0x42ac5c | 1 | 2 |
| 11 | 0x42ac60 | 0x42ac64 | 1 | 2 |
| 12 | 0x42ac68 | 0x42ad14 | 1 | 0 |
| 13 | 0x42ac80 | 0x42ac80 | 2 | 2 |
| 14 | 0x42ac84 | 0x42ac90 | 1 | 2 |
| 15 | 0x42ac94 | 0x42aca0 | 1 | 2 |
| 16 | 0x42aca4 | 0x42acc4 | 2 | 1 |
| 17 | 0x42acd8 | 0x42acd8 | 4 | 2 |
| 18 | 0x42acdc | 0x42ace8 | 1 | 2 |
| 19 | 0x42acec | 0x42acf8 | 1 | 1 |
| 20 | 0x42acfc | 0x42ad14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x42ab18\n0x42ab53"]
    BB1["Block 1\n0x42ab54\n0x42ab63"]
    BB2["Block 2\n0x42ab64\n0x42ab8f"]
    BB3["Block 3\n0x42ab90\n0x42ab9f"]
    BB4["Block 4\n0x42aba0\n0x42abaf"]
    BB5["Block 5\n0x42abb0\n0x42abeb"]
    BB6["Block 6\n0x42abec\n0x42abfb"]
    BB7["Block 7\n0x42abfc\n0x42ac0b"]
    BB8["Block 8\n0x42ac0c\n0x42ac3f"]
    BB9["Block 9\n0x42ac40\n0x42ac47"]
    BB10["Block 10\n0x42ac48\n0x42ac5f"]
    BB11["Block 11\n0x42ac60\n0x42ac67"]
    BB12["Block 12\n0x42ac68\n0x42ac7f"]
    BB13["Block 13\n0x42ac80\n0x42ac83"]
    BB14["Block 14\n0x42ac84\n0x42ac93"]
    BB15["Block 15\n0x42ac94\n0x42aca3"]
    BB16["Block 16\n0x42aca4\n0x42acc7"]
    BB17["Block 17\n0x42acc8\n0x42acd7"]
    BB18["Block 18\n0x42acd8\n0x42acdb"]
    BB19["Block 19\n0x42acdc\n0x42aceb"]
    BB20["Block 20\n0x42acec\n0x42acfb"]
    BB21["Block 21\n0x42acfc\n0x42ad17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ab18 | 0x42ab53 | 15 |
| 1 | 0x42ab54 | 0x42ab63 | 4 |
| 2 | 0x42ab64 | 0x42ab8f | 11 |
| 3 | 0x42ab90 | 0x42ab9f | 4 |
| 4 | 0x42aba0 | 0x42abaf | 4 |
| 5 | 0x42abb0 | 0x42abeb | 15 |
| 6 | 0x42abec | 0x42abfb | 4 |
| 7 | 0x42abfc | 0x42ac0b | 4 |
| 8 | 0x42ac0c | 0x42ac3f | 13 |
| 9 | 0x42ac40 | 0x42ac47 | 2 |
| 10 | 0x42ac48 | 0x42ac5f | 6 |
| 11 | 0x42ac60 | 0x42ac67 | 2 |
| 12 | 0x42ac68 | 0x42ac7f | 6 |
| 13 | 0x42ac80 | 0x42ac83 | 1 |
| 14 | 0x42ac84 | 0x42ac93 | 4 |
| 15 | 0x42ac94 | 0x42aca3 | 4 |
| 16 | 0x42aca4 | 0x42acc7 | 9 |
| 17 | 0x42acc8 | 0x42acd7 | 4 |
| 18 | 0x42acd8 | 0x42acdb | 1 |
| 19 | 0x42acdc | 0x42aceb | 4 |
| 20 | 0x42acec | 0x42acfb | 4 |
| 21 | 0x42acfc | 0x42ad17 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | action | typedef jint int32_t |
| parameter | keycode | typedef jint int32_t |
| parameter | unichar | typedef jint int32_t |
| parameter | metaState | typedef jint int32_t |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x435044, 8) |
| call_arg | callee: (ram, 0x435044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventKeyEvent["NVEventKeyEvent"]
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventKeyEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventKeyEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventKeyEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventKeyEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventKeyEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventKeyEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventKeyEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventKeyEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventKeyEvent -->|"call"| __cxa_guard_release_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventKeyEvent -->|"call"| NVEventInsertNewest_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventKeyEvent -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42ab5c` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42ab78` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42ab8c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42aba8` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42abd4` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42abe8` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42ac04` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42ac28` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42ac3c` | No | Yes | __cxa_guard_release |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42acc4` | No | No |  |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42acf8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d878` | — | — | INDIRECTION | No | Yes |
| `0x8a3420` | — | — | DATA | No | Yes |
| `0x924c58` | — | — | DATA | No | Yes |
