# Function: `NVEventMultiTouchEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42a6d4` |
| **Signature** | `jboolean NVEventMultiTouchEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint count, jint mx1, jint my1, jint mx2, jint my2)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 271 |
| **Body Range** | `0x42a6d4` .. `0x42ab0f` |

## Function Metadata

**Comment:**

nv_event.cpp:952
DWARF DIE: 233f92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42a6d4
 * Signature: jboolean NVEventMultiTouchEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint count, jint mx1, jint my1, jint mx2, jint my2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: NVEvent * | NVEvent
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint | uint
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: int | int
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:952
   DWARF DIE: 233f92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean NVEventMultiTouchEvent
                   (JNIEnv_conflict *env,jobject_conflict thiz,jint action,jint count,jint mx1,
                   jint my1,jint mx2,jint my2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  NVEvent *extraout_x1;
  NVEvent *extraout_x1_00;
  NVEvent *extraout_x1_01;
  NVEvent *extraout_x1_02;
  NVEvent *extraout_x1_03;
  NVEvent *extraout_x1_04;
  NVEvent *extraout_x1_05;
  NVEvent *extraout_x1_06;
  NVEvent *extraout_x1_07;
  NVEvent *extraout_x1_08;
  NVEvent *extraout_x1_09;
  NVEvent *extraout_x1_10;
  NVEvent *extraout_x1_11;
  NVEvent *extraout_x1_12;
  NVEvent *extraout_x1_13;
  NVEvent *extraout_x1_14;
  NVEvent *extraout_x1_15;
  NVEvent *extraout_x1_16;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int32_t local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::KeyCode_class & 1) == 0)
     && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                      ::KeyCode_class), thiz = (jobject_conflict)extraout_x1,
        iVar3 != 0)) {
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
    NVEventMultiTouchEvent::KeyCode_class =
         (*env->functions->FindClass)(env,"android/view/MotionEvent");
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         KeyCode_class);
    thiz = (jobject_conflict)extraout_x1_00;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_DOWN_id & 1) == 0
      ) && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                         ::ACTION_DOWN_id), thiz = (jobject_conflict)extraout_x1_01,
           iVar3 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventMultiTouchEvent::ACTION_DOWN_id =
         (*env->functions->GetStaticFieldID)
                   (env,NVEventMultiTouchEvent::KeyCode_class,"ACTION_DOWN","I");
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_DOWN_id);
    thiz = (jobject_conflict)extraout_x1_02;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_UP_id & 1) == 0)
     && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                      ::ACTION_UP_id), thiz = (jobject_conflict)extraout_x1_03,
        iVar3 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventMultiTouchEvent::ACTION_UP_id =
         (*env->functions->GetStaticFieldID)
                   (env,NVEventMultiTouchEvent::KeyCode_class,"ACTION_UP","I");
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_UP_id);
    thiz = (jobject_conflict)extraout_x1_04;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_CANCEL_id & 1) ==
       0) && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                           ::ACTION_CANCEL_id),
             thiz = (jobject_conflict)extraout_x1_05, iVar3 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventMultiTouchEvent::ACTION_CANCEL_id =
         (*env->functions->GetStaticFieldID)
                   (env,NVEventMultiTouchEvent::KeyCode_class,"ACTION_CANCEL","I");
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_CANCEL_id);
    thiz = (jobject_conflict)extraout_x1_06;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
        ACTION_POINTER_INDEX_MASK_id & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                   ::ACTION_POINTER_INDEX_MASK_id),
     thiz = (jobject_conflict)extraout_x1_07, iVar3 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventMultiTouchEvent::ACTION_POINTER_INDEX_MASK_id =
         (*env->functions->GetStaticFieldID)
                   (env,NVEventMultiTouchEvent::KeyCode_class,"ACTION_POINTER_ID_MASK","I");
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_POINTER_INDEX_MASK_id);
    thiz = (jobject_conflict)extraout_x1_08;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_DOWN & 1) == 0)
     && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                      ::ACTION_DOWN), thiz = (jobject_conflict)extraout_x1_09,
        iVar3 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventMultiTouchEvent::ACTION_DOWN =
         (*env->functions->GetStaticIntField)
                   (env,NVEventMultiTouchEvent::KeyCode_class,NVEventMultiTouchEvent::ACTION_DOWN_id
                   );
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_DOWN);
    thiz = (jobject_conflict)extraout_x1_10;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_UP & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                   ::ACTION_UP), thiz = (jobject_conflict)extraout_x1_11, iVar3 != 0
     )) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventMultiTouchEvent::ACTION_UP =
         (*env->functions->GetStaticIntField)
                   (env,NVEventMultiTouchEvent::KeyCode_class,NVEventMultiTouchEvent::ACTION_UP_id);
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_UP);
    thiz = (jobject_conflict)extraout_x1_12;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::ACTION_CANCEL & 1) == 0)
     && (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                      ::ACTION_CANCEL), thiz = (jobject_conflict)extraout_x1_13,
        iVar3 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventMultiTouchEvent::ACTION_CANCEL =
         (*env->functions->GetStaticIntField)
                   (env,NVEventMultiTouchEvent::KeyCode_class,
                    NVEventMultiTouchEvent::ACTION_CANCEL_id);
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_CANCEL);
    thiz = (jobject_conflict)extraout_x1_14;
  }
  if (((NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
        ACTION_POINTER_INDEX_MASK & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)
                                   ::ACTION_POINTER_INDEX_MASK),
     thiz = (jobject_conflict)extraout_x1_15, iVar3 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventMultiTouchEvent::ACTION_POINTER_INDEX_MASK =
         (*env->functions->GetStaticIntField)
                   (env,NVEventMultiTouchEvent::KeyCode_class,
                    NVEventMultiTouchEvent::ACTION_POINTER_INDEX_MASK_id);
    __cxa_guard_release(&NVEventMultiTouchEvent(_JNIEnv*,_jobject*,int,int,int,int,int,int)::
                         ACTION_POINTER_INDEX_MASK);
    thiz = (jobject_conflict)extraout_x1_16;
  }
                    /* Begin: lexical_block_9
                       Unresolved local var: int actionOnly@[???]
                       Unresolved local var: int maskOnly@[???]
                       Unresolved local var: NVEvent ev@[???] */
  uVar2 = 0x300;
  if (count < 2) {
    uVar2 = (uint)(count != 0) << 8;
  }
  uVar1 = action & (NVEventMultiTouchEvent::ACTION_POINTER_INDEX_MASK ^ 0xffffffffU);
  local_68 = 4;
  if (uVar1 == NVEventMultiTouchEvent::ACTION_UP) {
    uVar4 = 1;
  }
  else if (uVar1 == NVEventMultiTouchEvent::ACTION_DOWN) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
    if (uVar1 == NVEventMultiTouchEvent::ACTION_CANCEL) {
      uVar4 = 4;
    }
  }
  local_64 = uVar4 | uVar2;
  local_60 = (float)mx1;
  local_5c = (float)my1;
  local_58 = (float)mx2;
  fStack_54 = (float)my2;
  if (action == 0x106) {
    puVar5 = &stack0xffffffffffffffa8;
    puVar6 = &stack0xffffffffffffffac;
    local_64 = uVar4 | 0x100;
  }
  else {
    if (action != 6) goto LAB_0042aae8;
    puVar5 = &stack0xffffffffffffffa0;
    puVar6 = &stack0xffffffffffffffa4;
    local_64 = uVar2 | 1;
  }
  *puVar5 = 0;
  *puVar6 = 0;
LAB_0042aae8:
  NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffff98,(NVEvent *)thiz);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42a718` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000168, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x42a718` | **CBRANCH** | `` | `(ram, 0x42a758, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42a718` | **INT_AND** | `(unique, 0x10000168, 1)` | `(ram, 0x9be240, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x42a724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 4 | `0x42a724` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42a724` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42a724` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42a724` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42a724` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42a724` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42a724` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42a724` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42a724` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42a724` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42a724` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42a724` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42a724` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42a724` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42a724` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42a724` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x42a724` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x42a724` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42a724` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42a724` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0x9be240, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x42a728` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x42a728` | **CBRANCH** | `` | `(ram, 0x42a758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x42a728` | **COPY** | `(unique, 0x1000039d, 8)` | `(unique, 0x100003ad, 8)` | Direct copy/assignment of a value |
| 27 | `0x42a728` | **CAST** | `(unique, 0x100003ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x42a72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 29 | `0x42a72c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x42a73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x42a73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x42a740` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a5, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x42a740` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42a740` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42a740` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42a740` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42a740` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42a740` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42a740` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42a740` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42a740` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42a740` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42a740` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42a740` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42a740` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42a740` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42a740` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42a740` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x42a740` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42a740` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x42a740` | **COPY** | `(unique, 0x100001a5, 8)` | `(const, 0x838d49, 8)` | Direct copy/assignment of a value |
| 52 | `0x42a754` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001d5, 8)` | Direct function call |
| 53 | `0x42a754` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x42a754` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(register, 0x4000, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42a754` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42a754` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42a754` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x42a754` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x42a754` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x42a754` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42a754` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x42a754` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x42a754` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x42a754` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42a754` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x42a754` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42a754` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x42a754` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42a754` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x42a754` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x42a754` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42a754` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0x9be240, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x42a754` | **COPY** | `(unique, 0x100003a5, 8)` | `(unique, 0x100003b5, 8)` | Direct copy/assignment of a value |
| 74 | `0x42a754` | **CAST** | `(unique, 0x100003b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x42a758` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x42a758` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x42a764` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000169, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x42a764` | **CBRANCH** | `` | `(ram, 0x42a7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x42a764` | **INT_AND** | `(unique, 0x10000169, 1)` | `(ram, 0x9be250, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x42a770` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001dd, 8)` | Direct function call |
| 98 | `0x42a770` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x42a770` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x42a770` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42a770` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42a770` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42a770` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42a770` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x42a770` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42a770` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42a770` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x42a770` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x42a770` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42a770` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42a770` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x42a770` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x42a770` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42a770` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42a770` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42a770` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x42a770` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0x9be250, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x42a774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x42a774` | **CBRANCH** | `` | `(ram, 0x42a7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x42a774` | **COPY** | `(unique, 0x1000038d, 8)` | `(unique, 0x100003bd, 8)` | Direct copy/assignment of a value |
| 121 | `0x42a774` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 122 | `0x42a778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 123 | `0x42a778` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x42a788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x42a788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x42a79c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (un...` | Indirect (virtual/computed) function call |
| 127 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x42a79c` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x42a79c` | **COPY** | `(unique, 0x10000185, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 146 | `0x42a79c` | **COPY** | `(unique, 0x100001ad, 8)` | `(const, 0x838d62, 8)` | Direct copy/assignment of a value |
| 147 | `0x42a7b0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001e5, 8)` | Direct function call |
| 148 | `0x42a7b0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(register, 0x4000, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x42a7b0` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x42a7b0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0x9be250, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x42a7b0` | **COPY** | `(unique, 0x10000395, 8)` | `(unique, 0x100003c5, 8)` | Direct copy/assignment of a value |
| 169 | `0x42a7b0` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 170 | `0x42a7b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000038d, 8), (unique, 0x10000395, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x42a7b4` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x42a7c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x42a7c0` | **CBRANCH** | `` | `(ram, 0x42a810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x42a7c0` | **INT_AND** | `(unique, 0x1000016a, 1)` | `(ram, 0x9be260, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0x42a7cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001ed, 8)` | Direct function call |
| 193 | `0x42a7cc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x42a7cc` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x42a7cc` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x9be260, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x42a7d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x42a7d0` | **CBRANCH** | `` | `(ram, 0x42a810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x42a7d0` | **COPY** | `(unique, 0x1000037d, 8)` | `(unique, 0x100003cd, 8)` | Direct copy/assignment of a value |
| 216 | `0x42a7d0` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 217 | `0x42a7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 218 | `0x42a7d4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x42a7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x42a7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x42a7f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (un...` | Indirect (virtual/computed) function call |
| 222 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42a7f8` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42a7f8` | **COPY** | `(unique, 0x1000018d, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 241 | `0x42a7f8` | **COPY** | `(unique, 0x100001b5, 8)` | `(const, 0x838d6e, 8)` | Direct copy/assignment of a value |
| 242 | `0x42a80c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001f5, 8)` | Direct function call |
| 243 | `0x42a80c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(register, 0x4000, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x42a80c` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x42a80c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0x9be260, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x42a80c` | **COPY** | `(unique, 0x10000385, 8)` | `(unique, 0x100003d5, 8)` | Direct copy/assignment of a value |
| 264 | `0x42a80c` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 265 | `0x42a810` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000037d, 8), (unique, 0x10000385, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x42a810` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x42a81c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 285 | `0x42a81c` | **CBRANCH** | `` | `(ram, 0x42a86c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x42a81c` | **INT_AND** | `(unique, 0x1000016b, 1)` | `(ram, 0x9be270, 1), (const, 0x1, 1)` | Bitwise AND |
| 287 | `0x42a828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001fd, 8)` | Direct function call |
| 288 | `0x42a828` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x42a828` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x42a828` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x42a828` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x42a828` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x42a828` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x42a828` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x42a828` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x42a828` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x42a828` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x42a828` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x42a828` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x42a828` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x42a828` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x42a828` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x42a828` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x42a828` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x42a828` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x42a828` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x42a828` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x9be270, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x42a82c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 309 | `0x42a82c` | **CBRANCH** | `` | `(ram, 0x42a86c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x42a82c` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x100003dd, 8)` | Direct copy/assignment of a value |
| 311 | `0x42a82c` | **CAST** | `(unique, 0x100003dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 312 | `0x42a830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 313 | `0x42a830` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x42a840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x42a840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x42a854` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (un...` | Indirect (virtual/computed) function call |
| 317 | `0x42a854` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x42a854` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x42a854` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x42a854` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x42a854` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x42a854` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x42a854` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x42a854` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x42a854` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x42a854` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x42a854` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x42a854` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x42a854` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x42a854` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x42a854` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x42a854` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x42a854` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x42a854` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x42a854` | **COPY** | `(unique, 0x10000195, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 336 | `0x42a854` | **COPY** | `(unique, 0x100001bd, 8)` | `(const, 0x838da3, 8)` | Direct copy/assignment of a value |
| 337 | `0x42a868` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000205, 8)` | Direct function call |
| 338 | `0x42a868` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x42a868` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x42a868` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x42a868` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x42a868` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x42a868` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x42a868` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x42a868` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(register, 0x4000, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x42a868` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x42a868` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x42a868` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x42a868` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x42a868` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x42a868` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x42a868` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x42a868` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x42a868` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x42a868` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x42a868` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x42a868` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x9be270, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x42a868` | **COPY** | `(unique, 0x10000375, 8)` | `(unique, 0x100003e5, 8)` | Direct copy/assignment of a value |
| 359 | `0x42a868` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 360 | `0x42a86c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000036d, 8), (unique, 0x10000375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x42a86c` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x42a878` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 380 | `0x42a878` | **CBRANCH** | `` | `(ram, 0x42a8c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 381 | `0x42a878` | **INT_AND** | `(unique, 0x1000016c, 1)` | `(ram, 0x9be280, 1), (const, 0x1, 1)` | Bitwise AND |
| 382 | `0x42a884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000020d, 8)` | Direct function call |
| 383 | `0x42a884` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x42a884` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x42a884` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x42a884` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x42a884` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x42a884` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x42a884` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x42a884` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x42a884` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x42a884` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x42a884` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x42a884` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x42a884` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x42a884` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x42a884` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x42a884` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x42a884` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x42a884` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x42a884` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x42a884` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0x9be280, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x42a888` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x42a888` | **CBRANCH** | `` | `(ram, 0x42a8c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 405 | `0x42a888` | **COPY** | `(unique, 0x1000035d, 8)` | `(unique, 0x100003ed, 8)` | Direct copy/assignment of a value |
| 406 | `0x42a888` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 407 | `0x42a88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 408 | `0x42a88c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x42a89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x42a89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x42a8b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (un...` | Indirect (virtual/computed) function call |
| 412 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x42a8b0` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x42a8b0` | **COPY** | `(unique, 0x1000019d, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 431 | `0x42a8b0` | **COPY** | `(unique, 0x100001c5, 8)` | `(const, 0x838db1, 8)` | Direct copy/assignment of a value |
| 432 | `0x42a8c4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000215, 8)` | Direct function call |
| 433 | `0x42a8c4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(register, 0x4000, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x42a8c4` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x42a8c4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0x9be280, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x42a8c4` | **COPY** | `(unique, 0x10000365, 8)` | `(unique, 0x100003f5, 8)` | Direct copy/assignment of a value |
| 454 | `0x42a8c4` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 455 | `0x42a8c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000035d, 8), (unique, 0x10000365, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x42a8c8` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x42a8d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 475 | `0x42a8d4` | **CBRANCH** | `` | `(ram, 0x42a91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x42a8d4` | **INT_AND** | `(unique, 0x1000016d, 1)` | `(ram, 0x9be290, 1), (const, 0x1, 1)` | Bitwise AND |
| 477 | `0x42a8e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000021d, 8)` | Direct function call |
| 478 | `0x42a8e0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x42a8e0` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x42a8e0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x9be290, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x42a8e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 499 | `0x42a8e4` | **CBRANCH** | `` | `(ram, 0x42a91c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 500 | `0x42a8e4` | **COPY** | `(unique, 0x1000034d, 8)` | `(unique, 0x100003fd, 8)` | Direct copy/assignment of a value |
| 501 | `0x42a8e4` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 502 | `0x42a8e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 503 | `0x42a8e8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x42a8fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x42a8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x42a904` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (ra...` | Indirect (virtual/computed) function call |
| 507 | `0x42a904` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x42a904` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x42a904` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x42a904` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x42a904` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x42a904` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x42a904` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x42a904` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x42a904` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x42a904` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x42a904` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x42a904` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x42a904` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x42a904` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x42a904` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x42a904` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x42a904` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x42a904` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x42a918` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000225, 8)` | Direct function call |
| 526 | `0x42a918` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x42a918` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x42a918` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x42a918` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x42a918` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x42a918` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x42a918` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x42a918` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x42a918` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x42a918` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x42a918` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x42a918` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(register, 0x4000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x42a918` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x42a918` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x42a918` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x42a918` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x42a918` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x42a918` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x42a918` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x42a918` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0x9be290, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x42a918` | **COPY** | `(unique, 0x10000355, 8)` | `(unique, 0x10000405, 8)` | Direct copy/assignment of a value |
| 547 | `0x42a918` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 548 | `0x42a91c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000034d, 8), (unique, 0x10000355, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x42a91c` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x42a928` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 568 | `0x42a928` | **CBRANCH** | `` | `(ram, 0x42a970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 569 | `0x42a928` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 570 | `0x42a934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000022d, 8)` | Direct function call |
| 571 | `0x42a934` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x42a934` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x42a934` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x42a934` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x42a934` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x42a934` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x42a934` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x42a934` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x42a934` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x42a934` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x42a934` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x42a934` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x42a934` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x42a934` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x42a934` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x42a934` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x42a934` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x42a934` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x42a934` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x42a934` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0x9be2a0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x42a938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 592 | `0x42a938` | **CBRANCH** | `` | `(ram, 0x42a970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 593 | `0x42a938` | **COPY** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000040d, 8)` | Direct copy/assignment of a value |
| 594 | `0x42a938` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 595 | `0x42a93c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 596 | `0x42a93c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x42a950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 598 | `0x42a950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x42a958` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (ra...` | Indirect (virtual/computed) function call |
| 600 | `0x42a958` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x42a958` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x42a958` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x42a958` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x42a958` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x42a958` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x42a958` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x42a958` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x42a958` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x42a958` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x42a958` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x42a958` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x42a958` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x42a958` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x42a958` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x42a958` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x42a958` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x42a958` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x42a96c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000235, 8)` | Direct function call |
| 619 | `0x42a96c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(register, 0x4000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x42a96c` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x42a96c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0x9be2a0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x42a96c` | **COPY** | `(unique, 0x10000345, 8)` | `(unique, 0x10000415, 8)` | Direct copy/assignment of a value |
| 640 | `0x42a96c` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 641 | `0x42a970` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x42a970` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x42a97c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 661 | `0x42a97c` | **CBRANCH** | `` | `(ram, 0x42a9c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 662 | `0x42a97c` | **INT_AND** | `(unique, 0x1000016f, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 663 | `0x42a988` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000023d, 8)` | Direct function call |
| 664 | `0x42a988` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x42a988` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x42a988` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x42a988` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x42a988` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x42a988` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x42a988` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x42a988` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x42a988` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x42a988` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x42a988` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x42a988` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x42a988` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x42a988` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x42a988` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x42a988` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x42a988` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x42a988` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x42a988` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x42a988` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0x9be2b0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x42a98c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 685 | `0x42a98c` | **CBRANCH** | `` | `(ram, 0x42a9c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 686 | `0x42a98c` | **COPY** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000041d, 8)` | Direct copy/assignment of a value |
| 687 | `0x42a98c` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 688 | `0x42a990` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 689 | `0x42a990` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x42a9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x42a9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x42a9ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (ra...` | Indirect (virtual/computed) function call |
| 693 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x42a9ac` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x42a9c0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000245, 8)` | Direct function call |
| 712 | `0x42a9c0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(register, 0x4000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x42a9c0` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x42a9c0` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0x9be2b0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x42a9c0` | **COPY** | `(unique, 0x10000335, 8)` | `(unique, 0x10000425, 8)` | Direct copy/assignment of a value |
| 733 | `0x42a9c0` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 734 | `0x42a9c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x42a9c4` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x42a9d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000170, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 754 | `0x42a9d0` | **CBRANCH** | `` | `(ram, 0x42aa18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 755 | `0x42a9d0` | **INT_AND** | `(unique, 0x10000170, 1)` | `(ram, 0x9be2c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 756 | `0x42a9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 757 | `0x42a9dc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x42a9dc` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x42a9dc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x9be2c0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x42a9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 778 | `0x42a9e0` | **CBRANCH** | `` | `(ram, 0x42aa18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 779 | `0x42a9e0` | **COPY** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000042d, 8)` | Direct copy/assignment of a value |
| 780 | `0x42a9e0` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 781 | `0x42a9e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 782 | `0x42a9e4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x42a9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 784 | `0x42a9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x42aa00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (ra...` | Indirect (virtual/computed) function call |
| 786 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x42aa00` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x42aa14` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000255, 8)` | Direct function call |
| 805 | `0x42aa14` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(register, 0x4000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x42aa14` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x42aa14` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0x9be2c0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x42aa14` | **COPY** | `(unique, 0x10000325, 8)` | `(unique, 0x10000435, 8)` | Direct copy/assignment of a value |
| 826 | `0x42aa14` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 827 | `0x42aa18` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000031d, 8), (unique, 0x10000325, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x42aa18` | **MULTIEQUAL** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x42aa24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 847 | `0x42aa30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x300, 4)` | Direct copy/assignment of a value |
| 848 | `0x42aa38` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 849 | `0x42aa38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 850 | `0x42aa3c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 851 | `0x42aa3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 852 | `0x42aa3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x42aa3c` | **COPY** | `(unique, 0x10000315, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 854 | `0x42aa3c` | **COPY** | `(unique, 0x10000319, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 855 | `0x42aa40` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(ram, 0x9be2b8, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 856 | `0x42aa40` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4010, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 857 | `0x42aa48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2b900, 4), (ram, 0x9be298, 4)` | Integer equality comparison (==) |
| 858 | `0x42aa4c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 859 | `0x42aa50` | **CBRANCH** | `` | `(ram, 0x42aa5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 860 | `0x42aa54` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 861 | `0x42aa58` | **BRANCH** | `` | `(ram, 0x42aa88, 1)` | Unconditional jump to target address |
| 862 | `0x42aa64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2b900, 4), (ram, 0x9be288, 4)` | Integer equality comparison (==) |
| 863 | `0x42aa68` | **CBRANCH** | `` | `(ram, 0x42aa74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 864 | `0x42aa6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 865 | `0x42aa70` | **BRANCH** | `` | `(ram, 0x42aa88, 1)` | Unconditional jump to target address |
| 866 | `0x42aa7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2b900, 4), (ram, 0x9be2a8, 4)` | Integer equality comparison (==) |
| 867 | `0x42aa80` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 868 | `0x42aa84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 869 | `0x42aa84` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 870 | `0x42aa88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 871 | `0x42aa88` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x42aa8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 873 | `0x42aa94` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 874 | `0x42aa98` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4030, 4)` | P-code operation |
| 875 | `0x42aa9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4038, 4)` | P-code operation |
| 876 | `0x42aaa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x106, 4)` | Integer equality comparison (==) |
| 877 | `0x42aab4` | **CBRANCH** | `` | `(ram, 0x42aad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x42aab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 879 | `0x42aabc` | **CBRANCH** | `` | `(ram, 0x42aae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 880 | `0x42aac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x42aac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x42aac8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise OR |
| 883 | `0x42aacc` | **BRANCH** | `` | `(ram, 0x42aadc, 1)` | Unconditional jump to target address |
| 884 | `0x42aad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x42aad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x42aad8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x100, 4)` | Bitwise OR |
| 887 | `0x42aadc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x42aadc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x42aadc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x42aae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 4)` | Store value to memory address |
| 891 | `0x42aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x42aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x42aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x42aae0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x42aae4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 4)` | Store value to memory address |
| 896 | `0x42aae4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x42aae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x42aae4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x42aae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x5a100, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x42aae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x42aae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x42aae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x42aae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x42aae8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x42aae8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 906 | `0x42aaec` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000445, 8)` | Direct function call |
| 907 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x42aaec` | **INDIRECT** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x42aaec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x42aaec` | **CAST** | `(unique, 0x10000445, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 932 | `0x42ab0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 933 | `0x42ab0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 934 | `0x42ab0c` | **COPY** | `(ram, 0x9be238, 8)` | `(ram, 0x9be238, 8)` | Direct copy/assignment of a value |
| 935 | `0x42ab0c` | **COPY** | `(ram, 0x9be240, 1)` | `(ram, 0x9be240, 1)` | Direct copy/assignment of a value |
| 936 | `0x42ab0c` | **COPY** | `(ram, 0x9be248, 8)` | `(ram, 0x9be248, 8)` | Direct copy/assignment of a value |
| 937 | `0x42ab0c` | **COPY** | `(ram, 0x9be250, 1)` | `(ram, 0x9be250, 1)` | Direct copy/assignment of a value |
| 938 | `0x42ab0c` | **COPY** | `(ram, 0x9be258, 8)` | `(ram, 0x9be258, 8)` | Direct copy/assignment of a value |
| 939 | `0x42ab0c` | **COPY** | `(ram, 0x9be260, 1)` | `(ram, 0x9be260, 1)` | Direct copy/assignment of a value |
| 940 | `0x42ab0c` | **COPY** | `(ram, 0x9be268, 8)` | `(ram, 0x9be268, 8)` | Direct copy/assignment of a value |
| 941 | `0x42ab0c` | **COPY** | `(ram, 0x9be270, 1)` | `(ram, 0x9be270, 1)` | Direct copy/assignment of a value |
| 942 | `0x42ab0c` | **COPY** | `(ram, 0x9be278, 8)` | `(ram, 0x9be278, 8)` | Direct copy/assignment of a value |
| 943 | `0x42ab0c` | **COPY** | `(ram, 0x9be280, 1)` | `(ram, 0x9be280, 1)` | Direct copy/assignment of a value |
| 944 | `0x42ab0c` | **COPY** | `(ram, 0x9be288, 4)` | `(ram, 0x9be288, 4)` | Direct copy/assignment of a value |
| 945 | `0x42ab0c` | **COPY** | `(ram, 0x9be290, 1)` | `(ram, 0x9be290, 1)` | Direct copy/assignment of a value |
| 946 | `0x42ab0c` | **COPY** | `(ram, 0x9be298, 4)` | `(ram, 0x9be298, 4)` | Direct copy/assignment of a value |
| 947 | `0x42ab0c` | **COPY** | `(ram, 0x9be2a0, 1)` | `(ram, 0x9be2a0, 1)` | Direct copy/assignment of a value |
| 948 | `0x42ab0c` | **COPY** | `(ram, 0x9be2a8, 4)` | `(ram, 0x9be2a8, 4)` | Direct copy/assignment of a value |
| 949 | `0x42ab0c` | **COPY** | `(ram, 0x9be2b0, 1)` | `(ram, 0x9be2b0, 1)` | Direct copy/assignment of a value |
| 950 | `0x42ab0c` | **COPY** | `(ram, 0x9be2b8, 4)` | `(ram, 0x9be2b8, 4)` | Direct copy/assignment of a value |
| 951 | `0x42ab0c` | **COPY** | `(ram, 0x9be2c0, 1)` | `(ram, 0x9be2c0, 1)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_54 | (register, 0x5060, 4) | ? | — | 667 | 3633 | 2966 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3631 | 3632 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3632 | 3633 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3630 | 3633 | 3 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 3630 | 3630 | 0 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 1790 | 4068 | 2278 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 1790 | 4070 | 2280 |
| puVar5 | (register, 0x4050, 8) | ? | — | 728 | 1790 | 1062 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 638 | 3430 | 2792 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3430 | 3430 | 0 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1832 | 4069 | 2237 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1832 | 4071 | 2239 |
| puVar6 | (register, 0x4058, 8) | ? | — | 731 | 1832 | 1101 |
| extraout_x1_14 | (register, 0x4008, 8) | ? | — | 1398 | 4108 | 2710 |
| local_5c | (register, 0x5020, 4) | ? | — | 657 | 3553 | 2896 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3551 | 3552 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3552 | 3553 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3550 | 3553 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3550 | 3550 | 0 |
| extraout_x1_15 | (register, 0x4008, 8) | ? | — | 1399 | 4109 | 2710 |
| local_58 | (register, 0x5040, 4) | ? | — | 662 | 3593 | 2931 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3591 | 3592 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3592 | 3593 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3590 | 3593 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3590 | 3590 | 0 |
| env | (register, 0x4000, 8) | ? | — | 83 | 4066 | 3983 |
| extraout_x1_16 | (register, 0x4008, 8) | ? | — | 1401 | 4110 | 2709 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 721 | 2654 | 1933 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 791 | 2654 | 1863 |
| local_64 | (unique, 0x5a100, 4) | ? | — | 643 | 3473 | 2830 |
| local_64 | (register, 0x4040, 4) | ? | — | 2654 | 3473 | 819 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3470 | 3473 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3470 | 3470 | 0 |
| local_60 | (register, 0x5000, 4) | ? | — | 645 | 3513 | 2868 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3511 | 3513 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3510 | 3513 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3510 | 3510 | 0 |
| thiz | (unique, 0x1000031d, 8) | ? | — | 1403 | 4075 | 2672 |
| thiz | (unique, 0x10000325, 8) | ? | — | 1403 | 4076 | 2673 |
| thiz | (unique, 0x1000032d, 8) | ? | — | 1404 | 4077 | 2673 |
| thiz | (unique, 0x10000335, 8) | ? | — | 1404 | 4078 | 2674 |
| thiz | (unique, 0x1000033d, 8) | ? | — | 1405 | 4079 | 2674 |
| thiz | (unique, 0x10000345, 8) | ? | — | 1405 | 4080 | 2675 |
| thiz | (unique, 0x1000034d, 8) | ? | — | 1406 | 4081 | 2675 |
| thiz | (unique, 0x10000355, 8) | ? | — | 1406 | 4082 | 2676 |
| thiz | (unique, 0x1000035d, 8) | ? | — | 1407 | 4083 | 2676 |
| thiz | (unique, 0x10000365, 8) | ? | — | 1407 | 4084 | 2677 |
| thiz | (unique, 0x1000036d, 8) | ? | — | 1408 | 4085 | 2677 |
| thiz | (unique, 0x10000375, 8) | ? | — | 1408 | 4086 | 2678 |
| thiz | (unique, 0x1000037d, 8) | ? | — | 1409 | 4087 | 2678 |
| thiz | (unique, 0x10000385, 8) | ? | — | 1409 | 4088 | 2679 |
| thiz | (unique, 0x1000038d, 8) | ? | — | 1410 | 4089 | 2679 |
| thiz | (unique, 0x10000395, 8) | ? | — | 1410 | 4090 | 2680 |
| thiz | (unique, 0x1000039d, 8) | ? | — | 1411 | 4091 | 2680 |
| thiz | (unique, 0x100003a5, 8) | ? | — | 1411 | 4092 | 2681 |
| thiz | (register, 0x4008, 8) | ? | — | 1403 | 4112 | 2709 |
| thiz | (register, 0x4008, 8) | ? | — | 1403 | 1404 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1404 | 1405 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1405 | 1406 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1406 | 1407 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1407 | 1408 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1408 | 1409 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1409 | 1410 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1410 | 1411 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 1411 | 1411 | 0 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 829 | 2647 | 1818 |
| uVar4 | (register, 0x4048, 4) | ? | — | 643 | 2647 | 2004 |
| uVar4 | (register, 0x4048, 4) | ? | — | 2647 | 2649 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 2647 | 2648 | 1 |
| uVar4 | (register, 0x4048, 4) | ? | — | 2645 | 2647 | 2 |
| action | (register, 0x4010, 4) | ? | — | 625 | 700 | 75 |
| extraout_x1_10 | (register, 0x4008, 8) | ? | — | 1392 | 4104 | 2712 |
| count | (register, 0x4018, 4) | ? | — | 591 | 618 | 27 |
| extraout_x1_11 | (register, 0x4008, 8) | ? | — | 1393 | 4105 | 2712 |
| extraout_x1_12 | (register, 0x4008, 8) | ? | — | 1395 | 4106 | 2711 |
| mx1 | (register, 0x4020, 4) | ? | — | 645 | 645 | 0 |
| extraout_x1_13 | (register, 0x4008, 8) | ? | — | 1396 | 4107 | 2711 |
| my1 | (register, 0x4028, 4) | ? | — | 657 | 657 | 0 |
| extraout_x1_06 | (register, 0x4008, 8) | ? | — | 1386 | 4100 | 2714 |
| mx2 | (register, 0x4030, 4) | ? | — | 662 | 662 | 0 |
| extraout_x1_07 | (register, 0x4008, 8) | ? | — | 1387 | 4101 | 2714 |
| my2 | (register, 0x4038, 4) | ? | — | 667 | 667 | 0 |
| extraout_x1_08 | (register, 0x4008, 8) | ? | — | 1389 | 4102 | 2713 |
| extraout_x1_09 | (register, 0x4008, 8) | ? | — | 1390 | 4103 | 2713 |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 1380 | 4096 | 2716 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 1381 | 4097 | 2716 |
| extraout_x1_04 | (register, 0x4008, 8) | ? | — | 1383 | 4098 | 2715 |
| extraout_x1_05 | (register, 0x4008, 8) | ? | — | 1384 | 4099 | 2715 |
| iVar3 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 121 | 122 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 188 | 189 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 255 | 256 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 322 | 323 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 389 | 390 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 497 | 498 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 551 | 552 | 1 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 1375 | 4093 | 2718 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 1377 | 4094 | 2717 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 1378 | 4095 | 2717 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 625 | 818 | 193 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 643 | 962 | 319 |
| uVar2 | (unique, 0x10000315, 4) | ? | — | 962 | 4073 | 3111 |
| uVar2 | (unique, 0x10000319, 4) | ? | — | 962 | 4074 | 3112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 28 |
| action | typedef jint int32_t | 1 |
| count | typedef jint int32_t | 1 |
| mx1 | typedef jint int32_t | 1 |
| my1 | typedef jint int32_t | 1 |
| mx2 | typedef jint int32_t | 1 |
| my2 | typedef jint int32_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | 0x42aae8 | INDIRECT@0x42aaec |
| puVar5 | (register, 0x4050, 8) | 0x42aadc | STORE@0x42aae0 |
| puVar6 | (register, 0x4058, 8) | 0x42aadc | STORE@0x42aae4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x42aae8 | INDIRECT@0x42aaec |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x42aae8 | INDIRECT@0x42aaec |
| local_64 | (register, 0x4040, 4) | 0x42aadc | MULTIEQUAL@0x42aae8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x42aae8 | INDIRECT@0x42aaec |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x42aae8 | INDIRECT@0x42aaec |
| thiz | (register, 0x4008, 8) | 0x42aa18 | CAST@0x42aaec |
| thiz | (register, 0x4008, 8) | 0x42a9c4 | MULTIEQUAL@0x42aa18 |
| thiz | (register, 0x4008, 8) | 0x42a970 | MULTIEQUAL@0x42a9c4 |
| thiz | (register, 0x4008, 8) | 0x42a91c | MULTIEQUAL@0x42a970 |
| thiz | (register, 0x4008, 8) | 0x42a8c8 | MULTIEQUAL@0x42a91c |
| thiz | (register, 0x4008, 8) | 0x42a86c | MULTIEQUAL@0x42a8c8 |
| thiz | (register, 0x4008, 8) | 0x42a810 | MULTIEQUAL@0x42a86c |
| thiz | (register, 0x4008, 8) | 0x42a7b4 | MULTIEQUAL@0x42a810 |
| thiz | (register, 0x4008, 8) | 0x42a758 | MULTIEQUAL@0x42a7b4 |
| uVar4 | (register, 0x4048, 4) | 0x42aa88 | INT_OR@0x42aa88, INT_OR@0x42aad8 |
| uVar2 | (unique, 0x3b200, 4) | 0x42aa3c | INT_OR@0x42aa88, INT_OR@0x42aac8 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 222

## Decompiler AST

Nodes: 1946 | Edges: 1945

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42a6d4 | — |
| block_1 | BlockNode | B1 | 0x42a71c | — |
| block_2 | BlockNode | B2 | 0x42a72c | — |
| block_3 | BlockNode | B3 | 0x42a758 | — |
| block_4 | BlockNode | B4 | 0x42a768 | — |
| block_5 | BlockNode | B5 | 0x42a778 | — |
| block_6 | BlockNode | B6 | 0x42a7b4 | — |
| block_7 | BlockNode | B7 | 0x42a7c4 | — |
| block_8 | BlockNode | B8 | 0x42a7d4 | — |
| block_9 | BlockNode | B9 | 0x42a810 | — |
| block_10 | BlockNode | B10 | 0x42a820 | — |
| block_11 | BlockNode | B11 | 0x42a830 | — |
| block_12 | BlockNode | B12 | 0x42a86c | — |
| block_13 | BlockNode | B13 | 0x42a87c | — |
| block_14 | BlockNode | B14 | 0x42a88c | — |
| block_15 | BlockNode | B15 | 0x42a8c8 | — |
| block_16 | BlockNode | B16 | 0x42a8d8 | — |
| block_17 | BlockNode | B17 | 0x42a8e8 | — |
| block_18 | BlockNode | B18 | 0x42a91c | — |
| block_19 | BlockNode | B19 | 0x42a92c | — |
| block_20 | BlockNode | B20 | 0x42a93c | — |
| block_21 | BlockNode | B21 | 0x42a970 | — |
| block_22 | BlockNode | B22 | 0x42a980 | — |
| block_23 | BlockNode | B23 | 0x42a990 | — |
| block_24 | BlockNode | B24 | 0x42a9c4 | — |
| block_25 | BlockNode | B25 | 0x42a9d4 | — |
| block_26 | BlockNode | B26 | 0x42a9e4 | — |
| block_27 | BlockNode | B27 | 0x42aa18 | — |
| block_28 | BlockNode | B28 | 0x42aa3c | — |
| block_29 | BlockNode | B29 | 0x42aa3c | — |
| block_30 | BlockNode | B30 | 0x42aa5c | — |
| block_31 | BlockNode | B31 | 0x42aa74 | — |
| block_32 | BlockNode | B32 | 0x42aa84 | — |
| block_33 | BlockNode | B33 | 0x42aa6c | — |
| block_34 | BlockNode | B34 | 0x42aa54 | — |
| block_35 | BlockNode | B35 | 0x42aa88 | — |
| block_36 | BlockNode | B36 | 0x42aad0 | — |
| block_37 | BlockNode | B37 | 0x42aab8 | — |
| block_38 | BlockNode | B38 | 0x42aac0 | — |
| block_39 | BlockNode | B39 | 0x42aadc | — |
| block_40 | BlockNode | B40 | 0x42aae8 | — |
| stmt_0 | StmtNode | assignment | 0x42a718 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000168, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x42a718 | 1 |
| expr_3 | ExprNode | None (ram, 0x42a758, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42a718 | 2 |
| expr_5 | ExprNode | (unique, 0x10000168, 1) (ram, 0x9be240, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x42a724 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42a724 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x41, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42a724 | 5 |
| expr_11 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42a724 | 6 |
| expr_13 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42a724 | 7 |
| expr_15 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42a724 | 8 |
| expr_17 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42a724 | 9 |
| expr_19 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42a724 | 10 |
| expr_21 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42a724 | 11 |
| expr_23 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42a724 | 12 |
| expr_25 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42a724 | 13 |
| expr_27 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42a724 | 14 |
| expr_29 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42a724 | 15 |
| expr_31 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42a724 | 16 |
| expr_33 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42a724 | 17 |
| expr_35 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42a724 | 18 |
| expr_37 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42a724 | 19 |
| expr_39 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42a724 | 20 |
| expr_41 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x42a724 | 21 |
| expr_43 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42a724 | 22 |
| expr_45 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42a724 | 23 |
| expr_47 | ExprNode | (unique, 0x100001cd, 8) (const, 0x0, 8), (const, 0x9be240, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42a728 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x42a728 | 25 |
| expr_51 | ExprNode | None (ram, 0x42a758, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x42a728 | 26 |
| expr_53 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42a728 | 27 |
| expr_55 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x42a72c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42a72c | 29 |
| expr_59 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x42a73c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42a73c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | call | 0x42a740 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x42a740 | 33 |
| expr_67 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42a740 | 34 |
| expr_69 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42a740 | 35 |
| expr_71 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42a740 | 36 |
| expr_73 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42a740 | 37 |
| expr_75 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42a740 | 38 |
| expr_77 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42a740 | 39 |
| expr_79 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42a740 | 40 |
| expr_81 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42a740 | 41 |
| expr_83 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42a740 | 42 |
| expr_85 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42a740 | 43 |
| expr_87 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42a740 | 44 |
| expr_89 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42a740 | 45 |
| expr_91 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42a740 | 46 |
| expr_93 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42a740 | 47 |
| expr_95 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42a740 | 48 |
| expr_97 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42a740 | 49 |
| expr_99 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42a740 | 50 |
| expr_101 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42a740 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a5, 8) (const, 0x838d49, 8) | — | — |
| stmt_104 | StmtNode | call | 0x42a754 | 52 |
| expr_105 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001d5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42a754 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42a754 | 54 |
| expr_109 | ExprNode | (ram, 0x9be238, 8) (register, 0x4000, 8), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42a754 | 55 |
| expr_111 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42a754 | 56 |
| expr_113 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42a754 | 57 |
| expr_115 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x42a754 | 58 |
| expr_117 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42a754 | 59 |
| expr_119 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42a754 | 60 |
| expr_121 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42a754 | 61 |
| expr_123 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42a754 | 62 |
| expr_125 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42a754 | 63 |
| expr_127 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42a754 | 64 |
| expr_129 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42a754 | 65 |
| expr_131 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x42a754 | 66 |
| expr_133 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42a754 | 67 |
| expr_135 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x42a754 | 68 |
| expr_137 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x42a754 | 69 |
| expr_139 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0x60, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42a754 | 70 |
| expr_141 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0x60, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42a754 | 71 |
| expr_143 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0x60, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42a754 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0x9be240, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x42a754 | 73 |
| expr_147 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x100003b5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x42a754 | 74 |
| expr_149 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x42a758 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x1000039d, 8), (unique... | — | — |
| stmt_152 | StmtNode | assignment | 0x42a758 | 76 |
| expr_153 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42a758 | 77 |
| expr_155 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x42a758 | 78 |
| expr_157 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x42a758 | 79 |
| expr_159 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x42a758 | 80 |
| expr_161 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x42a758 | 81 |
| expr_163 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x42a758 | 82 |
| expr_165 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42a758 | 83 |
| expr_167 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x42a758 | 84 |
| expr_169 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x42a758 | 85 |
| expr_171 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x42a758 | 86 |
| expr_173 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x42a758 | 87 |
| expr_175 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x42a758 | 88 |
| expr_177 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42a758 | 89 |
| expr_179 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x42a758 | 90 |
| expr_181 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42a758 | 91 |
| expr_183 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x42a758 | 92 |
| expr_185 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42a758 | 93 |
| expr_187 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x42a764 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000169, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x42a764 | 95 |
| expr_191 | ExprNode | None (ram, 0x42a7b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x42a764 | 96 |
| expr_193 | ExprNode | (unique, 0x10000169, 1) (ram, 0x9be250, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | call | 0x42a770 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x42a770 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x79, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42a770 | 99 |
| expr_199 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0x79, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42a770 | 100 |
| expr_201 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0x79, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42a770 | 101 |
| expr_203 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0x79, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42a770 | 102 |
| expr_205 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0x79, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42a770 | 103 |
| expr_207 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0x79, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42a770 | 104 |
| expr_209 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0x79, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42a770 | 105 |
| expr_211 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0x79, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42a770 | 106 |
| expr_213 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0x79, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42a770 | 107 |
| expr_215 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0x79, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42a770 | 108 |
| expr_217 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0x79, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42a770 | 109 |
| expr_219 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0x79, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42a770 | 110 |
| expr_221 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0x79, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42a770 | 111 |
| expr_223 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0x79, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42a770 | 112 |
| expr_225 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0x79, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42a770 | 113 |
| expr_227 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0x79, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42a770 | 114 |
| expr_229 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0x79, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42a770 | 115 |
| expr_231 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0x79, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42a770 | 116 |
| expr_233 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0x79, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42a770 | 117 |
| expr_235 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0x9be250, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x42a774 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x42a774 | 119 |
| expr_239 | ExprNode | None (ram, 0x42a7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x42a774 | 120 |
| expr_241 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100003bd, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x42a774 | 121 |
| expr_243 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | load | 0x42a778 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x42a778 | 123 |
| expr_247 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x42a788 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x42a788 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_252 | StmtNode | call | 0x42a79c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_254 | StmtNode | assignment | 0x42a79c | 127 |
| expr_255 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x42a79c | 128 |
| expr_257 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0x96, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42a79c | 129 |
| expr_259 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0x96, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42a79c | 130 |
| expr_261 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0x96, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x42a79c | 131 |
| expr_263 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0x96, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x42a79c | 132 |
| expr_265 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0x96, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x42a79c | 133 |
| expr_267 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0x96, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42a79c | 134 |
| expr_269 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0x96, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42a79c | 135 |
| expr_271 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0x96, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x42a79c | 136 |
| expr_273 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0x96, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x42a79c | 137 |
| expr_275 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0x96, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x42a79c | 138 |
| expr_277 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0x96, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42a79c | 139 |
| expr_279 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0x96, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42a79c | 140 |
| expr_281 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0x96, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42a79c | 141 |
| expr_283 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0x96, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x42a79c | 142 |
| expr_285 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0x96, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x42a79c | 143 |
| expr_287 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0x96, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x42a79c | 144 |
| expr_289 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0x96, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x42a79c | 145 |
| expr_291 | ExprNode | (unique, 0x10000185, 8) (const, 0x8381f1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x42a79c | 146 |
| expr_293 | ExprNode | (unique, 0x100001ad, 8) (const, 0x838d62, 8) | — | — |
| stmt_294 | StmtNode | call | 0x42a7b0 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x42a7b0 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xa3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x42a7b0 | 149 |
| expr_299 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0xa3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x42a7b0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0xa3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x42a7b0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be248, 8) (register, 0x4000, 8), (const, 0xa3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x42a7b0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0xa3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x42a7b0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0xa3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x42a7b0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0xa3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x42a7b0 | 155 |
| expr_311 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0xa3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x42a7b0 | 156 |
| expr_313 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0xa3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x42a7b0 | 157 |
| expr_315 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0xa3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x42a7b0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0xa3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x42a7b0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0xa3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x42a7b0 | 160 |
| expr_321 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0xa3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x42a7b0 | 161 |
| expr_323 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0xa3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x42a7b0 | 162 |
| expr_325 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0xa3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x42a7b0 | 163 |
| expr_327 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0xa3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42a7b0 | 164 |
| expr_329 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0xa3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x42a7b0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0xa3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42a7b0 | 166 |
| expr_333 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0xa3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42a7b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0x9be250, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x42a7b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x42a7b0 | 169 |
| expr_339 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x42a7b4 | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x1000038d, 8), (unique... | — | — |
| stmt_342 | StmtNode | assignment | 0x42a7b4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x42a7b4 | 172 |
| expr_345 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x42a7b4 | 173 |
| expr_347 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x42a7b4 | 174 |
| expr_349 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x42a7b4 | 175 |
| expr_351 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x42a7b4 | 176 |
| expr_353 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x42a7b4 | 177 |
| expr_355 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x42a7b4 | 178 |
| expr_357 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x42a7b4 | 179 |
| expr_359 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x42a7b4 | 180 |
| expr_361 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x42a7b4 | 181 |
| expr_363 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x42a7b4 | 182 |
| expr_365 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x42a7b4 | 183 |
| expr_367 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x42a7b4 | 184 |
| expr_369 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x42a7b4 | 185 |
| expr_371 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x42a7b4 | 186 |
| expr_373 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x42a7b4 | 187 |
| expr_375 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x42a7b4 | 188 |
| expr_377 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x42a7c0 | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016a, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x42a7c0 | 190 |
| expr_381 | ExprNode | None (ram, 0x42a810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x42a7c0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000016a, 1) (ram, 0x9be260, 1), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | call | 0x42a7cc | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x42a7cc | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x42a7cc | 194 |
| expr_389 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0xbc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x42a7cc | 195 |
| expr_391 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0xbc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x42a7cc | 196 |
| expr_393 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0xbc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x42a7cc | 197 |
| expr_395 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0xbc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x42a7cc | 198 |
| expr_397 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0xbc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x42a7cc | 199 |
| expr_399 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0xbc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x42a7cc | 200 |
| expr_401 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0xbc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x42a7cc | 201 |
| expr_403 | ExprNode | (ram, 0x9be270, 1) (ram, 0x9be270, 1), (const, 0xbc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x42a7cc | 202 |
| expr_405 | ExprNode | (ram, 0x9be278, 8) (ram, 0x9be278, 8), (const, 0xbc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x42a7cc | 203 |
| expr_407 | ExprNode | (ram, 0x9be280, 1) (ram, 0x9be280, 1), (const, 0xbc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x42a7cc | 204 |
| expr_409 | ExprNode | (ram, 0x9be288, 4) (ram, 0x9be288, 4), (const, 0xbc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x42a7cc | 205 |
| expr_411 | ExprNode | (ram, 0x9be290, 1) (ram, 0x9be290, 1), (const, 0xbc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x42a7cc | 206 |
| expr_413 | ExprNode | (ram, 0x9be298, 4) (ram, 0x9be298, 4), (const, 0xbc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x42a7cc | 207 |
| expr_415 | ExprNode | (ram, 0x9be2a0, 1) (ram, 0x9be2a0, 1), (const, 0xbc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x42a7cc | 208 |
| expr_417 | ExprNode | (ram, 0x9be2a8, 4) (ram, 0x9be2a8, 4), (const, 0xbc, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x42a7cc | 209 |
| expr_419 | ExprNode | (ram, 0x9be2b0, 1) (ram, 0x9be2b0, 1), (const, 0xbc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x42a7cc | 210 |
| expr_421 | ExprNode | (ram, 0x9be2b8, 4) (ram, 0x9be2b8, 4), (const, 0xbc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x42a7cc | 211 |
| expr_423 | ExprNode | (ram, 0x9be2c0, 1) (ram, 0x9be2c0, 1), (const, 0xbc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x42a7cc | 212 |
| expr_425 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0x9be260, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x42a7d0 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x42a7d0 | 214 |
| expr_429 | ExprNode | None (ram, 0x42a810, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x42a7d0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x42a7d0 | 216 |
| expr_433 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4008, 8) | — | — |
| stmt_434 | StmtNode | load | 0x42a7d4 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x42a7d4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x42a7e4 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x42a7e4 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_442 | StmtNode | call | 0x42a7f8 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_444 | StmtNode | assignment | 0x42a7f8 | 222 |
| expr_445 | ExprNode | (ram, 0x9be238, 8) (ram, 0x9be238, 8), (const, 0xd9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x42a7f8 | 223 |
| expr_447 | ExprNode | (ram, 0x9be240, 1) (ram, 0x9be240, 1), (const, 0xd9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x42a7f8 | 224 |
| expr_449 | ExprNode | (ram, 0x9be248, 8) (ram, 0x9be248, 8), (const, 0xd9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x42a7f8 | 225 |
| expr_451 | ExprNode | (ram, 0x9be250, 1) (ram, 0x9be250, 1), (const, 0xd9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x42a7f8 | 226 |
| expr_453 | ExprNode | (ram, 0x9be258, 8) (ram, 0x9be258, 8), (const, 0xd9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x42a7f8 | 227 |
| expr_455 | ExprNode | (ram, 0x9be260, 1) (ram, 0x9be260, 1), (const, 0xd9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x42a7f8 | 228 |
| expr_457 | ExprNode | (ram, 0x9be268, 8) (ram, 0x9be268, 8), (const, 0xd9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42a718 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000168, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000168, 1), (const, 0x0, 1) | inferred |
| 1 | 0x42a718 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a758, 1) |  | (ram, 0x42a758, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x42a718 | (unique, 0x10000168, 1) = int_and((ram, 0x9be240, 1), (const, 0x1, 1)) | (unique, 0x10000168, 1) | (ram, 0x9be240, 1), (const, 0x1, 1) | inferred |
| 3 | 0x42a724 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001cd, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001cd, 8) | inferred |
| 4 | 0x42a724 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x41, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x41, 4) | inferred |
| 5 | 0x42a724 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x41, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x41, 4) | inferred |
| 6 | 0x42a724 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x41, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x41, 4) | inferred |
| 7 | 0x42a724 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x41, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x41, 4) | inferred |
| 8 | 0x42a724 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x41, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x41, 4) | inferred |
| 9 | 0x42a724 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x41, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x41, 4) | inferred |
| 10 | 0x42a724 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x41, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x41, 4) | inferred |
| 11 | 0x42a724 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x41, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x41, 4) | inferred |
| 12 | 0x42a724 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x41, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x41, 4) | inferred |
| 13 | 0x42a724 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x41, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x41, 4) | inferred |
| 14 | 0x42a724 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x41, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x41, 4) | inferred |
| 15 | 0x42a724 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x41, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x41, 4) | inferred |
| 16 | 0x42a724 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x41, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x41, 4) | inferred |
| 17 | 0x42a724 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x41, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x41, 4) | inferred |
| 18 | 0x42a724 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x41, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x41, 4) | inferred |
| 19 | 0x42a724 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x41, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x41, 4) | inferred |
| 20 | 0x42a724 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x41, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x41, 4) | inferred |
| 21 | 0x42a724 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x41, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x41, 4) | inferred |
| 22 | 0x42a724 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x41, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x41, 4) | inferred |
| 23 | 0x42a724 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0x9be240, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0x9be240, 8) | inferred |
| 24 | 0x42a728 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x42a728 | if ((unique, 0x31500, 1)) goto (ram, 0x42a758, 1) |  | (ram, 0x42a758, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x42a728 | (unique, 0x1000039d, 8) = copy((unique, 0x100003ad, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100003ad, 8) | inferred |
| 27 | 0x42a728 | (unique, 0x100003ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ad, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x42a72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 29 | 0x42a72c | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x42a73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x42a73c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x42a740 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001a5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a5, 8) | inferred |
| 33 | 0x42a740 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x53, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x53, 4) | inferred |
| 34 | 0x42a740 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x53, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x53, 4) | inferred |
| 35 | 0x42a740 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x53, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x53, 4) | inferred |
| 36 | 0x42a740 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x53, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x53, 4) | inferred |
| 37 | 0x42a740 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x53, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x53, 4) | inferred |
| 38 | 0x42a740 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x53, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x53, 4) | inferred |
| 39 | 0x42a740 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x53, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x53, 4) | inferred |
| 40 | 0x42a740 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x53, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x53, 4) | inferred |
| 41 | 0x42a740 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x53, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x53, 4) | inferred |
| 42 | 0x42a740 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x53, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x53, 4) | inferred |
| 43 | 0x42a740 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x53, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x53, 4) | inferred |
| 44 | 0x42a740 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x53, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x53, 4) | inferred |
| 45 | 0x42a740 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x53, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x53, 4) | inferred |
| 46 | 0x42a740 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x53, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x53, 4) | inferred |
| 47 | 0x42a740 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x53, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x53, 4) | inferred |
| 48 | 0x42a740 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x53, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x53, 4) | inferred |
| 49 | 0x42a740 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x53, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x53, 4) | inferred |
| 50 | 0x42a740 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x53, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x53, 4) | inferred |
| 51 | 0x42a740 | (unique, 0x100001a5, 8) = copy((const, 0x838d49, 8)) | (unique, 0x100001a5, 8) | (const, 0x838d49, 8) | inferred |
| 52 | 0x42a754 | (ram, 0x32b5b0, 8)((unique, 0x100001d5, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001d5, 8) | inferred |
| 53 | 0x42a754 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x60, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x60, 4) | inferred |
| 54 | 0x42a754 | (ram, 0x9be238, 8) = indirect((register, 0x4000, 8), (const, 0x60, 4)) | (ram, 0x9be238, 8) | (register, 0x4000, 8), (const, 0x60, 4) | inferred |
| 55 | 0x42a754 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x60, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x60, 4) | inferred |
| 56 | 0x42a754 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x60, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x60, 4) | inferred |
| 57 | 0x42a754 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x60, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x60, 4) | inferred |
| 58 | 0x42a754 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x60, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x60, 4) | inferred |
| 59 | 0x42a754 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x60, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x60, 4) | inferred |
| 60 | 0x42a754 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x60, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x60, 4) | inferred |
| 61 | 0x42a754 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x60, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x60, 4) | inferred |
| 62 | 0x42a754 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x60, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x60, 4) | inferred |
| 63 | 0x42a754 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x60, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x60, 4) | inferred |
| 64 | 0x42a754 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x60, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x60, 4) | inferred |
| 65 | 0x42a754 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x60, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x60, 4) | inferred |
| 66 | 0x42a754 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x60, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x60, 4) | inferred |
| 67 | 0x42a754 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x60, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x60, 4) | inferred |
| 68 | 0x42a754 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x60, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x60, 4) | inferred |
| 69 | 0x42a754 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x60, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x60, 4) | inferred |
| 70 | 0x42a754 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x60, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x60, 4) | inferred |
| 71 | 0x42a754 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x60, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x60, 4) | inferred |
| 72 | 0x42a754 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0x9be240, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0x9be240, 8) | inferred |
| 73 | 0x42a754 | (unique, 0x100003a5, 8) = copy((unique, 0x100003b5, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100003b5, 8) | inferred |
| 74 | 0x42a754 | (unique, 0x100003b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003b5, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x42a758 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5... | inferred |
| 76 | 0x42a758 | (ram, 0x9be238, 8) = phi((ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | inferred |
| 77 | 0x42a758 | (ram, 0x9be240, 1) = phi((ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | inferred |
| 78 | 0x42a758 | (ram, 0x9be248, 8) = phi((ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | inferred |
| 79 | 0x42a758 | (ram, 0x9be250, 1) = phi((ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | inferred |
| 80 | 0x42a758 | (ram, 0x9be258, 8) = phi((ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | inferred |
| 81 | 0x42a758 | (ram, 0x9be260, 1) = phi((ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | inferred |
| 82 | 0x42a758 | (ram, 0x9be268, 8) = phi((ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | inferred |
| 83 | 0x42a758 | (ram, 0x9be270, 1) = phi((ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | inferred |
| 84 | 0x42a758 | (ram, 0x9be278, 8) = phi((ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | inferred |
| 85 | 0x42a758 | (ram, 0x9be280, 1) = phi((ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | inferred |
| 86 | 0x42a758 | (ram, 0x9be288, 4) = phi((ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | inferred |
| 87 | 0x42a758 | (ram, 0x9be290, 1) = phi((ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | inferred |
| 88 | 0x42a758 | (ram, 0x9be298, 4) = phi((ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | inferred |
| 89 | 0x42a758 | (ram, 0x9be2a0, 1) = phi((ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | inferred |
| 90 | 0x42a758 | (ram, 0x9be2a8, 4) = phi((ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | inferred |
| 91 | 0x42a758 | (ram, 0x9be2b0, 1) = phi((ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | inferred |
| 92 | 0x42a758 | (ram, 0x9be2b8, 4) = phi((ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | inferred |
| 93 | 0x42a758 | (ram, 0x9be2c0, 1) = phi((ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | inferred |
| 94 | 0x42a764 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000169, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000169, 1), (const, 0x0, 1) | inferred |
| 95 | 0x42a764 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a7b4, 1) |  | (ram, 0x42a7b4, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x42a764 | (unique, 0x10000169, 1) = int_and((ram, 0x9be250, 1), (const, 0x1, 1)) | (unique, 0x10000169, 1) | (ram, 0x9be250, 1), (const, 0x1, 1) | inferred |
| 97 | 0x42a770 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001dd, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001dd, 8) | inferred |
| 98 | 0x42a770 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x79, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x79, 4) | inferred |
| 99 | 0x42a770 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x79, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x79, 4) | inferred |
| 100 | 0x42a770 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x79, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x79, 4) | inferred |
| 101 | 0x42a770 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x79, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x79, 4) | inferred |
| 102 | 0x42a770 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x79, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x79, 4) | inferred |
| 103 | 0x42a770 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x79, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x79, 4) | inferred |
| 104 | 0x42a770 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x79, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x79, 4) | inferred |
| 105 | 0x42a770 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x79, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x79, 4) | inferred |
| 106 | 0x42a770 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x79, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x79, 4) | inferred |
| 107 | 0x42a770 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x79, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x79, 4) | inferred |
| 108 | 0x42a770 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x79, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x79, 4) | inferred |
| 109 | 0x42a770 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x79, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x79, 4) | inferred |
| 110 | 0x42a770 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x79, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x79, 4) | inferred |
| 111 | 0x42a770 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x79, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x79, 4) | inferred |
| 112 | 0x42a770 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x79, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x79, 4) | inferred |
| 113 | 0x42a770 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x79, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x79, 4) | inferred |
| 114 | 0x42a770 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x79, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x79, 4) | inferred |
| 115 | 0x42a770 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x79, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x79, 4) | inferred |
| 116 | 0x42a770 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x79, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x79, 4) | inferred |
| 117 | 0x42a770 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0x9be250, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0x9be250, 8) | inferred |
| 118 | 0x42a774 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x42a774 | if ((unique, 0x31500, 1)) goto (ram, 0x42a7b4, 1) |  | (ram, 0x42a7b4, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x42a774 | (unique, 0x1000038d, 8) = copy((unique, 0x100003bd, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100003bd, 8) | inferred |
| 121 | 0x42a774 | (unique, 0x100003bd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003bd, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x42a778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 123 | 0x42a778 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x42a788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x42a788 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 126 | 0x42a79c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be238, 8), (unique, 0x100001ad, 8), (unique, 0x10000185, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (... | inferred |
| 127 | 0x42a79c | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x96, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x96, 4) | inferred |
| 128 | 0x42a79c | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x96, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x96, 4) | inferred |
| 129 | 0x42a79c | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x96, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x96, 4) | inferred |
| 130 | 0x42a79c | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x96, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x96, 4) | inferred |
| 131 | 0x42a79c | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x96, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x96, 4) | inferred |
| 132 | 0x42a79c | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x96, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x96, 4) | inferred |
| 133 | 0x42a79c | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x96, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x96, 4) | inferred |
| 134 | 0x42a79c | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x96, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x96, 4) | inferred |
| 135 | 0x42a79c | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x96, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x96, 4) | inferred |
| 136 | 0x42a79c | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x96, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x96, 4) | inferred |
| 137 | 0x42a79c | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x96, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x96, 4) | inferred |
| 138 | 0x42a79c | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x96, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x96, 4) | inferred |
| 139 | 0x42a79c | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x96, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x96, 4) | inferred |
| 140 | 0x42a79c | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x96, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x96, 4) | inferred |
| 141 | 0x42a79c | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x96, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x96, 4) | inferred |
| 142 | 0x42a79c | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x96, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x96, 4) | inferred |
| 143 | 0x42a79c | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x96, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x96, 4) | inferred |
| 144 | 0x42a79c | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x96, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x96, 4) | inferred |
| 145 | 0x42a79c | (unique, 0x10000185, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x10000185, 8) | (const, 0x8381f1, 8) | inferred |
| 146 | 0x42a79c | (unique, 0x100001ad, 8) = copy((const, 0x838d62, 8)) | (unique, 0x100001ad, 8) | (const, 0x838d62, 8) | inferred |
| 147 | 0x42a7b0 | (ram, 0x32b5b0, 8)((unique, 0x100001e5, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001e5, 8) | inferred |
| 148 | 0x42a7b0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xa3, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xa3, 4) | inferred |
| 149 | 0x42a7b0 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0xa3, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0xa3, 4) | inferred |
| 150 | 0x42a7b0 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0xa3, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0xa3, 4) | inferred |
| 151 | 0x42a7b0 | (ram, 0x9be248, 8) = indirect((register, 0x4000, 8), (const, 0xa3, 4)) | (ram, 0x9be248, 8) | (register, 0x4000, 8), (const, 0xa3, 4) | inferred |
| 152 | 0x42a7b0 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0xa3, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0xa3, 4) | inferred |
| 153 | 0x42a7b0 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0xa3, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0xa3, 4) | inferred |
| 154 | 0x42a7b0 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0xa3, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0xa3, 4) | inferred |
| 155 | 0x42a7b0 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0xa3, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0xa3, 4) | inferred |
| 156 | 0x42a7b0 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0xa3, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0xa3, 4) | inferred |
| 157 | 0x42a7b0 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0xa3, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0xa3, 4) | inferred |
| 158 | 0x42a7b0 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0xa3, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0xa3, 4) | inferred |
| 159 | 0x42a7b0 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0xa3, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0xa3, 4) | inferred |
| 160 | 0x42a7b0 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0xa3, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0xa3, 4) | inferred |
| 161 | 0x42a7b0 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0xa3, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0xa3, 4) | inferred |
| 162 | 0x42a7b0 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0xa3, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0xa3, 4) | inferred |
| 163 | 0x42a7b0 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0xa3, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0xa3, 4) | inferred |
| 164 | 0x42a7b0 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0xa3, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0xa3, 4) | inferred |
| 165 | 0x42a7b0 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0xa3, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0xa3, 4) | inferred |
| 166 | 0x42a7b0 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0xa3, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0xa3, 4) | inferred |
| 167 | 0x42a7b0 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0x9be250, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0x9be250, 8) | inferred |
| 168 | 0x42a7b0 | (unique, 0x10000395, 8) = copy((unique, 0x100003c5, 8)) | (unique, 0x10000395, 8) | (unique, 0x100003c5, 8) | inferred |
| 169 | 0x42a7b0 | (unique, 0x100003c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c5, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x42a7b4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000038d, 8), (unique, 0x10000395, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000038d, 8), (unique, 0x10000395... | inferred |
| 171 | 0x42a7b4 | (ram, 0x9be238, 8) = phi((ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | inferred |
| 172 | 0x42a7b4 | (ram, 0x9be240, 1) = phi((ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | inferred |
| 173 | 0x42a7b4 | (ram, 0x9be248, 8) = phi((ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | inferred |
| 174 | 0x42a7b4 | (ram, 0x9be250, 1) = phi((ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | inferred |
| 175 | 0x42a7b4 | (ram, 0x9be258, 8) = phi((ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | inferred |
| 176 | 0x42a7b4 | (ram, 0x9be260, 1) = phi((ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | inferred |
| 177 | 0x42a7b4 | (ram, 0x9be268, 8) = phi((ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | inferred |
| 178 | 0x42a7b4 | (ram, 0x9be270, 1) = phi((ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | inferred |
| 179 | 0x42a7b4 | (ram, 0x9be278, 8) = phi((ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | inferred |
| 180 | 0x42a7b4 | (ram, 0x9be280, 1) = phi((ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | inferred |
| 181 | 0x42a7b4 | (ram, 0x9be288, 4) = phi((ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | inferred |
| 182 | 0x42a7b4 | (ram, 0x9be290, 1) = phi((ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | inferred |
| 183 | 0x42a7b4 | (ram, 0x9be298, 4) = phi((ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | inferred |
| 184 | 0x42a7b4 | (ram, 0x9be2a0, 1) = phi((ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | inferred |
| 185 | 0x42a7b4 | (ram, 0x9be2a8, 4) = phi((ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | inferred |
| 186 | 0x42a7b4 | (ram, 0x9be2b0, 1) = phi((ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | inferred |
| 187 | 0x42a7b4 | (ram, 0x9be2b8, 4) = phi((ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | inferred |
| 188 | 0x42a7b4 | (ram, 0x9be2c0, 1) = phi((ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | inferred |
| 189 | 0x42a7c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016a, 1), (const, 0x0, 1) | inferred |
| 190 | 0x42a7c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a810, 1) |  | (ram, 0x42a810, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x42a7c0 | (unique, 0x1000016a, 1) = int_and((ram, 0x9be260, 1), (const, 0x1, 1)) | (unique, 0x1000016a, 1) | (ram, 0x9be260, 1), (const, 0x1, 1) | inferred |
| 192 | 0x42a7cc | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001ed, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001ed, 8) | inferred |
| 193 | 0x42a7cc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xbc, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xbc, 4) | inferred |
| 194 | 0x42a7cc | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0xbc, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0xbc, 4) | inferred |
| 195 | 0x42a7cc | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0xbc, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0xbc, 4) | inferred |
| 196 | 0x42a7cc | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0xbc, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0xbc, 4) | inferred |
| 197 | 0x42a7cc | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0xbc, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0xbc, 4) | inferred |
| 198 | 0x42a7cc | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0xbc, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0xbc, 4) | inferred |
| 199 | 0x42a7cc | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0xbc, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0xbc, 4) | inferred |
| 200 | 0x42a7cc | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0xbc, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0xbc, 4) | inferred |
| 201 | 0x42a7cc | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0xbc, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0xbc, 4) | inferred |
| 202 | 0x42a7cc | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0xbc, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0xbc, 4) | inferred |
| 203 | 0x42a7cc | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0xbc, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0xbc, 4) | inferred |
| 204 | 0x42a7cc | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0xbc, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0xbc, 4) | inferred |
| 205 | 0x42a7cc | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0xbc, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0xbc, 4) | inferred |
| 206 | 0x42a7cc | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0xbc, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0xbc, 4) | inferred |
| 207 | 0x42a7cc | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0xbc, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0xbc, 4) | inferred |
| 208 | 0x42a7cc | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0xbc, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0xbc, 4) | inferred |
| 209 | 0x42a7cc | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0xbc, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0xbc, 4) | inferred |
| 210 | 0x42a7cc | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0xbc, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0xbc, 4) | inferred |
| 211 | 0x42a7cc | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0xbc, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0xbc, 4) | inferred |
| 212 | 0x42a7cc | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x9be260, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x9be260, 8) | inferred |
| 213 | 0x42a7d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x42a7d0 | if ((unique, 0x31500, 1)) goto (ram, 0x42a810, 1) |  | (ram, 0x42a810, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x42a7d0 | (unique, 0x1000037d, 8) = copy((unique, 0x100003cd, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100003cd, 8) | inferred |
| 216 | 0x42a7d0 | (unique, 0x100003cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003cd, 8) | (register, 0x4008, 8) | inferred |
| 217 | 0x42a7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 218 | 0x42a7d4 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x42a7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x42a7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 221 | 0x42a7f8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be238, 8), (unique, 0x100001b5, 8), (unique, 0x1000018d, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (... | inferred |
| 222 | 0x42a7f8 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0xd9, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0xd9, 4) | inferred |
| 223 | 0x42a7f8 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0xd9, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0xd9, 4) | inferred |
| 224 | 0x42a7f8 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0xd9, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0xd9, 4) | inferred |
| 225 | 0x42a7f8 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0xd9, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0xd9, 4) | inferred |
| 226 | 0x42a7f8 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0xd9, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0xd9, 4) | inferred |
| 227 | 0x42a7f8 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0xd9, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0xd9, 4) | inferred |
| 228 | 0x42a7f8 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0xd9, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0xd9, 4) | inferred |
| 229 | 0x42a7f8 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0xd9, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0xd9, 4) | inferred |
| 230 | 0x42a7f8 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0xd9, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0xd9, 4) | inferred |
| 231 | 0x42a7f8 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0xd9, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0xd9, 4) | inferred |
| 232 | 0x42a7f8 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0xd9, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0xd9, 4) | inferred |
| 233 | 0x42a7f8 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0xd9, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0xd9, 4) | inferred |
| 234 | 0x42a7f8 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0xd9, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0xd9, 4) | inferred |
| 235 | 0x42a7f8 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0xd9, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0xd9, 4) | inferred |
| 236 | 0x42a7f8 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0xd9, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0xd9, 4) | inferred |
| 237 | 0x42a7f8 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0xd9, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0xd9, 4) | inferred |
| 238 | 0x42a7f8 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0xd9, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0xd9, 4) | inferred |
| 239 | 0x42a7f8 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0xd9, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0xd9, 4) | inferred |
| 240 | 0x42a7f8 | (unique, 0x1000018d, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x1000018d, 8) | (const, 0x8381f1, 8) | inferred |
| 241 | 0x42a7f8 | (unique, 0x100001b5, 8) = copy((const, 0x838d6e, 8)) | (unique, 0x100001b5, 8) | (const, 0x838d6e, 8) | inferred |
| 242 | 0x42a80c | (ram, 0x32b5b0, 8)((unique, 0x100001f5, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001f5, 8) | inferred |
| 243 | 0x42a80c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xe6, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xe6, 4) | inferred |
| 244 | 0x42a80c | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0xe6, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0xe6, 4) | inferred |
| 245 | 0x42a80c | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0xe6, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0xe6, 4) | inferred |
| 246 | 0x42a80c | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0xe6, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0xe6, 4) | inferred |
| 247 | 0x42a80c | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0xe6, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0xe6, 4) | inferred |
| 248 | 0x42a80c | (ram, 0x9be258, 8) = indirect((register, 0x4000, 8), (const, 0xe6, 4)) | (ram, 0x9be258, 8) | (register, 0x4000, 8), (const, 0xe6, 4) | inferred |
| 249 | 0x42a80c | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0xe6, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0xe6, 4) | inferred |
| 250 | 0x42a80c | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0xe6, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0xe6, 4) | inferred |
| 251 | 0x42a80c | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0xe6, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0xe6, 4) | inferred |
| 252 | 0x42a80c | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0xe6, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0xe6, 4) | inferred |
| 253 | 0x42a80c | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0xe6, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0xe6, 4) | inferred |
| 254 | 0x42a80c | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0xe6, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0xe6, 4) | inferred |
| 255 | 0x42a80c | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0xe6, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0xe6, 4) | inferred |
| 256 | 0x42a80c | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0xe6, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0xe6, 4) | inferred |
| 257 | 0x42a80c | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0xe6, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0xe6, 4) | inferred |
| 258 | 0x42a80c | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0xe6, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0xe6, 4) | inferred |
| 259 | 0x42a80c | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0xe6, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0xe6, 4) | inferred |
| 260 | 0x42a80c | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0xe6, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0xe6, 4) | inferred |
| 261 | 0x42a80c | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0xe6, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0xe6, 4) | inferred |
| 262 | 0x42a80c | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0x9be260, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0x9be260, 8) | inferred |
| 263 | 0x42a80c | (unique, 0x10000385, 8) = copy((unique, 0x100003d5, 8)) | (unique, 0x10000385, 8) | (unique, 0x100003d5, 8) | inferred |
| 264 | 0x42a80c | (unique, 0x100003d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d5, 8) | (register, 0x4008, 8) | inferred |
| 265 | 0x42a810 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000037d, 8), (unique, 0x10000385, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000037d, 8), (unique, 0x10000385... | inferred |
| 266 | 0x42a810 | (ram, 0x9be238, 8) = phi((ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | inferred |
| 267 | 0x42a810 | (ram, 0x9be240, 1) = phi((ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | inferred |
| 268 | 0x42a810 | (ram, 0x9be248, 8) = phi((ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | inferred |
| 269 | 0x42a810 | (ram, 0x9be250, 1) = phi((ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | inferred |
| 270 | 0x42a810 | (ram, 0x9be258, 8) = phi((ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | inferred |
| 271 | 0x42a810 | (ram, 0x9be260, 1) = phi((ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | inferred |
| 272 | 0x42a810 | (ram, 0x9be268, 8) = phi((ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | inferred |
| 273 | 0x42a810 | (ram, 0x9be270, 1) = phi((ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | inferred |
| 274 | 0x42a810 | (ram, 0x9be278, 8) = phi((ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | inferred |
| 275 | 0x42a810 | (ram, 0x9be280, 1) = phi((ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | inferred |
| 276 | 0x42a810 | (ram, 0x9be288, 4) = phi((ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | inferred |
| 277 | 0x42a810 | (ram, 0x9be290, 1) = phi((ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | inferred |
| 278 | 0x42a810 | (ram, 0x9be298, 4) = phi((ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | inferred |
| 279 | 0x42a810 | (ram, 0x9be2a0, 1) = phi((ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | inferred |
| 280 | 0x42a810 | (ram, 0x9be2a8, 4) = phi((ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | inferred |
| 281 | 0x42a810 | (ram, 0x9be2b0, 1) = phi((ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | inferred |
| 282 | 0x42a810 | (ram, 0x9be2b8, 4) = phi((ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | inferred |
| 283 | 0x42a810 | (ram, 0x9be2c0, 1) = phi((ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | inferred |
| 284 | 0x42a81c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016b, 1), (const, 0x0, 1) | inferred |
| 285 | 0x42a81c | if ((unique, 0x30c00, 1)) goto (ram, 0x42a86c, 1) |  | (ram, 0x42a86c, 1), (unique, 0x30c00, 1) | inferred |
| 286 | 0x42a81c | (unique, 0x1000016b, 1) = int_and((ram, 0x9be270, 1), (const, 0x1, 1)) | (unique, 0x1000016b, 1) | (ram, 0x9be270, 1), (const, 0x1, 1) | inferred |
| 287 | 0x42a828 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001fd, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001fd, 8) | inferred |
| 288 | 0x42a828 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xff, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xff, 4) | inferred |
| 289 | 0x42a828 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0xff, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0xff, 4) | inferred |
| 290 | 0x42a828 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0xff, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0xff, 4) | inferred |
| 291 | 0x42a828 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0xff, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0xff, 4) | inferred |
| 292 | 0x42a828 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0xff, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0xff, 4) | inferred |
| 293 | 0x42a828 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0xff, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0xff, 4) | inferred |
| 294 | 0x42a828 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0xff, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0xff, 4) | inferred |
| 295 | 0x42a828 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0xff, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0xff, 4) | inferred |
| 296 | 0x42a828 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0xff, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0xff, 4) | inferred |
| 297 | 0x42a828 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0xff, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0xff, 4) | inferred |
| 298 | 0x42a828 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0xff, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0xff, 4) | inferred |
| 299 | 0x42a828 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0xff, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0xff, 4) | inferred |
| 300 | 0x42a828 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0xff, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0xff, 4) | inferred |
| 301 | 0x42a828 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0xff, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0xff, 4) | inferred |
| 302 | 0x42a828 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0xff, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0xff, 4) | inferred |
| 303 | 0x42a828 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0xff, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0xff, 4) | inferred |
| 304 | 0x42a828 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0xff, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0xff, 4) | inferred |
| 305 | 0x42a828 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0xff, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0xff, 4) | inferred |
| 306 | 0x42a828 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0xff, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0xff, 4) | inferred |
| 307 | 0x42a828 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x9be270, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x9be270, 8) | inferred |
| 308 | 0x42a82c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 309 | 0x42a82c | if ((unique, 0x31500, 1)) goto (ram, 0x42a86c, 1) |  | (ram, 0x42a86c, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x42a82c | (unique, 0x1000036d, 8) = copy((unique, 0x100003dd, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100003dd, 8) | inferred |
| 311 | 0x42a82c | (unique, 0x100003dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003dd, 8) | (register, 0x4008, 8) | inferred |
| 312 | 0x42a830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 313 | 0x42a830 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x42a840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x42a840 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 316 | 0x42a854 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be238, 8), (unique, 0x100001bd, 8), (unique, 0x10000195, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (... | inferred |
| 317 | 0x42a854 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x11c, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x11c, 4) | inferred |
| 318 | 0x42a854 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x11c, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x11c, 4) | inferred |
| 319 | 0x42a854 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x11c, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x11c, 4) | inferred |
| 320 | 0x42a854 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x11c, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x11c, 4) | inferred |
| 321 | 0x42a854 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x11c, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x11c, 4) | inferred |
| 322 | 0x42a854 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x11c, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x11c, 4) | inferred |
| 323 | 0x42a854 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x11c, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x11c, 4) | inferred |
| 324 | 0x42a854 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x11c, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x11c, 4) | inferred |
| 325 | 0x42a854 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x11c, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x11c, 4) | inferred |
| 326 | 0x42a854 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x11c, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x11c, 4) | inferred |
| 327 | 0x42a854 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x11c, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x11c, 4) | inferred |
| 328 | 0x42a854 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x11c, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x11c, 4) | inferred |
| 329 | 0x42a854 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x11c, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x11c, 4) | inferred |
| 330 | 0x42a854 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x11c, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x11c, 4) | inferred |
| 331 | 0x42a854 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x11c, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x11c, 4) | inferred |
| 332 | 0x42a854 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x11c, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x11c, 4) | inferred |
| 333 | 0x42a854 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x11c, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x11c, 4) | inferred |
| 334 | 0x42a854 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x11c, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x11c, 4) | inferred |
| 335 | 0x42a854 | (unique, 0x10000195, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x10000195, 8) | (const, 0x8381f1, 8) | inferred |
| 336 | 0x42a854 | (unique, 0x100001bd, 8) = copy((const, 0x838da3, 8)) | (unique, 0x100001bd, 8) | (const, 0x838da3, 8) | inferred |
| 337 | 0x42a868 | (ram, 0x32b5b0, 8)((unique, 0x10000205, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000205, 8) | inferred |
| 338 | 0x42a868 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x129, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x129, 4) | inferred |
| 339 | 0x42a868 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x129, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x129, 4) | inferred |
| 340 | 0x42a868 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x129, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x129, 4) | inferred |
| 341 | 0x42a868 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x129, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x129, 4) | inferred |
| 342 | 0x42a868 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x129, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x129, 4) | inferred |
| 343 | 0x42a868 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x129, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x129, 4) | inferred |
| 344 | 0x42a868 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x129, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x129, 4) | inferred |
| 345 | 0x42a868 | (ram, 0x9be268, 8) = indirect((register, 0x4000, 8), (const, 0x129, 4)) | (ram, 0x9be268, 8) | (register, 0x4000, 8), (const, 0x129, 4) | inferred |
| 346 | 0x42a868 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x129, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x129, 4) | inferred |
| 347 | 0x42a868 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x129, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x129, 4) | inferred |
| 348 | 0x42a868 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x129, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x129, 4) | inferred |
| 349 | 0x42a868 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x129, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x129, 4) | inferred |
| 350 | 0x42a868 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x129, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x129, 4) | inferred |
| 351 | 0x42a868 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x129, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x129, 4) | inferred |
| 352 | 0x42a868 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x129, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x129, 4) | inferred |
| 353 | 0x42a868 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x129, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x129, 4) | inferred |
| 354 | 0x42a868 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x129, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x129, 4) | inferred |
| 355 | 0x42a868 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x129, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x129, 4) | inferred |
| 356 | 0x42a868 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x129, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x129, 4) | inferred |
| 357 | 0x42a868 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0x9be270, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0x9be270, 8) | inferred |
| 358 | 0x42a868 | (unique, 0x10000375, 8) = copy((unique, 0x100003e5, 8)) | (unique, 0x10000375, 8) | (unique, 0x100003e5, 8) | inferred |
| 359 | 0x42a868 | (unique, 0x100003e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e5, 8) | (register, 0x4008, 8) | inferred |
| 360 | 0x42a86c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000036d, 8), (unique, 0x10000375, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000036d, 8), (unique, 0x10000375... | inferred |
| 361 | 0x42a86c | (ram, 0x9be238, 8) = phi((ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | inferred |
| 362 | 0x42a86c | (ram, 0x9be240, 1) = phi((ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | inferred |
| 363 | 0x42a86c | (ram, 0x9be248, 8) = phi((ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | inferred |
| 364 | 0x42a86c | (ram, 0x9be250, 1) = phi((ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | inferred |
| 365 | 0x42a86c | (ram, 0x9be258, 8) = phi((ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | inferred |
| 366 | 0x42a86c | (ram, 0x9be260, 1) = phi((ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | inferred |
| 367 | 0x42a86c | (ram, 0x9be268, 8) = phi((ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | inferred |
| 368 | 0x42a86c | (ram, 0x9be270, 1) = phi((ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | inferred |
| 369 | 0x42a86c | (ram, 0x9be278, 8) = phi((ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | inferred |
| 370 | 0x42a86c | (ram, 0x9be280, 1) = phi((ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | inferred |
| 371 | 0x42a86c | (ram, 0x9be288, 4) = phi((ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | inferred |
| 372 | 0x42a86c | (ram, 0x9be290, 1) = phi((ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | inferred |
| 373 | 0x42a86c | (ram, 0x9be298, 4) = phi((ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | inferred |
| 374 | 0x42a86c | (ram, 0x9be2a0, 1) = phi((ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | inferred |
| 375 | 0x42a86c | (ram, 0x9be2a8, 4) = phi((ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | inferred |
| 376 | 0x42a86c | (ram, 0x9be2b0, 1) = phi((ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | inferred |
| 377 | 0x42a86c | (ram, 0x9be2b8, 4) = phi((ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | inferred |
| 378 | 0x42a86c | (ram, 0x9be2c0, 1) = phi((ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | inferred |
| 379 | 0x42a878 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016c, 1), (const, 0x0, 1) | inferred |
| 380 | 0x42a878 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a8c8, 1) |  | (ram, 0x42a8c8, 1), (unique, 0x30c00, 1) | inferred |
| 381 | 0x42a878 | (unique, 0x1000016c, 1) = int_and((ram, 0x9be280, 1), (const, 0x1, 1)) | (unique, 0x1000016c, 1) | (ram, 0x9be280, 1), (const, 0x1, 1) | inferred |
| 382 | 0x42a884 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000020d, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000020d, 8) | inferred |
| 383 | 0x42a884 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x142, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x142, 4) | inferred |
| 384 | 0x42a884 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x142, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x142, 4) | inferred |
| 385 | 0x42a884 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x142, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x142, 4) | inferred |
| 386 | 0x42a884 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x142, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x142, 4) | inferred |
| 387 | 0x42a884 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x142, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x142, 4) | inferred |
| 388 | 0x42a884 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x142, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x142, 4) | inferred |
| 389 | 0x42a884 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x142, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x142, 4) | inferred |
| 390 | 0x42a884 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x142, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x142, 4) | inferred |
| 391 | 0x42a884 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x142, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x142, 4) | inferred |
| 392 | 0x42a884 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x142, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x142, 4) | inferred |
| 393 | 0x42a884 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x142, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x142, 4) | inferred |
| 394 | 0x42a884 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x142, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x142, 4) | inferred |
| 395 | 0x42a884 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x142, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x142, 4) | inferred |
| 396 | 0x42a884 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x142, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x142, 4) | inferred |
| 397 | 0x42a884 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x142, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x142, 4) | inferred |
| 398 | 0x42a884 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x142, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x142, 4) | inferred |
| 399 | 0x42a884 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x142, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x142, 4) | inferred |
| 400 | 0x42a884 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x142, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x142, 4) | inferred |
| 401 | 0x42a884 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x142, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x142, 4) | inferred |
| 402 | 0x42a884 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be280, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0x9be280, 8) | inferred |
| 403 | 0x42a888 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 404 | 0x42a888 | if ((unique, 0x31500, 1)) goto (ram, 0x42a8c8, 1) |  | (ram, 0x42a8c8, 1), (unique, 0x31500, 1) | inferred |
| 405 | 0x42a888 | (unique, 0x1000035d, 8) = copy((unique, 0x100003ed, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100003ed, 8) | inferred |
| 406 | 0x42a888 | (unique, 0x100003ed, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ed, 8) | (register, 0x4008, 8) | inferred |
| 407 | 0x42a88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 408 | 0x42a88c | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x42a89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x42a89c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 411 | 0x42a8b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be238, 8), (unique, 0x100001c5, 8), (unique, 0x1000019d, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be238, 8), (... | inferred |
| 412 | 0x42a8b0 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x15f, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x15f, 4) | inferred |
| 413 | 0x42a8b0 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x15f, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x15f, 4) | inferred |
| 414 | 0x42a8b0 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x15f, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x15f, 4) | inferred |
| 415 | 0x42a8b0 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x15f, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x15f, 4) | inferred |
| 416 | 0x42a8b0 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x15f, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x15f, 4) | inferred |
| 417 | 0x42a8b0 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x15f, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x15f, 4) | inferred |
| 418 | 0x42a8b0 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x15f, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x15f, 4) | inferred |
| 419 | 0x42a8b0 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x15f, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x15f, 4) | inferred |
| 420 | 0x42a8b0 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x15f, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x15f, 4) | inferred |
| 421 | 0x42a8b0 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x15f, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x15f, 4) | inferred |
| 422 | 0x42a8b0 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x15f, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x15f, 4) | inferred |
| 423 | 0x42a8b0 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x15f, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x15f, 4) | inferred |
| 424 | 0x42a8b0 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x15f, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x15f, 4) | inferred |
| 425 | 0x42a8b0 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x15f, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x15f, 4) | inferred |
| 426 | 0x42a8b0 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x15f, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x15f, 4) | inferred |
| 427 | 0x42a8b0 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x15f, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x15f, 4) | inferred |
| 428 | 0x42a8b0 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x15f, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x15f, 4) | inferred |
| 429 | 0x42a8b0 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x15f, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x15f, 4) | inferred |
| 430 | 0x42a8b0 | (unique, 0x1000019d, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x1000019d, 8) | (const, 0x8381f1, 8) | inferred |
| 431 | 0x42a8b0 | (unique, 0x100001c5, 8) = copy((const, 0x838db1, 8)) | (unique, 0x100001c5, 8) | (const, 0x838db1, 8) | inferred |
| 432 | 0x42a8c4 | (ram, 0x32b5b0, 8)((unique, 0x10000215, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000215, 8) | inferred |
| 433 | 0x42a8c4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x16c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x16c, 4) | inferred |
| 434 | 0x42a8c4 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x16c, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x16c, 4) | inferred |
| 435 | 0x42a8c4 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x16c, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x16c, 4) | inferred |
| 436 | 0x42a8c4 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x16c, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x16c, 4) | inferred |
| 437 | 0x42a8c4 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x16c, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x16c, 4) | inferred |
| 438 | 0x42a8c4 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x16c, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x16c, 4) | inferred |
| 439 | 0x42a8c4 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x16c, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x16c, 4) | inferred |
| 440 | 0x42a8c4 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x16c, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x16c, 4) | inferred |
| 441 | 0x42a8c4 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x16c, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x16c, 4) | inferred |
| 442 | 0x42a8c4 | (ram, 0x9be278, 8) = indirect((register, 0x4000, 8), (const, 0x16c, 4)) | (ram, 0x9be278, 8) | (register, 0x4000, 8), (const, 0x16c, 4) | inferred |
| 443 | 0x42a8c4 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x16c, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x16c, 4) | inferred |
| 444 | 0x42a8c4 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x16c, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x16c, 4) | inferred |
| 445 | 0x42a8c4 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x16c, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x16c, 4) | inferred |
| 446 | 0x42a8c4 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x16c, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x16c, 4) | inferred |
| 447 | 0x42a8c4 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x16c, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x16c, 4) | inferred |
| 448 | 0x42a8c4 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x16c, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x16c, 4) | inferred |
| 449 | 0x42a8c4 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x16c, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x16c, 4) | inferred |
| 450 | 0x42a8c4 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x16c, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x16c, 4) | inferred |
| 451 | 0x42a8c4 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x16c, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x16c, 4) | inferred |
| 452 | 0x42a8c4 | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0x9be280, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0x9be280, 8) | inferred |
| 453 | 0x42a8c4 | (unique, 0x10000365, 8) = copy((unique, 0x100003f5, 8)) | (unique, 0x10000365, 8) | (unique, 0x100003f5, 8) | inferred |
| 454 | 0x42a8c4 | (unique, 0x100003f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f5, 8) | (register, 0x4008, 8) | inferred |
| 455 | 0x42a8c8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000035d, 8), (unique, 0x10000365, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000035d, 8), (unique, 0x10000365... | inferred |
| 456 | 0x42a8c8 | (ram, 0x9be238, 8) = phi((ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (ram, 0x9be238, 8), (ram, 0x9be238, 8) | inferred |
| 457 | 0x42a8c8 | (ram, 0x9be240, 1) = phi((ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (ram, 0x9be240, 1), (ram, 0x9be240, 1) | inferred |
| 458 | 0x42a8c8 | (ram, 0x9be248, 8) = phi((ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (ram, 0x9be248, 8), (ram, 0x9be248, 8) | inferred |
| 459 | 0x42a8c8 | (ram, 0x9be250, 1) = phi((ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (ram, 0x9be250, 1), (ram, 0x9be250, 1) | inferred |
| 460 | 0x42a8c8 | (ram, 0x9be258, 8) = phi((ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (ram, 0x9be258, 8), (ram, 0x9be258, 8) | inferred |
| 461 | 0x42a8c8 | (ram, 0x9be260, 1) = phi((ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (ram, 0x9be260, 1), (ram, 0x9be260, 1) | inferred |
| 462 | 0x42a8c8 | (ram, 0x9be268, 8) = phi((ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (ram, 0x9be268, 8), (ram, 0x9be268, 8) | inferred |
| 463 | 0x42a8c8 | (ram, 0x9be270, 1) = phi((ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (ram, 0x9be270, 1), (ram, 0x9be270, 1) | inferred |
| 464 | 0x42a8c8 | (ram, 0x9be278, 8) = phi((ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (ram, 0x9be278, 8), (ram, 0x9be278, 8) | inferred |
| 465 | 0x42a8c8 | (ram, 0x9be280, 1) = phi((ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (ram, 0x9be280, 1), (ram, 0x9be280, 1) | inferred |
| 466 | 0x42a8c8 | (ram, 0x9be288, 4) = phi((ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (ram, 0x9be288, 4), (ram, 0x9be288, 4) | inferred |
| 467 | 0x42a8c8 | (ram, 0x9be290, 1) = phi((ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (ram, 0x9be290, 1), (ram, 0x9be290, 1) | inferred |
| 468 | 0x42a8c8 | (ram, 0x9be298, 4) = phi((ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (ram, 0x9be298, 4), (ram, 0x9be298, 4) | inferred |
| 469 | 0x42a8c8 | (ram, 0x9be2a0, 1) = phi((ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1), (ram, 0x9be2a0, 1) | inferred |
| 470 | 0x42a8c8 | (ram, 0x9be2a8, 4) = phi((ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4), (ram, 0x9be2a8, 4) | inferred |
| 471 | 0x42a8c8 | (ram, 0x9be2b0, 1) = phi((ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1), (ram, 0x9be2b0, 1) | inferred |
| 472 | 0x42a8c8 | (ram, 0x9be2b8, 4) = phi((ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4), (ram, 0x9be2b8, 4) | inferred |
| 473 | 0x42a8c8 | (ram, 0x9be2c0, 1) = phi((ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1), (ram, 0x9be2c0, 1) | inferred |
| 474 | 0x42a8d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016d, 1), (const, 0x0, 1) | inferred |
| 475 | 0x42a8d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a91c, 1) |  | (ram, 0x42a91c, 1), (unique, 0x30c00, 1) | inferred |
| 476 | 0x42a8d4 | (unique, 0x1000016d, 1) = int_and((ram, 0x9be290, 1), (const, 0x1, 1)) | (unique, 0x1000016d, 1) | (ram, 0x9be290, 1), (const, 0x1, 1) | inferred |
| 477 | 0x42a8e0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000021d, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000021d, 8) | inferred |
| 478 | 0x42a8e0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x185, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x185, 4) | inferred |
| 479 | 0x42a8e0 | (ram, 0x9be238, 8) = indirect((ram, 0x9be238, 8), (const, 0x185, 4)) | (ram, 0x9be238, 8) | (ram, 0x9be238, 8), (const, 0x185, 4) | inferred |
| 480 | 0x42a8e0 | (ram, 0x9be240, 1) = indirect((ram, 0x9be240, 1), (const, 0x185, 4)) | (ram, 0x9be240, 1) | (ram, 0x9be240, 1), (const, 0x185, 4) | inferred |
| 481 | 0x42a8e0 | (ram, 0x9be248, 8) = indirect((ram, 0x9be248, 8), (const, 0x185, 4)) | (ram, 0x9be248, 8) | (ram, 0x9be248, 8), (const, 0x185, 4) | inferred |
| 482 | 0x42a8e0 | (ram, 0x9be250, 1) = indirect((ram, 0x9be250, 1), (const, 0x185, 4)) | (ram, 0x9be250, 1) | (ram, 0x9be250, 1), (const, 0x185, 4) | inferred |
| 483 | 0x42a8e0 | (ram, 0x9be258, 8) = indirect((ram, 0x9be258, 8), (const, 0x185, 4)) | (ram, 0x9be258, 8) | (ram, 0x9be258, 8), (const, 0x185, 4) | inferred |
| 484 | 0x42a8e0 | (ram, 0x9be260, 1) = indirect((ram, 0x9be260, 1), (const, 0x185, 4)) | (ram, 0x9be260, 1) | (ram, 0x9be260, 1), (const, 0x185, 4) | inferred |
| 485 | 0x42a8e0 | (ram, 0x9be268, 8) = indirect((ram, 0x9be268, 8), (const, 0x185, 4)) | (ram, 0x9be268, 8) | (ram, 0x9be268, 8), (const, 0x185, 4) | inferred |
| 486 | 0x42a8e0 | (ram, 0x9be270, 1) = indirect((ram, 0x9be270, 1), (const, 0x185, 4)) | (ram, 0x9be270, 1) | (ram, 0x9be270, 1), (const, 0x185, 4) | inferred |
| 487 | 0x42a8e0 | (ram, 0x9be278, 8) = indirect((ram, 0x9be278, 8), (const, 0x185, 4)) | (ram, 0x9be278, 8) | (ram, 0x9be278, 8), (const, 0x185, 4) | inferred |
| 488 | 0x42a8e0 | (ram, 0x9be280, 1) = indirect((ram, 0x9be280, 1), (const, 0x185, 4)) | (ram, 0x9be280, 1) | (ram, 0x9be280, 1), (const, 0x185, 4) | inferred |
| 489 | 0x42a8e0 | (ram, 0x9be288, 4) = indirect((ram, 0x9be288, 4), (const, 0x185, 4)) | (ram, 0x9be288, 4) | (ram, 0x9be288, 4), (const, 0x185, 4) | inferred |
| 490 | 0x42a8e0 | (ram, 0x9be290, 1) = indirect((ram, 0x9be290, 1), (const, 0x185, 4)) | (ram, 0x9be290, 1) | (ram, 0x9be290, 1), (const, 0x185, 4) | inferred |
| 491 | 0x42a8e0 | (ram, 0x9be298, 4) = indirect((ram, 0x9be298, 4), (const, 0x185, 4)) | (ram, 0x9be298, 4) | (ram, 0x9be298, 4), (const, 0x185, 4) | inferred |
| 492 | 0x42a8e0 | (ram, 0x9be2a0, 1) = indirect((ram, 0x9be2a0, 1), (const, 0x185, 4)) | (ram, 0x9be2a0, 1) | (ram, 0x9be2a0, 1), (const, 0x185, 4) | inferred |
| 493 | 0x42a8e0 | (ram, 0x9be2a8, 4) = indirect((ram, 0x9be2a8, 4), (const, 0x185, 4)) | (ram, 0x9be2a8, 4) | (ram, 0x9be2a8, 4), (const, 0x185, 4) | inferred |
| 494 | 0x42a8e0 | (ram, 0x9be2b0, 1) = indirect((ram, 0x9be2b0, 1), (const, 0x185, 4)) | (ram, 0x9be2b0, 1) | (ram, 0x9be2b0, 1), (const, 0x185, 4) | inferred |
| 495 | 0x42a8e0 | (ram, 0x9be2b8, 4) = indirect((ram, 0x9be2b8, 4), (const, 0x185, 4)) | (ram, 0x9be2b8, 4) | (ram, 0x9be2b8, 4), (const, 0x185, 4) | inferred |
| 496 | 0x42a8e0 | (ram, 0x9be2c0, 1) = indirect((ram, 0x9be2c0, 1), (const, 0x185, 4)) | (ram, 0x9be2c0, 1) | (ram, 0x9be2c0, 1), (const, 0x185, 4) | inferred |
| 497 | 0x42a8e0 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be290, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0x9be290, 8) | inferred |
| 498 | 0x42a8e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 499 | 0x42a8e4 | if ((unique, 0x31500, 1)) goto (ram, 0x42a91c, 1) |  | (ram, 0x42a91c, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x42a6d4\n0x42a718"]
    BB1["Block 1\n0x42a71c\n0x42a728"]
    BB2["Block 2\n0x42a72c\n0x42a754"]
    BB3["Block 3\n0x42a758\n0x42a764"]
    BB4["Block 4\n0x42a768\n0x42a774"]
    BB5["Block 5\n0x42a778\n0x42a7b0"]
    BB6["Block 6\n0x42a7b4\n0x42a7c0"]
    BB7["Block 7\n0x42a7c4\n0x42a7d0"]
    BB8["Block 8\n0x42a7d4\n0x42a80c"]
    BB9["Block 9\n0x42a810\n0x42a81c"]
    BB10["Block 10\n0x42a820\n0x42a82c"]
    BB11["Block 11\n0x42a830\n0x42a868"]
    BB12["Block 12\n0x42a86c\n0x42a878"]
    BB13["Block 13\n0x42a87c\n0x42a888"]
    BB14["Block 14\n0x42a88c\n0x42a8c4"]
    BB15["Block 15\n0x42a8c8\n0x42a8d4"]
    BB16["Block 16\n0x42a8d8\n0x42a8e4"]
    BB17["Block 17\n0x42a8e8\n0x42a918"]
    BB18["Block 18\n0x42a91c\n0x42a928"]
    BB19["Block 19\n0x42a92c\n0x42a938"]
    BB20["Block 20\n0x42a93c\n0x42a96c"]
    BB21["Block 21\n0x42a970\n0x42a97c"]
    BB22["Block 22\n0x42a980\n0x42a98c"]
    BB23["Block 23\n0x42a990\n0x42a9c0"]
    BB24["Block 24\n0x42a9c4\n0x42a9d0"]
    BB25["Block 25\n0x42a9d4\n0x42a9e0"]
    BB26["Block 26\n0x42a9e4\n0x42aa14"]
    BB27["Block 27\n0x42aa18\n0x42aa3c"]
    BB28["Block 28\n0x42aa3c\n0x42aa3c"]
    BB29["Block 29\n0x42aa3c\n0x42aa50"]
    BB30["Block 30\n0x42aa5c\n0x42aa68"]
    BB31["Block 31\n0x42aa74\n0x42aa84"]
    BB32["Block 32\n0x42aa84\n0x42aa84"]
    BB33["Block 33\n0x42aa6c\n0x42aa70"]
    BB34["Block 34\n0x42aa54\n0x42aa58"]
    BB35["Block 35\n0x42aa88\n0x42aab4"]
    BB36["Block 36\n0x42aad0\n0x42aad8"]
    BB37["Block 37\n0x42aab8\n0x42aabc"]
    BB38["Block 38\n0x42aac0\n0x42aacc"]
    BB39["Block 39\n0x42aadc\n0x42aae4"]
    BB40["Block 40\n0x42aae8\n0x42ab0c"]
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
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42a6d4 | 0x42a718 | 0 | 2 |
| 1 | 0x42a71c | 0x42a728 | 1 | 2 |
| 2 | 0x42a72c | 0x42a754 | 1 | 1 |
| 3 | 0x42a758 | 0x42a764 | 3 | 2 |
| 4 | 0x42a768 | 0x42a774 | 1 | 2 |
| 5 | 0x42a778 | 0x42a7b0 | 1 | 1 |
| 6 | 0x42a7b4 | 0x42a7c0 | 3 | 2 |
| 7 | 0x42a7c4 | 0x42a7d0 | 1 | 2 |
| 8 | 0x42a7d4 | 0x42a80c | 1 | 1 |
| 9 | 0x42a810 | 0x42a81c | 3 | 2 |
| 10 | 0x42a820 | 0x42a82c | 1 | 2 |
| 11 | 0x42a830 | 0x42a868 | 1 | 1 |
| 12 | 0x42a86c | 0x42a878 | 3 | 2 |
| 13 | 0x42a87c | 0x42a888 | 1 | 2 |
| 14 | 0x42a88c | 0x42a8c4 | 1 | 1 |
| 15 | 0x42a8c8 | 0x42a8d4 | 3 | 2 |
| 16 | 0x42a8d8 | 0x42a8e4 | 1 | 2 |
| 17 | 0x42a8e8 | 0x42a918 | 1 | 1 |
| 18 | 0x42a91c | 0x42a928 | 3 | 2 |
| 19 | 0x42a92c | 0x42a938 | 1 | 2 |
| 20 | 0x42a93c | 0x42a96c | 1 | 1 |
| 21 | 0x42a970 | 0x42a97c | 3 | 2 |
| 22 | 0x42a980 | 0x42a98c | 1 | 2 |
| 23 | 0x42a990 | 0x42a9c0 | 1 | 1 |
| 24 | 0x42a9c4 | 0x42a9d0 | 3 | 2 |
| 25 | 0x42a9d4 | 0x42a9e0 | 1 | 2 |
| 26 | 0x42a9e4 | 0x42aa14 | 1 | 1 |
| 27 | 0x42aa18 | 0x42aa3c | 3 | 2 |
| 28 | 0x42aa3c | 0x42aa3c | 1 | 1 |
| 29 | 0x42aa3c | 0x42aa50 | 2 | 2 |
| 30 | 0x42aa5c | 0x42aa68 | 1 | 2 |
| 31 | 0x42aa74 | 0x42aa84 | 1 | 2 |
| 32 | 0x42aa84 | 0x42aa84 | 1 | 1 |
| 33 | 0x42aa6c | 0x42aa70 | 1 | 1 |
| 34 | 0x42aa54 | 0x42aa58 | 1 | 1 |
| 35 | 0x42aa88 | 0x42aab4 | 4 | 2 |
| 36 | 0x42aad0 | 0x42aad8 | 1 | 1 |
| 37 | 0x42aab8 | 0x42aabc | 1 | 2 |
| 38 | 0x42aac0 | 0x42aacc | 1 | 1 |
| 39 | 0x42aadc | 0x42aae4 | 2 | 1 |
| 40 | 0x42aae8 | 0x42ab0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x42a6d4\n0x42a71b"]
    BB1["Block 1\n0x42a71c\n0x42a72b"]
    BB2["Block 2\n0x42a72c\n0x42a757"]
    BB3["Block 3\n0x42a758\n0x42a767"]
    BB4["Block 4\n0x42a768\n0x42a777"]
    BB5["Block 5\n0x42a778\n0x42a7b3"]
    BB6["Block 6\n0x42a7b4\n0x42a7c3"]
    BB7["Block 7\n0x42a7c4\n0x42a7d3"]
    BB8["Block 8\n0x42a7d4\n0x42a80f"]
    BB9["Block 9\n0x42a810\n0x42a81f"]
    BB10["Block 10\n0x42a820\n0x42a82f"]
    BB11["Block 11\n0x42a830\n0x42a86b"]
    BB12["Block 12\n0x42a86c\n0x42a87b"]
    BB13["Block 13\n0x42a87c\n0x42a88b"]
    BB14["Block 14\n0x42a88c\n0x42a8c7"]
    BB15["Block 15\n0x42a8c8\n0x42a8d7"]
    BB16["Block 16\n0x42a8d8\n0x42a8e7"]
    BB17["Block 17\n0x42a8e8\n0x42a91b"]
    BB18["Block 18\n0x42a91c\n0x42a92b"]
    BB19["Block 19\n0x42a92c\n0x42a93b"]
    BB20["Block 20\n0x42a93c\n0x42a96f"]
    BB21["Block 21\n0x42a970\n0x42a97f"]
    BB22["Block 22\n0x42a980\n0x42a98f"]
    BB23["Block 23\n0x42a990\n0x42a9c3"]
    BB24["Block 24\n0x42a9c4\n0x42a9d3"]
    BB25["Block 25\n0x42a9d4\n0x42a9e3"]
    BB26["Block 26\n0x42a9e4\n0x42aa17"]
    BB27["Block 27\n0x42aa18\n0x42aa53"]
    BB28["Block 28\n0x42aa54\n0x42aa5b"]
    BB29["Block 29\n0x42aa5c\n0x42aa6b"]
    BB30["Block 30\n0x42aa6c\n0x42aa73"]
    BB31["Block 31\n0x42aa74\n0x42aa87"]
    BB32["Block 32\n0x42aa88\n0x42aab7"]
    BB33["Block 33\n0x42aab8\n0x42aabf"]
    BB34["Block 34\n0x42aac0\n0x42aacf"]
    BB35["Block 35\n0x42aad0\n0x42aadb"]
    BB36["Block 36\n0x42aadc\n0x42aae7"]
    BB37["Block 37\n0x42aae8\n0x42ab0f"]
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
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42a6d4 | 0x42a71b | 18 |
| 1 | 0x42a71c | 0x42a72b | 4 |
| 2 | 0x42a72c | 0x42a757 | 11 |
| 3 | 0x42a758 | 0x42a767 | 4 |
| 4 | 0x42a768 | 0x42a777 | 4 |
| 5 | 0x42a778 | 0x42a7b3 | 15 |
| 6 | 0x42a7b4 | 0x42a7c3 | 4 |
| 7 | 0x42a7c4 | 0x42a7d3 | 4 |
| 8 | 0x42a7d4 | 0x42a80f | 15 |
| 9 | 0x42a810 | 0x42a81f | 4 |
| 10 | 0x42a820 | 0x42a82f | 4 |
| 11 | 0x42a830 | 0x42a86b | 15 |
| 12 | 0x42a86c | 0x42a87b | 4 |
| 13 | 0x42a87c | 0x42a88b | 4 |
| 14 | 0x42a88c | 0x42a8c7 | 15 |
| 15 | 0x42a8c8 | 0x42a8d7 | 4 |
| 16 | 0x42a8d8 | 0x42a8e7 | 4 |
| 17 | 0x42a8e8 | 0x42a91b | 13 |
| 18 | 0x42a91c | 0x42a92b | 4 |
| 19 | 0x42a92c | 0x42a93b | 4 |
| 20 | 0x42a93c | 0x42a96f | 13 |
| 21 | 0x42a970 | 0x42a97f | 4 |
| 22 | 0x42a980 | 0x42a98f | 4 |
| 23 | 0x42a990 | 0x42a9c3 | 13 |
| 24 | 0x42a9c4 | 0x42a9d3 | 4 |
| 25 | 0x42a9d4 | 0x42a9e3 | 4 |
| 26 | 0x42a9e4 | 0x42aa17 | 13 |
| 27 | 0x42aa18 | 0x42aa53 | 15 |
| 28 | 0x42aa54 | 0x42aa5b | 2 |
| 29 | 0x42aa5c | 0x42aa6b | 4 |
| 30 | 0x42aa6c | 0x42aa73 | 2 |
| 31 | 0x42aa74 | 0x42aa87 | 5 |
| 32 | 0x42aa88 | 0x42aab7 | 12 |
| 33 | 0x42aab8 | 0x42aabf | 2 |
| 34 | 0x42aac0 | 0x42aacf | 4 |
| 35 | 0x42aad0 | 0x42aadb | 3 |
| 36 | 0x42aadc | 0x42aae7 | 3 |
| 37 | 0x42aae8 | 0x42ab0f | 10 |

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
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 29 | 34 |
| 29 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 35 | 39 |
| 35 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |
| parameter | action | typedef jint int32_t |
| parameter | count | typedef jint int32_t |
| parameter | mx1 | typedef jint int32_t |
| parameter | my1 | typedef jint int32_t |
| parameter | mx2 | typedef jint int32_t |
| parameter | my2 | typedef jint int32_t |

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
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4058, 8) |
| call_arg | callee: (ram, 0x435044, 8) |

## Call Graph

```mermaid
flowchart LR
    NVEventMultiTouchEvent["NVEventMultiTouchEvent"]
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventMultiTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventMultiTouchEvent -->|"call"| __cxa_guard_release_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventMultiTouchEvent -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a724` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a740` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a754` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a770` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a79c` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a7b0` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a7cc` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a7f8` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a80c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a828` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a854` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a868` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a884` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a8b0` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a8c4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a8e0` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a904` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a918` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a934` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a958` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a96c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a988` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a9ac` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a9c0` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a9dc` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42aa00` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42aa14` | No | Yes | __cxa_guard_release |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42aaec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d868` | — | — | INDIRECTION | No | Yes |
| `0x8a33e0` | — | — | DATA | No | Yes |
| `0x924c28` | — | — | DATA | No | Yes |
