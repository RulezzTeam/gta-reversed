# Function: `NVEventTouchEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42a4a0` |
| **Signature** | `jboolean NVEventTouchEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint mx, jint my)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x42a4a0` .. `0x42a6d3` |

## Function Metadata

**Comment:**

nv_event.cpp:861
DWARF DIE: 233dbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42a4a0
 * Signature: jboolean NVEventTouchEvent(JNIEnv.conflict * env, jobject.conflict thiz, jint action, jint mx, jint my)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: NVEvent * | NVEvent
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: int | int
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: float | float
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:861
   DWARF DIE: 233dbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean NVEventTouchEvent(JNIEnv_conflict *env,jobject_conflict thiz,jint action,jint mx,jint my)

{
  int iVar1;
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
  int32_t local_48;
  int32_t local_44;
  float local_40;
  float fStack_3c;
  
  if (((NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::KeyCode_class & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::KeyCode_class)
     , thiz = (jobject_conflict)extraout_x1, iVar1 != 0)) {
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
    NVEventTouchEvent::KeyCode_class = (*env->functions->FindClass)(env,"android/view/MotionEvent");
    __cxa_guard_release(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::KeyCode_class);
    thiz = (jobject_conflict)extraout_x1_00;
  }
  if (((NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN_id & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN_id
                                 ), thiz = (jobject_conflict)extraout_x1_01, iVar1 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventTouchEvent::ACTION_DOWN_id =
         (*env->functions->GetStaticFieldID)(env,NVEventTouchEvent::KeyCode_class,"ACTION_DOWN","I")
    ;
    __cxa_guard_release(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN_id);
    thiz = (jobject_conflict)extraout_x1_02;
  }
  if (((NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP_id & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP_id),
     thiz = (jobject_conflict)extraout_x1_03, iVar1 != 0)) {
                    /* Begin: inline jfieldID GetStaticFieldID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    NVEventTouchEvent::ACTION_UP_id =
         (*env->functions->GetStaticFieldID)(env,NVEventTouchEvent::KeyCode_class,"ACTION_UP","I");
    __cxa_guard_release(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP_id);
    thiz = (jobject_conflict)extraout_x1_04;
  }
  if (((NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN),
     thiz = (jobject_conflict)extraout_x1_05, iVar1 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventTouchEvent::ACTION_DOWN =
         (*env->functions->GetStaticIntField)
                   (env,NVEventTouchEvent::KeyCode_class,NVEventTouchEvent::ACTION_DOWN_id);
    __cxa_guard_release(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_DOWN);
    thiz = (jobject_conflict)extraout_x1_06;
  }
  if (((NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP),
     thiz = (jobject_conflict)extraout_x1_07, iVar1 != 0)) {
                    /* Begin: inline jint GetStaticIntField(_JNIEnv * this, jclass.conflict clazz,
                       jfieldID fieldID) */
    NVEventTouchEvent::ACTION_UP =
         (*env->functions->GetStaticIntField)
                   (env,NVEventTouchEvent::KeyCode_class,NVEventTouchEvent::ACTION_UP_id);
    __cxa_guard_release(&NVEventTouchEvent(_JNIEnv*,_jobject*,int,int,int)::ACTION_UP);
    thiz = (jobject_conflict)extraout_x1_08;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: NVEvent ev@[???] */
  local_48 = 3;
  if (NVEventTouchEvent::ACTION_UP == action) {
    local_44 = 0;
  }
  else {
    local_44 = 1;
    if (NVEventTouchEvent::ACTION_DOWN != action) {
      local_44 = 2;
    }
  }
  local_40 = (float)mx;
  fStack_3c = (float)my;
  NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffb8,(NVEvent *)thiz);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42a4d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x42a4d0` | **CBRANCH** | `` | `(ram, 0x42a510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42a4d0` | **INT_AND** | `(unique, 0x100000c8, 1)` | `(ram, 0x9be1f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x42a4dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000100, 8)` | Direct function call |
| 4 | `0x42a4dc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42a4dc` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42a4dc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9be1f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42a4e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x42a4e0` | **CBRANCH** | `` | `(ram, 0x42a510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x42a4e0` | **COPY** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001f8, 8)` | Direct copy/assignment of a value |
| 19 | `0x42a4e0` | **CAST** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x42a4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 21 | `0x42a4e4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x42a4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x42a4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x42a4f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42a4f8` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42a4f8` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x838d49, 8)` | Direct copy/assignment of a value |
| 36 | `0x42a50c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000108, 8)` | Direct function call |
| 37 | `0x42a50c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(register, 0x4000, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42a50c` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42a50c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0x9be1f0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x42a50c` | **COPY** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000200, 8)` | Direct copy/assignment of a value |
| 50 | `0x42a50c` | **CAST** | `(unique, 0x10000200, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x42a510` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001e8, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x42a510` | **MULTIEQUAL** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x42a51c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x42a51c` | **CBRANCH** | `` | `(ram, 0x42a56c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x42a51c` | **INT_AND** | `(unique, 0x100000c9, 1)` | `(ram, 0x9be200, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x42a528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000110, 8)` | Direct function call |
| 66 | `0x42a528` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42a528` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x42a528` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42a528` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x42a528` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x42a528` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42a528` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x42a528` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42a528` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42a528` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x42a528` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x42a528` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x9be200, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x42a52c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x42a52c` | **CBRANCH** | `` | `(ram, 0x42a56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x42a52c` | **COPY** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000208, 8)` | Direct copy/assignment of a value |
| 81 | `0x42a52c` | **CAST** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x42a530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 83 | `0x42a530` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x42a540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x42a540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x42a554` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (un...` | Indirect (virtual/computed) function call |
| 87 | `0x42a554` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x42a554` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42a554` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x42a554` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42a554` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x42a554` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42a554` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42a554` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x42a554` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x42a554` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x42a554` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 98 | `0x42a554` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x838d62, 8)` | Direct copy/assignment of a value |
| 99 | `0x42a568` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000118, 8)` | Direct function call |
| 100 | `0x42a568` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42a568` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42a568` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42a568` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(register, 0x4000, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42a568` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x42a568` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42a568` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x42a568` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x42a568` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x42a568` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42a568` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42a568` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0x9be200, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x42a568` | **COPY** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000210, 8)` | Direct copy/assignment of a value |
| 113 | `0x42a568` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 114 | `0x42a56c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001d8, 8), (unique, 0x100001e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x42a56c` | **MULTIEQUAL** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x42a578` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x42a578` | **CBRANCH** | `` | `(ram, 0x42a5c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x42a578` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(ram, 0x9be210, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x42a584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000120, 8)` | Direct function call |
| 129 | `0x42a584` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42a584` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x42a584` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x42a584` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x42a584` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x42a584` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x42a584` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x42a584` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x42a584` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x42a584` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x42a584` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x42a584` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x9be210, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x42a588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x42a588` | **CBRANCH** | `` | `(ram, 0x42a5c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x42a588` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000218, 8)` | Direct copy/assignment of a value |
| 144 | `0x42a588` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 145 | `0x42a58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 146 | `0x42a58c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x42a59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x42a59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x42a5b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (un...` | Indirect (virtual/computed) function call |
| 150 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x42a5b0` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x42a5b0` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x8381f1, 8)` | Direct copy/assignment of a value |
| 161 | `0x42a5b0` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x838d6e, 8)` | Direct copy/assignment of a value |
| 162 | `0x42a5c4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 163 | `0x42a5c4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(register, 0x4000, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x42a5c4` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x42a5c4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0x9be210, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x42a5c4` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000220, 8)` | Direct copy/assignment of a value |
| 176 | `0x42a5c4` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 177 | `0x42a5c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001c8, 8), (unique, 0x100001d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x42a5c8` | **MULTIEQUAL** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x42a5d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 189 | `0x42a5d4` | **CBRANCH** | `` | `(ram, 0x42a61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x42a5d4` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(ram, 0x9be220, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0x42a5e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000130, 8)` | Direct function call |
| 192 | `0x42a5e0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x42a5e0` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x42a5e0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0x9be220, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x42a5e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x42a5e4` | **CBRANCH** | `` | `(ram, 0x42a61c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x42a5e4` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000228, 8)` | Direct copy/assignment of a value |
| 207 | `0x42a5e4` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 208 | `0x42a5e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 209 | `0x42a5e8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x42a5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x42a5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x42a604` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (ra...` | Indirect (virtual/computed) function call |
| 213 | `0x42a604` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x42a604` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x42a604` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x42a604` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x42a604` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x42a604` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x42a604` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x42a604` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x42a604` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x42a604` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x42a618` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000138, 8)` | Direct function call |
| 224 | `0x42a618` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x42a618` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x42a618` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x42a618` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x42a618` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x42a618` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x42a618` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x42a618` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(register, 0x4000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x42a618` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x42a618` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x42a618` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x42a618` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0x9be220, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x42a618` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000230, 8)` | Direct copy/assignment of a value |
| 237 | `0x42a618` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 238 | `0x42a61c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x42a61c` | **MULTIEQUAL** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x42a628` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 250 | `0x42a628` | **CBRANCH** | `` | `(ram, 0x42a670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x42a628` | **INT_AND** | `(unique, 0x100000cc, 1)` | `(ram, 0x9be230, 1), (const, 0x1, 1)` | Bitwise AND |
| 252 | `0x42a634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000140, 8)` | Direct function call |
| 253 | `0x42a634` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x42a634` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x42a634` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x42a634` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x42a634` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x42a634` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x42a634` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x42a634` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x42a634` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x42a634` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x42a634` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x42a634` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0x9be230, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x42a638` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x42a638` | **CBRANCH** | `` | `(ram, 0x42a670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x42a638` | **COPY** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000238, 8)` | Direct copy/assignment of a value |
| 268 | `0x42a638` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 269 | `0x42a63c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 270 | `0x42a63c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x42a650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x42a650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x42a658` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (ra...` | Indirect (virtual/computed) function call |
| 274 | `0x42a658` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x42a658` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x42a658` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x42a658` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x42a658` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x42a658` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x42a658` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x42a658` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x42a658` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x42a658` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x42a66c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000148, 8)` | Direct function call |
| 285 | `0x42a66c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(register, 0x4000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x42a66c` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x42a66c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0x9be230, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x42a66c` | **COPY** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000240, 8)` | Direct copy/assignment of a value |
| 298 | `0x42a66c` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 299 | `0x42a670` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x42a670` | **MULTIEQUAL** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x42a67c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 311 | `0x42a680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be228, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 312 | `0x42a684` | **CBRANCH** | `` | `(ram, 0x42a690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x42a688` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x42a68c` | **BRANCH** | `` | `(ram, 0x42a6a4, 1)` | Unconditional jump to target address |
| 315 | `0x42a698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be218, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 316 | `0x42a6a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x42a6a0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 318 | `0x42a6a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 319 | `0x42a6a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 320 | `0x42a6a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x42a6a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 322 | `0x42a6ac` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x42a6ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 324 | `0x42a6b8` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000250, 8)` | Direct function call |
| 325 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x42a6b8` | **INDIRECT** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x42a6b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x42a6b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4040, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x42a6b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x42a6b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x42a6b8` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 340 | `0x42a6d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 341 | `0x42a6d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 342 | `0x42a6d0` | **COPY** | `(ram, 0x9be1e8, 8)` | `(ram, 0x9be1e8, 8)` | Direct copy/assignment of a value |
| 343 | `0x42a6d0` | **COPY** | `(ram, 0x9be1f0, 1)` | `(ram, 0x9be1f0, 1)` | Direct copy/assignment of a value |
| 344 | `0x42a6d0` | **COPY** | `(ram, 0x9be1f8, 8)` | `(ram, 0x9be1f8, 8)` | Direct copy/assignment of a value |
| 345 | `0x42a6d0` | **COPY** | `(ram, 0x9be200, 1)` | `(ram, 0x9be200, 1)` | Direct copy/assignment of a value |
| 346 | `0x42a6d0` | **COPY** | `(ram, 0x9be208, 8)` | `(ram, 0x9be208, 8)` | Direct copy/assignment of a value |
| 347 | `0x42a6d0` | **COPY** | `(ram, 0x9be210, 1)` | `(ram, 0x9be210, 1)` | Direct copy/assignment of a value |
| 348 | `0x42a6d0` | **COPY** | `(ram, 0x9be218, 4)` | `(ram, 0x9be218, 4)` | Direct copy/assignment of a value |
| 349 | `0x42a6d0` | **COPY** | `(ram, 0x9be220, 1)` | `(ram, 0x9be220, 1)` | Direct copy/assignment of a value |
| 350 | `0x42a6d0` | **COPY** | `(ram, 0x9be228, 4)` | `(ram, 0x9be228, 4)` | Direct copy/assignment of a value |
| 351 | `0x42a6d0` | **COPY** | `(ram, 0x9be230, 1)` | `(ram, 0x9be230, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 725 | 1597 | 872 |
| mx | (register, 0x4018, 4) | ? | — | 351 | 351 | 0 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 723 | 1596 | 873 |
| my | (register, 0x4020, 4) | ? | — | 356 | 356 | 0 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 722 | 1595 | 873 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 720 | 1594 | 874 |
| extraout_x1_06 | (register, 0x4008, 8) | ? | — | 731 | 1601 | 870 |
| extraout_x1_05 | (register, 0x4008, 8) | ? | — | 729 | 1600 | 871 |
| extraout_x1_04 | (register, 0x4008, 8) | ? | — | 728 | 1599 | 871 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 726 | 1598 | 872 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 177 | 178 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 244 | 245 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 298 | 299 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 336 | 1352 | 1016 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1352 | 1352 | 0 |
| local_44 | (unique, 0x34700, 4) | ? | — | 422 | 1108 | 686 |
| local_44 | (register, 0x4040, 4) | ? | — | 1108 | 1373 | 265 |
| local_44 | (register, 0x4040, 4) | ? | — | 1107 | 1108 | 1 |
| local_44 | (register, 0x4040, 4) | ? | — | 822 | 1108 | 286 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1373 | 1373 | 0 |
| local_40 | (register, 0x5000, 4) | ? | — | 351 | 1394 | 1043 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1394 | 1394 | 0 |
| extraout_x1_08 | (register, 0x4008, 8) | ? | — | 734 | 1603 | 869 |
| extraout_x1_07 | (register, 0x4008, 8) | ? | — | 732 | 1602 | 870 |
| env | (register, 0x4000, 8) | ? | — | 72 | 1581 | 1509 |
| fStack_3c | (register, 0x5020, 4) | ? | — | 356 | 1415 | 1059 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1415 | 1415 | 0 |
| thiz | (unique, 0x100001a8, 8) | ? | — | 736 | 1584 | 848 |
| thiz | (unique, 0x100001b0, 8) | ? | — | 736 | 1585 | 849 |
| thiz | (unique, 0x100001b8, 8) | ? | — | 737 | 1586 | 849 |
| thiz | (unique, 0x100001c0, 8) | ? | — | 737 | 1587 | 850 |
| thiz | (unique, 0x100001c8, 8) | ? | — | 738 | 1588 | 850 |
| thiz | (unique, 0x100001d0, 8) | ? | — | 738 | 1589 | 851 |
| thiz | (unique, 0x100001d8, 8) | ? | — | 739 | 1590 | 851 |
| thiz | (unique, 0x100001e0, 8) | ? | — | 739 | 1591 | 852 |
| thiz | (unique, 0x100001e8, 8) | ? | — | 740 | 1592 | 852 |
| thiz | (unique, 0x100001f0, 8) | ? | — | 740 | 1593 | 853 |
| thiz | (register, 0x4008, 8) | ? | — | 736 | 1605 | 869 |
| thiz | (register, 0x4008, 8) | ? | — | 736 | 737 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 737 | 738 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 738 | 739 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 739 | 740 | 1 |
| thiz | (register, 0x4008, 8) | ? | — | 740 | 740 | 0 |
| action | (register, 0x4010, 4) | ? | — | 341 | 412 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mx | typedef jint int32_t | 1 |
| my | typedef jint int32_t | 1 |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 16 |
| action | typedef jint int32_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (register, 0x4040, 4) | 0x42a6a4 | INDIRECT@0x42a6b8 |
| thiz | (register, 0x4008, 8) | 0x42a670 | CAST@0x42a6b8 |
| thiz | (register, 0x4008, 8) | 0x42a61c | MULTIEQUAL@0x42a670 |
| thiz | (register, 0x4008, 8) | 0x42a5c8 | MULTIEQUAL@0x42a61c |
| thiz | (register, 0x4008, 8) | 0x42a56c | MULTIEQUAL@0x42a5c8 |
| thiz | (register, 0x4008, 8) | 0x42a510 | MULTIEQUAL@0x42a56c |

### SSA Def-Use Graph

Nodes: 46 | Edges: 93

## Decompiler AST

Nodes: 725 | Edges: 724

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42a4a0 | — |
| block_1 | BlockNode | B1 | 0x42a4d4 | — |
| block_2 | BlockNode | B2 | 0x42a4e4 | — |
| block_3 | BlockNode | B3 | 0x42a510 | — |
| block_4 | BlockNode | B4 | 0x42a520 | — |
| block_5 | BlockNode | B5 | 0x42a530 | — |
| block_6 | BlockNode | B6 | 0x42a56c | — |
| block_7 | BlockNode | B7 | 0x42a57c | — |
| block_8 | BlockNode | B8 | 0x42a58c | — |
| block_9 | BlockNode | B9 | 0x42a5c8 | — |
| block_10 | BlockNode | B10 | 0x42a5d8 | — |
| block_11 | BlockNode | B11 | 0x42a5e8 | — |
| block_12 | BlockNode | B12 | 0x42a61c | — |
| block_13 | BlockNode | B13 | 0x42a62c | — |
| block_14 | BlockNode | B14 | 0x42a63c | — |
| block_15 | BlockNode | B15 | 0x42a670 | — |
| block_16 | BlockNode | B16 | 0x42a690 | — |
| block_17 | BlockNode | B17 | 0x42a6a0 | — |
| block_18 | BlockNode | B18 | 0x42a688 | — |
| block_19 | BlockNode | B19 | 0x42a6a4 | — |
| stmt_0 | StmtNode | assignment | 0x42a4d0 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c8, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x42a4d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x42a510, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42a4d0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 1) (ram, 0x9be1f0, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x42a4dc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42a4dc | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42a4dc | 5 |
| expr_11 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42a4dc | 6 |
| expr_13 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42a4dc | 7 |
| expr_15 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42a4dc | 8 |
| expr_17 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42a4dc | 9 |
| expr_19 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42a4dc | 10 |
| expr_21 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42a4dc | 11 |
| expr_23 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42a4dc | 12 |
| expr_25 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42a4dc | 13 |
| expr_27 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42a4dc | 14 |
| expr_29 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42a4dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9be1f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42a4e0 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x42a4e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x42a510, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x42a4e0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42a4e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x42a4e4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42a4e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x42a4f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42a4f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | call | 0x42a4f8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x42a4f8 | 25 |
| expr_51 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42a4f8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42a4f8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42a4f8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42a4f8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42a4f8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42a4f8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42a4f8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42a4f8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42a4f8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42a4f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (const, 0x838d49, 8) | — | — |
| stmt_72 | StmtNode | call | 0x42a50c | 36 |
| expr_73 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000108, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42a50c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42a50c | 38 |
| expr_77 | ExprNode | (ram, 0x9be1e8, 8) (register, 0x4000, 8), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42a50c | 39 |
| expr_79 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42a50c | 40 |
| expr_81 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42a50c | 41 |
| expr_83 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42a50c | 42 |
| expr_85 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42a50c | 43 |
| expr_87 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42a50c | 44 |
| expr_89 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42a50c | 45 |
| expr_91 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42a50c | 46 |
| expr_93 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42a50c | 47 |
| expr_95 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42a50c | 48 |
| expr_97 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0x9be1f0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42a50c | 49 |
| expr_99 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42a50c | 50 |
| expr_101 | ExprNode | (unique, 0x10000200, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x42a510 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001e8, 8), (unique... | — | — |
| stmt_104 | StmtNode | assignment | 0x42a510 | 52 |
| expr_105 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42a510 | 53 |
| expr_107 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x42a510 | 54 |
| expr_109 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42a510 | 55 |
| expr_111 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x42a510 | 56 |
| expr_113 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x42a510 | 57 |
| expr_115 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x42a510 | 58 |
| expr_117 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42a510 | 59 |
| expr_119 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x42a510 | 60 |
| expr_121 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42a510 | 61 |
| expr_123 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x42a51c | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c9, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x42a51c | 63 |
| expr_127 | ExprNode | None (ram, 0x42a56c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x42a51c | 64 |
| expr_129 | ExprNode | (unique, 0x100000c9, 1) (ram, 0x9be200, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | call | 0x42a528 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000110, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42a528 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42a528 | 67 |
| expr_135 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x42a528 | 68 |
| expr_137 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x42a528 | 69 |
| expr_139 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42a528 | 70 |
| expr_141 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42a528 | 71 |
| expr_143 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42a528 | 72 |
| expr_145 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x42a528 | 73 |
| expr_147 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42a528 | 74 |
| expr_149 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42a528 | 75 |
| expr_151 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x42a528 | 76 |
| expr_153 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x42a528 | 77 |
| expr_155 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x9be200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x42a52c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x42a52c | 79 |
| expr_159 | ExprNode | None (ram, 0x42a56c, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x42a52c | 80 |
| expr_161 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000208, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x42a52c | 81 |
| expr_163 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | load | 0x42a530 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42a530 | 83 |
| expr_167 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x42a540 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x42a540 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_172 | StmtNode | call | 0x42a554 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_174 | StmtNode | assignment | 0x42a554 | 87 |
| expr_175 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42a554 | 88 |
| expr_177 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42a554 | 89 |
| expr_179 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42a554 | 90 |
| expr_181 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42a554 | 91 |
| expr_183 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42a554 | 92 |
| expr_185 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42a554 | 93 |
| expr_187 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42a554 | 94 |
| expr_189 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x42a554 | 95 |
| expr_191 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42a554 | 96 |
| expr_193 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x8b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42a554 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d8, 8) (const, 0x8381f1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x42a554 | 98 |
| expr_197 | ExprNode | (unique, 0x100000f0, 8) (const, 0x838d62, 8) | — | — |
| stmt_198 | StmtNode | call | 0x42a568 | 99 |
| expr_199 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000118, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x42a568 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42a568 | 101 |
| expr_203 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42a568 | 102 |
| expr_205 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42a568 | 103 |
| expr_207 | ExprNode | (ram, 0x9be1f8, 8) (register, 0x4000, 8), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42a568 | 104 |
| expr_209 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42a568 | 105 |
| expr_211 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42a568 | 106 |
| expr_213 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42a568 | 107 |
| expr_215 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42a568 | 108 |
| expr_217 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42a568 | 109 |
| expr_219 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x98, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42a568 | 110 |
| expr_221 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x98, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42a568 | 111 |
| expr_223 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0x9be200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x42a568 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000210, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x42a568 | 113 |
| expr_227 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x42a56c | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001d8, 8), (unique... | — | — |
| stmt_230 | StmtNode | assignment | 0x42a56c | 115 |
| expr_231 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x42a56c | 116 |
| expr_233 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x42a56c | 117 |
| expr_235 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x42a56c | 118 |
| expr_237 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x42a56c | 119 |
| expr_239 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x42a56c | 120 |
| expr_241 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x42a56c | 121 |
| expr_243 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x42a56c | 122 |
| expr_245 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x42a56c | 123 |
| expr_247 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42a56c | 124 |
| expr_249 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x42a578 | 125 |
| expr_251 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ca, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x42a578 | 126 |
| expr_253 | ExprNode | None (ram, 0x42a5c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x42a578 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ca, 1) (ram, 0x9be210, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | call | 0x42a584 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000120, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x42a584 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xb1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42a584 | 130 |
| expr_261 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0xb1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x42a584 | 131 |
| expr_263 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0xb1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x42a584 | 132 |
| expr_265 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0xb1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x42a584 | 133 |
| expr_267 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0xb1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42a584 | 134 |
| expr_269 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0xb1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42a584 | 135 |
| expr_271 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0xb1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x42a584 | 136 |
| expr_273 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0xb1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x42a584 | 137 |
| expr_275 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0xb1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x42a584 | 138 |
| expr_277 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0xb1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42a584 | 139 |
| expr_279 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0xb1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42a584 | 140 |
| expr_281 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x9be210, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x42a588 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x42a588 | 142 |
| expr_285 | ExprNode | None (ram, 0x42a5c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x42a588 | 143 |
| expr_287 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000218, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42a588 | 144 |
| expr_289 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | load | 0x42a58c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x42a58c | 146 |
| expr_293 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x42a59c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x42a59c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_298 | StmtNode | call | 0x42a5b0 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_300 | StmtNode | assignment | 0x42a5b0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0xce, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x42a5b0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0xce, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x42a5b0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0xce, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x42a5b0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0xce, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x42a5b0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0xce, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x42a5b0 | 155 |
| expr_311 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0xce, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x42a5b0 | 156 |
| expr_313 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0xce, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x42a5b0 | 157 |
| expr_315 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0xce, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x42a5b0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0xce, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x42a5b0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0xce, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x42a5b0 | 160 |
| expr_321 | ExprNode | (unique, 0x100000e0, 8) (const, 0x8381f1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x42a5b0 | 161 |
| expr_323 | ExprNode | (unique, 0x100000f8, 8) (const, 0x838d6e, 8) | — | — |
| stmt_324 | StmtNode | call | 0x42a5c4 | 162 |
| expr_325 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x42a5c4 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xdb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42a5c4 | 164 |
| expr_329 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0xdb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x42a5c4 | 165 |
| expr_331 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0xdb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42a5c4 | 166 |
| expr_333 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0xdb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42a5c4 | 167 |
| expr_335 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0xdb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x42a5c4 | 168 |
| expr_337 | ExprNode | (ram, 0x9be208, 8) (register, 0x4000, 8), (const, 0xdb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x42a5c4 | 169 |
| expr_339 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0xdb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x42a5c4 | 170 |
| expr_341 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0xdb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x42a5c4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0xdb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x42a5c4 | 172 |
| expr_345 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0xdb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x42a5c4 | 173 |
| expr_347 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0xdb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x42a5c4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0x9be210, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x42a5c4 | 175 |
| expr_351 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000220, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x42a5c4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x42a5c8 | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001c8, 8), (unique... | — | — |
| stmt_356 | StmtNode | assignment | 0x42a5c8 | 178 |
| expr_357 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x42a5c8 | 179 |
| expr_359 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x42a5c8 | 180 |
| expr_361 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x42a5c8 | 181 |
| expr_363 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x42a5c8 | 182 |
| expr_365 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x42a5c8 | 183 |
| expr_367 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x42a5c8 | 184 |
| expr_369 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x42a5c8 | 185 |
| expr_371 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x42a5c8 | 186 |
| expr_373 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x42a5c8 | 187 |
| expr_375 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x42a5d4 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x42a5d4 | 189 |
| expr_379 | ExprNode | None (ram, 0x42a61c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x42a5d4 | 190 |
| expr_381 | ExprNode | (unique, 0x100000cb, 1) (ram, 0x9be220, 1), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | call | 0x42a5e0 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000130, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x42a5e0 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xf4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x42a5e0 | 193 |
| expr_387 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0xf4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x42a5e0 | 194 |
| expr_389 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0xf4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x42a5e0 | 195 |
| expr_391 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0xf4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x42a5e0 | 196 |
| expr_393 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0xf4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x42a5e0 | 197 |
| expr_395 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0xf4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x42a5e0 | 198 |
| expr_397 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0xf4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x42a5e0 | 199 |
| expr_399 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0xf4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x42a5e0 | 200 |
| expr_401 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0xf4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x42a5e0 | 201 |
| expr_403 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0xf4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x42a5e0 | 202 |
| expr_405 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0xf4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x42a5e0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0x9be220, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x42a5e4 | 204 |
| expr_409 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x42a5e4 | 205 |
| expr_411 | ExprNode | None (ram, 0x42a61c, 1), (unique, 0x31500, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x42a5e4 | 206 |
| expr_413 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000228, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x42a5e4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000228, 8) (register, 0x4008, 8) | — | — |
| stmt_416 | StmtNode | load | 0x42a5e8 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x42a5e8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | load | 0x42a5fc | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x42a5fc | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4b0, 8) | — | — |
| stmt_424 | StmtNode | call | 0x42a604 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_426 | StmtNode | assignment | 0x42a604 | 213 |
| expr_427 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x104, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x42a604 | 214 |
| expr_429 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x42a604 | 215 |
| expr_431 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x42a604 | 216 |
| expr_433 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x42a604 | 217 |
| expr_435 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x42a604 | 218 |
| expr_437 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x104, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x42a604 | 219 |
| expr_439 | ExprNode | (ram, 0x9be218, 4) (ram, 0x9be218, 4), (const, 0x104, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x42a604 | 220 |
| expr_441 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x104, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x42a604 | 221 |
| expr_443 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x104, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x42a604 | 222 |
| expr_445 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x104, 4) | — | — |
| stmt_446 | StmtNode | call | 0x42a618 | 223 |
| expr_447 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x42a618 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x111, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x42a618 | 225 |
| expr_451 | ExprNode | (ram, 0x9be1e8, 8) (ram, 0x9be1e8, 8), (const, 0x111, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x42a618 | 226 |
| expr_453 | ExprNode | (ram, 0x9be1f0, 1) (ram, 0x9be1f0, 1), (const, 0x111, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x42a618 | 227 |
| expr_455 | ExprNode | (ram, 0x9be1f8, 8) (ram, 0x9be1f8, 8), (const, 0x111, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x42a618 | 228 |
| expr_457 | ExprNode | (ram, 0x9be200, 1) (ram, 0x9be200, 1), (const, 0x111, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x42a618 | 229 |
| expr_459 | ExprNode | (ram, 0x9be208, 8) (ram, 0x9be208, 8), (const, 0x111, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x42a618 | 230 |
| expr_461 | ExprNode | (ram, 0x9be210, 1) (ram, 0x9be210, 1), (const, 0x111, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x42a618 | 231 |
| expr_463 | ExprNode | (ram, 0x9be218, 4) (register, 0x4000, 4), (const, 0x111, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x42a618 | 232 |
| expr_465 | ExprNode | (ram, 0x9be220, 1) (ram, 0x9be220, 1), (const, 0x111, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x42a618 | 233 |
| expr_467 | ExprNode | (ram, 0x9be228, 4) (ram, 0x9be228, 4), (const, 0x111, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x42a618 | 234 |
| expr_469 | ExprNode | (ram, 0x9be230, 1) (ram, 0x9be230, 1), (const, 0x111, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x42a618 | 235 |
| expr_471 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0x9be220, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x42a618 | 236 |
| expr_473 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000230, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x42a618 | 237 |
| expr_475 | ExprNode | (unique, 0x10000230, 8) (register, 0x4008, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x42a61c | 238 |
| expr_477 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001b8, 8), (unique... | — | — |
| stmt_478 | StmtNode | assignment | 0x42a61c | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42a4d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c8, 1), (const, 0x0, 1) | inferred |
| 1 | 0x42a4d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a510, 1) |  | (ram, 0x42a510, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x42a4d0 | (unique, 0x100000c8, 1) = int_and((ram, 0x9be1f0, 1), (const, 0x1, 1)) | (unique, 0x100000c8, 1) | (ram, 0x9be1f0, 1), (const, 0x1, 1) | inferred |
| 3 | 0x42a4dc | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000100, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000100, 8) | inferred |
| 4 | 0x42a4dc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x36, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x36, 4) | inferred |
| 5 | 0x42a4dc | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x36, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x36, 4) | inferred |
| 6 | 0x42a4dc | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x36, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x36, 4) | inferred |
| 7 | 0x42a4dc | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x36, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x36, 4) | inferred |
| 8 | 0x42a4dc | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x36, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x36, 4) | inferred |
| 9 | 0x42a4dc | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x36, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x36, 4) | inferred |
| 10 | 0x42a4dc | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x36, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x36, 4) | inferred |
| 11 | 0x42a4dc | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x36, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x36, 4) | inferred |
| 12 | 0x42a4dc | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x36, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x36, 4) | inferred |
| 13 | 0x42a4dc | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x36, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x36, 4) | inferred |
| 14 | 0x42a4dc | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x36, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x36, 4) | inferred |
| 15 | 0x42a4dc | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9be1f0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9be1f0, 8) | inferred |
| 16 | 0x42a4e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x42a4e0 | if ((unique, 0x31500, 1)) goto (ram, 0x42a510, 1) |  | (ram, 0x42a510, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x42a4e0 | (unique, 0x100001e8, 8) = copy((unique, 0x100001f8, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001f8, 8) | inferred |
| 19 | 0x42a4e0 | (unique, 0x100001f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x42a4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 21 | 0x42a4e4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x42a4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x42a4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x42a4f8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000e8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8) | inferred |
| 25 | 0x42a4f8 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x48, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x48, 4) | inferred |
| 26 | 0x42a4f8 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x48, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x48, 4) | inferred |
| 27 | 0x42a4f8 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x48, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x48, 4) | inferred |
| 28 | 0x42a4f8 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x48, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x48, 4) | inferred |
| 29 | 0x42a4f8 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x48, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x48, 4) | inferred |
| 30 | 0x42a4f8 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x48, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x48, 4) | inferred |
| 31 | 0x42a4f8 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x48, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x48, 4) | inferred |
| 32 | 0x42a4f8 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x48, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x48, 4) | inferred |
| 33 | 0x42a4f8 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x48, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x48, 4) | inferred |
| 34 | 0x42a4f8 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x48, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x48, 4) | inferred |
| 35 | 0x42a4f8 | (unique, 0x100000e8, 8) = copy((const, 0x838d49, 8)) | (unique, 0x100000e8, 8) | (const, 0x838d49, 8) | inferred |
| 36 | 0x42a50c | (ram, 0x32b5b0, 8)((unique, 0x10000108, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000108, 8) | inferred |
| 37 | 0x42a50c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x55, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x55, 4) | inferred |
| 38 | 0x42a50c | (ram, 0x9be1e8, 8) = indirect((register, 0x4000, 8), (const, 0x55, 4)) | (ram, 0x9be1e8, 8) | (register, 0x4000, 8), (const, 0x55, 4) | inferred |
| 39 | 0x42a50c | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x55, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x55, 4) | inferred |
| 40 | 0x42a50c | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x55, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x55, 4) | inferred |
| 41 | 0x42a50c | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x55, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x55, 4) | inferred |
| 42 | 0x42a50c | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x55, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x55, 4) | inferred |
| 43 | 0x42a50c | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x55, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x55, 4) | inferred |
| 44 | 0x42a50c | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x55, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x55, 4) | inferred |
| 45 | 0x42a50c | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x55, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x55, 4) | inferred |
| 46 | 0x42a50c | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x55, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x55, 4) | inferred |
| 47 | 0x42a50c | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x55, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x55, 4) | inferred |
| 48 | 0x42a50c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0x9be1f0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0x9be1f0, 8) | inferred |
| 49 | 0x42a50c | (unique, 0x100001f0, 8) = copy((unique, 0x10000200, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000200, 8) | inferred |
| 50 | 0x42a50c | (unique, 0x10000200, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000200, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x42a510 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001e8, 8), (unique, 0x100001f0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001e8, 8), (unique, 0x100001f0... | inferred |
| 52 | 0x42a510 | (ram, 0x9be1e8, 8) = phi((ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | inferred |
| 53 | 0x42a510 | (ram, 0x9be1f0, 1) = phi((ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | inferred |
| 54 | 0x42a510 | (ram, 0x9be1f8, 8) = phi((ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | inferred |
| 55 | 0x42a510 | (ram, 0x9be200, 1) = phi((ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | inferred |
| 56 | 0x42a510 | (ram, 0x9be208, 8) = phi((ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | inferred |
| 57 | 0x42a510 | (ram, 0x9be210, 1) = phi((ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | inferred |
| 58 | 0x42a510 | (ram, 0x9be218, 4) = phi((ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | inferred |
| 59 | 0x42a510 | (ram, 0x9be220, 1) = phi((ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | inferred |
| 60 | 0x42a510 | (ram, 0x9be228, 4) = phi((ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | inferred |
| 61 | 0x42a510 | (ram, 0x9be230, 1) = phi((ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | inferred |
| 62 | 0x42a51c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c9, 1), (const, 0x0, 1) | inferred |
| 63 | 0x42a51c | if ((unique, 0x30c00, 1)) goto (ram, 0x42a56c, 1) |  | (ram, 0x42a56c, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x42a51c | (unique, 0x100000c9, 1) = int_and((ram, 0x9be200, 1), (const, 0x1, 1)) | (unique, 0x100000c9, 1) | (ram, 0x9be200, 1), (const, 0x1, 1) | inferred |
| 65 | 0x42a528 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000110, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000110, 8) | inferred |
| 66 | 0x42a528 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x6e, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x6e, 4) | inferred |
| 67 | 0x42a528 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x6e, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x6e, 4) | inferred |
| 68 | 0x42a528 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x6e, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x6e, 4) | inferred |
| 69 | 0x42a528 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x6e, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x6e, 4) | inferred |
| 70 | 0x42a528 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x6e, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x6e, 4) | inferred |
| 71 | 0x42a528 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x6e, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x6e, 4) | inferred |
| 72 | 0x42a528 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x6e, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x6e, 4) | inferred |
| 73 | 0x42a528 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x6e, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x6e, 4) | inferred |
| 74 | 0x42a528 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x6e, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x42a528 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x6e, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x6e, 4) | inferred |
| 76 | 0x42a528 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x6e, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x42a528 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x9be200, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x9be200, 8) | inferred |
| 78 | 0x42a52c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x42a52c | if ((unique, 0x31500, 1)) goto (ram, 0x42a56c, 1) |  | (ram, 0x42a56c, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x42a52c | (unique, 0x100001d8, 8) = copy((unique, 0x10000208, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000208, 8) | inferred |
| 81 | 0x42a52c | (unique, 0x10000208, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x42a530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 83 | 0x42a530 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x42a540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x42a540 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 86 | 0x42a554 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be1e8, 8), (unique, 0x100000f0, 8), (unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (... | inferred |
| 87 | 0x42a554 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x8b, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x8b, 4) | inferred |
| 88 | 0x42a554 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x8b, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x8b, 4) | inferred |
| 89 | 0x42a554 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x8b, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x8b, 4) | inferred |
| 90 | 0x42a554 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x8b, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x8b, 4) | inferred |
| 91 | 0x42a554 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x8b, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x8b, 4) | inferred |
| 92 | 0x42a554 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x8b, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x8b, 4) | inferred |
| 93 | 0x42a554 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x8b, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x8b, 4) | inferred |
| 94 | 0x42a554 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x8b, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x8b, 4) | inferred |
| 95 | 0x42a554 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x8b, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x8b, 4) | inferred |
| 96 | 0x42a554 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x8b, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x8b, 4) | inferred |
| 97 | 0x42a554 | (unique, 0x100000d8, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x100000d8, 8) | (const, 0x8381f1, 8) | inferred |
| 98 | 0x42a554 | (unique, 0x100000f0, 8) = copy((const, 0x838d62, 8)) | (unique, 0x100000f0, 8) | (const, 0x838d62, 8) | inferred |
| 99 | 0x42a568 | (ram, 0x32b5b0, 8)((unique, 0x10000118, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000118, 8) | inferred |
| 100 | 0x42a568 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x98, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x98, 4) | inferred |
| 101 | 0x42a568 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x98, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x98, 4) | inferred |
| 102 | 0x42a568 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x98, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x98, 4) | inferred |
| 103 | 0x42a568 | (ram, 0x9be1f8, 8) = indirect((register, 0x4000, 8), (const, 0x98, 4)) | (ram, 0x9be1f8, 8) | (register, 0x4000, 8), (const, 0x98, 4) | inferred |
| 104 | 0x42a568 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x98, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x98, 4) | inferred |
| 105 | 0x42a568 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x98, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x98, 4) | inferred |
| 106 | 0x42a568 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x98, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x98, 4) | inferred |
| 107 | 0x42a568 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x98, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x98, 4) | inferred |
| 108 | 0x42a568 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x98, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x98, 4) | inferred |
| 109 | 0x42a568 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x98, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x98, 4) | inferred |
| 110 | 0x42a568 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x98, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x98, 4) | inferred |
| 111 | 0x42a568 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0x9be200, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0x9be200, 8) | inferred |
| 112 | 0x42a568 | (unique, 0x100001e0, 8) = copy((unique, 0x10000210, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000210, 8) | inferred |
| 113 | 0x42a568 | (unique, 0x10000210, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8) | inferred |
| 114 | 0x42a56c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001d8, 8), (unique, 0x100001e0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001d8, 8), (unique, 0x100001e0... | inferred |
| 115 | 0x42a56c | (ram, 0x9be1e8, 8) = phi((ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | inferred |
| 116 | 0x42a56c | (ram, 0x9be1f0, 1) = phi((ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | inferred |
| 117 | 0x42a56c | (ram, 0x9be1f8, 8) = phi((ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | inferred |
| 118 | 0x42a56c | (ram, 0x9be200, 1) = phi((ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | inferred |
| 119 | 0x42a56c | (ram, 0x9be208, 8) = phi((ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | inferred |
| 120 | 0x42a56c | (ram, 0x9be210, 1) = phi((ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | inferred |
| 121 | 0x42a56c | (ram, 0x9be218, 4) = phi((ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | inferred |
| 122 | 0x42a56c | (ram, 0x9be220, 1) = phi((ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | inferred |
| 123 | 0x42a56c | (ram, 0x9be228, 4) = phi((ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | inferred |
| 124 | 0x42a56c | (ram, 0x9be230, 1) = phi((ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | inferred |
| 125 | 0x42a578 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (const, 0x0, 1) | inferred |
| 126 | 0x42a578 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a5c8, 1) |  | (ram, 0x42a5c8, 1), (unique, 0x30c00, 1) | inferred |
| 127 | 0x42a578 | (unique, 0x100000ca, 1) = int_and((ram, 0x9be210, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (ram, 0x9be210, 1), (const, 0x1, 1) | inferred |
| 128 | 0x42a584 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000120, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000120, 8) | inferred |
| 129 | 0x42a584 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xb1, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xb1, 4) | inferred |
| 130 | 0x42a584 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0xb1, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0xb1, 4) | inferred |
| 131 | 0x42a584 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0xb1, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0xb1, 4) | inferred |
| 132 | 0x42a584 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0xb1, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0xb1, 4) | inferred |
| 133 | 0x42a584 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0xb1, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0xb1, 4) | inferred |
| 134 | 0x42a584 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0xb1, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0xb1, 4) | inferred |
| 135 | 0x42a584 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0xb1, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0xb1, 4) | inferred |
| 136 | 0x42a584 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0xb1, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0xb1, 4) | inferred |
| 137 | 0x42a584 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0xb1, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0xb1, 4) | inferred |
| 138 | 0x42a584 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0xb1, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0xb1, 4) | inferred |
| 139 | 0x42a584 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0xb1, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0xb1, 4) | inferred |
| 140 | 0x42a584 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x9be210, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x9be210, 8) | inferred |
| 141 | 0x42a588 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x42a588 | if ((unique, 0x31500, 1)) goto (ram, 0x42a5c8, 1) |  | (ram, 0x42a5c8, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x42a588 | (unique, 0x100001c8, 8) = copy((unique, 0x10000218, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000218, 8) | inferred |
| 144 | 0x42a588 | (unique, 0x10000218, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8) | inferred |
| 145 | 0x42a58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 146 | 0x42a58c | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x42a59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x42a59c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x480, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 149 | 0x42a5b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be1e8, 8), (unique, 0x100000f8, 8), (unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (... | inferred |
| 150 | 0x42a5b0 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0xce, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0xce, 4) | inferred |
| 151 | 0x42a5b0 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0xce, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0xce, 4) | inferred |
| 152 | 0x42a5b0 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0xce, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0xce, 4) | inferred |
| 153 | 0x42a5b0 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0xce, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0xce, 4) | inferred |
| 154 | 0x42a5b0 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0xce, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0xce, 4) | inferred |
| 155 | 0x42a5b0 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0xce, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0xce, 4) | inferred |
| 156 | 0x42a5b0 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0xce, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0xce, 4) | inferred |
| 157 | 0x42a5b0 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0xce, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0xce, 4) | inferred |
| 158 | 0x42a5b0 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0xce, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0xce, 4) | inferred |
| 159 | 0x42a5b0 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0xce, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0xce, 4) | inferred |
| 160 | 0x42a5b0 | (unique, 0x100000e0, 8) = copy((const, 0x8381f1, 8)) | (unique, 0x100000e0, 8) | (const, 0x8381f1, 8) | inferred |
| 161 | 0x42a5b0 | (unique, 0x100000f8, 8) = copy((const, 0x838d6e, 8)) | (unique, 0x100000f8, 8) | (const, 0x838d6e, 8) | inferred |
| 162 | 0x42a5c4 | (ram, 0x32b5b0, 8)((unique, 0x10000128, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000128, 8) | inferred |
| 163 | 0x42a5c4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xdb, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xdb, 4) | inferred |
| 164 | 0x42a5c4 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0xdb, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0xdb, 4) | inferred |
| 165 | 0x42a5c4 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0xdb, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0xdb, 4) | inferred |
| 166 | 0x42a5c4 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0xdb, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0xdb, 4) | inferred |
| 167 | 0x42a5c4 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0xdb, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0xdb, 4) | inferred |
| 168 | 0x42a5c4 | (ram, 0x9be208, 8) = indirect((register, 0x4000, 8), (const, 0xdb, 4)) | (ram, 0x9be208, 8) | (register, 0x4000, 8), (const, 0xdb, 4) | inferred |
| 169 | 0x42a5c4 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0xdb, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0xdb, 4) | inferred |
| 170 | 0x42a5c4 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0xdb, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0xdb, 4) | inferred |
| 171 | 0x42a5c4 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0xdb, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0xdb, 4) | inferred |
| 172 | 0x42a5c4 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0xdb, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0xdb, 4) | inferred |
| 173 | 0x42a5c4 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0xdb, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0xdb, 4) | inferred |
| 174 | 0x42a5c4 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0x9be210, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0x9be210, 8) | inferred |
| 175 | 0x42a5c4 | (unique, 0x100001d0, 8) = copy((unique, 0x10000220, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000220, 8) | inferred |
| 176 | 0x42a5c4 | (unique, 0x10000220, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8) | inferred |
| 177 | 0x42a5c8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001c8, 8), (unique, 0x100001d0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001c8, 8), (unique, 0x100001d0... | inferred |
| 178 | 0x42a5c8 | (ram, 0x9be1e8, 8) = phi((ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | inferred |
| 179 | 0x42a5c8 | (ram, 0x9be1f0, 1) = phi((ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | inferred |
| 180 | 0x42a5c8 | (ram, 0x9be1f8, 8) = phi((ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | inferred |
| 181 | 0x42a5c8 | (ram, 0x9be200, 1) = phi((ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | inferred |
| 182 | 0x42a5c8 | (ram, 0x9be208, 8) = phi((ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | inferred |
| 183 | 0x42a5c8 | (ram, 0x9be210, 1) = phi((ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | inferred |
| 184 | 0x42a5c8 | (ram, 0x9be218, 4) = phi((ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | inferred |
| 185 | 0x42a5c8 | (ram, 0x9be220, 1) = phi((ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | inferred |
| 186 | 0x42a5c8 | (ram, 0x9be228, 4) = phi((ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | inferred |
| 187 | 0x42a5c8 | (ram, 0x9be230, 1) = phi((ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | inferred |
| 188 | 0x42a5d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 189 | 0x42a5d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a61c, 1) |  | (ram, 0x42a61c, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x42a5d4 | (unique, 0x100000cb, 1) = int_and((ram, 0x9be220, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (ram, 0x9be220, 1), (const, 0x1, 1) | inferred |
| 191 | 0x42a5e0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000130, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000130, 8) | inferred |
| 192 | 0x42a5e0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xf4, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xf4, 4) | inferred |
| 193 | 0x42a5e0 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0xf4, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0xf4, 4) | inferred |
| 194 | 0x42a5e0 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0xf4, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0xf4, 4) | inferred |
| 195 | 0x42a5e0 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0xf4, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0xf4, 4) | inferred |
| 196 | 0x42a5e0 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0xf4, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0xf4, 4) | inferred |
| 197 | 0x42a5e0 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0xf4, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0xf4, 4) | inferred |
| 198 | 0x42a5e0 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0xf4, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0xf4, 4) | inferred |
| 199 | 0x42a5e0 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0xf4, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0xf4, 4) | inferred |
| 200 | 0x42a5e0 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0xf4, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0xf4, 4) | inferred |
| 201 | 0x42a5e0 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0xf4, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0xf4, 4) | inferred |
| 202 | 0x42a5e0 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0xf4, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0xf4, 4) | inferred |
| 203 | 0x42a5e0 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0x9be220, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0x9be220, 8) | inferred |
| 204 | 0x42a5e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 205 | 0x42a5e4 | if ((unique, 0x31500, 1)) goto (ram, 0x42a61c, 1) |  | (ram, 0x42a61c, 1), (unique, 0x31500, 1) | inferred |
| 206 | 0x42a5e4 | (unique, 0x100001b8, 8) = copy((unique, 0x10000228, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000228, 8) | inferred |
| 207 | 0x42a5e4 | (unique, 0x10000228, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000228, 8) | (register, 0x4008, 8) | inferred |
| 208 | 0x42a5e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 209 | 0x42a5e8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x42a5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x42a5fc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4b0, 8) | inferred |
| 212 | 0x42a604 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1f8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (... | inferred |
| 213 | 0x42a604 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x104, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x104, 4) | inferred |
| 214 | 0x42a604 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x104, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x104, 4) | inferred |
| 215 | 0x42a604 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x104, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x104, 4) | inferred |
| 216 | 0x42a604 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x104, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x104, 4) | inferred |
| 217 | 0x42a604 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x104, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x104, 4) | inferred |
| 218 | 0x42a604 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x104, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x104, 4) | inferred |
| 219 | 0x42a604 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x104, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x104, 4) | inferred |
| 220 | 0x42a604 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x104, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x104, 4) | inferred |
| 221 | 0x42a604 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x104, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x104, 4) | inferred |
| 222 | 0x42a604 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x104, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x104, 4) | inferred |
| 223 | 0x42a618 | (ram, 0x32b5b0, 8)((unique, 0x10000138, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000138, 8) | inferred |
| 224 | 0x42a618 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x111, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x111, 4) | inferred |
| 225 | 0x42a618 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x111, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x111, 4) | inferred |
| 226 | 0x42a618 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x111, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x111, 4) | inferred |
| 227 | 0x42a618 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x111, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x111, 4) | inferred |
| 228 | 0x42a618 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x111, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x111, 4) | inferred |
| 229 | 0x42a618 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x111, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x111, 4) | inferred |
| 230 | 0x42a618 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x111, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x111, 4) | inferred |
| 231 | 0x42a618 | (ram, 0x9be218, 4) = indirect((register, 0x4000, 4), (const, 0x111, 4)) | (ram, 0x9be218, 4) | (register, 0x4000, 4), (const, 0x111, 4) | inferred |
| 232 | 0x42a618 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x111, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x111, 4) | inferred |
| 233 | 0x42a618 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x111, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x111, 4) | inferred |
| 234 | 0x42a618 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x111, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x111, 4) | inferred |
| 235 | 0x42a618 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0x9be220, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0x9be220, 8) | inferred |
| 236 | 0x42a618 | (unique, 0x100001c0, 8) = copy((unique, 0x10000230, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000230, 8) | inferred |
| 237 | 0x42a618 | (unique, 0x10000230, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000230, 8) | (register, 0x4008, 8) | inferred |
| 238 | 0x42a61c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001b8, 8), (unique, 0x100001c0... | inferred |
| 239 | 0x42a61c | (ram, 0x9be1e8, 8) = phi((ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | inferred |
| 240 | 0x42a61c | (ram, 0x9be1f0, 1) = phi((ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | inferred |
| 241 | 0x42a61c | (ram, 0x9be1f8, 8) = phi((ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | inferred |
| 242 | 0x42a61c | (ram, 0x9be200, 1) = phi((ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | inferred |
| 243 | 0x42a61c | (ram, 0x9be208, 8) = phi((ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | inferred |
| 244 | 0x42a61c | (ram, 0x9be210, 1) = phi((ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | inferred |
| 245 | 0x42a61c | (ram, 0x9be218, 4) = phi((ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | inferred |
| 246 | 0x42a61c | (ram, 0x9be220, 1) = phi((ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | inferred |
| 247 | 0x42a61c | (ram, 0x9be228, 4) = phi((ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | inferred |
| 248 | 0x42a61c | (ram, 0x9be230, 1) = phi((ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | inferred |
| 249 | 0x42a628 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cc, 1), (const, 0x0, 1) | inferred |
| 250 | 0x42a628 | if ((unique, 0x30c00, 1)) goto (ram, 0x42a670, 1) |  | (ram, 0x42a670, 1), (unique, 0x30c00, 1) | inferred |
| 251 | 0x42a628 | (unique, 0x100000cc, 1) = int_and((ram, 0x9be230, 1), (const, 0x1, 1)) | (unique, 0x100000cc, 1) | (ram, 0x9be230, 1), (const, 0x1, 1) | inferred |
| 252 | 0x42a634 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000140, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000140, 8) | inferred |
| 253 | 0x42a634 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x12a, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x12a, 4) | inferred |
| 254 | 0x42a634 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x12a, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x12a, 4) | inferred |
| 255 | 0x42a634 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x12a, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x12a, 4) | inferred |
| 256 | 0x42a634 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x12a, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x12a, 4) | inferred |
| 257 | 0x42a634 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x12a, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x12a, 4) | inferred |
| 258 | 0x42a634 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x12a, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x12a, 4) | inferred |
| 259 | 0x42a634 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x12a, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x12a, 4) | inferred |
| 260 | 0x42a634 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x12a, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x12a, 4) | inferred |
| 261 | 0x42a634 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x12a, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x12a, 4) | inferred |
| 262 | 0x42a634 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x12a, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x12a, 4) | inferred |
| 263 | 0x42a634 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x12a, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x12a, 4) | inferred |
| 264 | 0x42a634 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0x9be230, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0x9be230, 8) | inferred |
| 265 | 0x42a638 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 266 | 0x42a638 | if ((unique, 0x31500, 1)) goto (ram, 0x42a670, 1) |  | (ram, 0x42a670, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x42a638 | (unique, 0x100001a8, 8) = copy((unique, 0x10000238, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000238, 8) | inferred |
| 268 | 0x42a638 | (unique, 0x10000238, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8) | inferred |
| 269 | 0x42a63c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 270 | 0x42a63c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x42a650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x42a650 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4b0, 8) | inferred |
| 273 | 0x42a658 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9be1e8, 8), (ram, 0x9be208, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9be1e8, 8), (... | inferred |
| 274 | 0x42a658 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x13a, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x13a, 4) | inferred |
| 275 | 0x42a658 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x13a, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x13a, 4) | inferred |
| 276 | 0x42a658 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x13a, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x13a, 4) | inferred |
| 277 | 0x42a658 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x13a, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x13a, 4) | inferred |
| 278 | 0x42a658 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x13a, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x13a, 4) | inferred |
| 279 | 0x42a658 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x13a, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x13a, 4) | inferred |
| 280 | 0x42a658 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x13a, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x13a, 4) | inferred |
| 281 | 0x42a658 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x13a, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x13a, 4) | inferred |
| 282 | 0x42a658 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x13a, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x13a, 4) | inferred |
| 283 | 0x42a658 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x13a, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x13a, 4) | inferred |
| 284 | 0x42a66c | (ram, 0x32b5b0, 8)((unique, 0x10000148, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000148, 8) | inferred |
| 285 | 0x42a66c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x147, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x147, 4) | inferred |
| 286 | 0x42a66c | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x147, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x147, 4) | inferred |
| 287 | 0x42a66c | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x147, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x147, 4) | inferred |
| 288 | 0x42a66c | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x147, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x147, 4) | inferred |
| 289 | 0x42a66c | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x147, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x147, 4) | inferred |
| 290 | 0x42a66c | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x147, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x147, 4) | inferred |
| 291 | 0x42a66c | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x147, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x147, 4) | inferred |
| 292 | 0x42a66c | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x147, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x147, 4) | inferred |
| 293 | 0x42a66c | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x147, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x147, 4) | inferred |
| 294 | 0x42a66c | (ram, 0x9be228, 4) = indirect((register, 0x4000, 4), (const, 0x147, 4)) | (ram, 0x9be228, 4) | (register, 0x4000, 4), (const, 0x147, 4) | inferred |
| 295 | 0x42a66c | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x147, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x147, 4) | inferred |
| 296 | 0x42a66c | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0x9be230, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0x9be230, 8) | inferred |
| 297 | 0x42a66c | (unique, 0x100001b0, 8) = copy((unique, 0x10000240, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000240, 8) | inferred |
| 298 | 0x42a66c | (unique, 0x10000240, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8) | inferred |
| 299 | 0x42a670 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0... | inferred |
| 300 | 0x42a670 | (ram, 0x9be1e8, 8) = phi((ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8), (ram, 0x9be1e8, 8) | inferred |
| 301 | 0x42a670 | (ram, 0x9be1f0, 1) = phi((ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1), (ram, 0x9be1f0, 1) | inferred |
| 302 | 0x42a670 | (ram, 0x9be1f8, 8) = phi((ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8), (ram, 0x9be1f8, 8) | inferred |
| 303 | 0x42a670 | (ram, 0x9be200, 1) = phi((ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (ram, 0x9be200, 1), (ram, 0x9be200, 1) | inferred |
| 304 | 0x42a670 | (ram, 0x9be208, 8) = phi((ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (ram, 0x9be208, 8), (ram, 0x9be208, 8) | inferred |
| 305 | 0x42a670 | (ram, 0x9be210, 1) = phi((ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (ram, 0x9be210, 1), (ram, 0x9be210, 1) | inferred |
| 306 | 0x42a670 | (ram, 0x9be218, 4) = phi((ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (ram, 0x9be218, 4), (ram, 0x9be218, 4) | inferred |
| 307 | 0x42a670 | (ram, 0x9be220, 1) = phi((ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (ram, 0x9be220, 1), (ram, 0x9be220, 1) | inferred |
| 308 | 0x42a670 | (ram, 0x9be228, 4) = phi((ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (ram, 0x9be228, 4), (ram, 0x9be228, 4) | inferred |
| 309 | 0x42a670 | (ram, 0x9be230, 1) = phi((ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (ram, 0x9be230, 1), (ram, 0x9be230, 1) | inferred |
| 310 | 0x42a67c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3, 4) | inferred |
| 311 | 0x42a680 | (register, 0x108, 1) = int_equal((ram, 0x9be228, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (ram, 0x9be228, 4), (register, 0x4010, 4) | inferred |
| 312 | 0x42a684 | if ((register, 0x108, 1)) goto (ram, 0x42a690, 1) |  | (ram, 0x42a690, 1), (register, 0x108, 1) | inferred |
| 313 | 0x42a688 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x42a68c | branch((ram, 0x42a6a4, 1)) |  | (ram, 0x42a6a4, 1) | inferred |
| 315 | 0x42a698 | (register, 0x108, 1) = int_notequal((ram, 0x9be218, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (ram, 0x9be218, 4), (register, 0x4010, 4) | inferred |
| 316 | 0x42a6a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x42a6a0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 318 | 0x42a6a0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 319 | 0x42a6a4 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 320 | 0x42a6a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 321 | 0x42a6a8 | (register, 0x5020, 4) = int2float((register, 0x4020, 4)) | (register, 0x5020, 4) | (register, 0x4020, 4) | inferred |
| 322 | 0x42a6ac | (unique, 0x10000248, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000248, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 323 | 0x42a6ac | (unique, 0x23700, 8) = cast((unique, 0x10000248, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8) | inferred |
| 324 | 0x42a6b8 | (ram, 0x435044, 8)((unique, 0x23700, 8), (unique, 0x10000250, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x10000250, 8) | inferred |
| 325 | 0x42a6b8 | (ram, 0x9be1e8, 8) = indirect((ram, 0x9be1e8, 8), (const, 0x177, 4)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8), (const, 0x177, 4) | inferred |
| 326 | 0x42a6b8 | (ram, 0x9be1f0, 1) = indirect((ram, 0x9be1f0, 1), (const, 0x177, 4)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1), (const, 0x177, 4) | inferred |
| 327 | 0x42a6b8 | (ram, 0x9be1f8, 8) = indirect((ram, 0x9be1f8, 8), (const, 0x177, 4)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8), (const, 0x177, 4) | inferred |
| 328 | 0x42a6b8 | (ram, 0x9be200, 1) = indirect((ram, 0x9be200, 1), (const, 0x177, 4)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1), (const, 0x177, 4) | inferred |
| 329 | 0x42a6b8 | (ram, 0x9be208, 8) = indirect((ram, 0x9be208, 8), (const, 0x177, 4)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8), (const, 0x177, 4) | inferred |
| 330 | 0x42a6b8 | (ram, 0x9be210, 1) = indirect((ram, 0x9be210, 1), (const, 0x177, 4)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1), (const, 0x177, 4) | inferred |
| 331 | 0x42a6b8 | (ram, 0x9be218, 4) = indirect((ram, 0x9be218, 4), (const, 0x177, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4), (const, 0x177, 4) | inferred |
| 332 | 0x42a6b8 | (ram, 0x9be220, 1) = indirect((ram, 0x9be220, 1), (const, 0x177, 4)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1), (const, 0x177, 4) | inferred |
| 333 | 0x42a6b8 | (ram, 0x9be228, 4) = indirect((ram, 0x9be228, 4), (const, 0x177, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4), (const, 0x177, 4) | inferred |
| 334 | 0x42a6b8 | (ram, 0x9be230, 1) = indirect((ram, 0x9be230, 1), (const, 0x177, 4)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1), (const, 0x177, 4) | inferred |
| 335 | 0x42a6b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x177, 4) | inferred |
| 336 | 0x42a6b8 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4040, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4040, 4), (const, 0x177, 4) | inferred |
| 337 | 0x42a6b8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x177, 4) | inferred |
| 338 | 0x42a6b8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x177, 4) | inferred |
| 339 | 0x42a6b8 | (unique, 0x10000250, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8) | inferred |
| 340 | 0x42a6d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 341 | 0x42a6d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 342 | 0x42a6d0 | (ram, 0x9be1e8, 8) = copy((ram, 0x9be1e8, 8)) | (ram, 0x9be1e8, 8) | (ram, 0x9be1e8, 8) | inferred |
| 343 | 0x42a6d0 | (ram, 0x9be1f0, 1) = copy((ram, 0x9be1f0, 1)) | (ram, 0x9be1f0, 1) | (ram, 0x9be1f0, 1) | inferred |
| 344 | 0x42a6d0 | (ram, 0x9be1f8, 8) = copy((ram, 0x9be1f8, 8)) | (ram, 0x9be1f8, 8) | (ram, 0x9be1f8, 8) | inferred |
| 345 | 0x42a6d0 | (ram, 0x9be200, 1) = copy((ram, 0x9be200, 1)) | (ram, 0x9be200, 1) | (ram, 0x9be200, 1) | inferred |
| 346 | 0x42a6d0 | (ram, 0x9be208, 8) = copy((ram, 0x9be208, 8)) | (ram, 0x9be208, 8) | (ram, 0x9be208, 8) | inferred |
| 347 | 0x42a6d0 | (ram, 0x9be210, 1) = copy((ram, 0x9be210, 1)) | (ram, 0x9be210, 1) | (ram, 0x9be210, 1) | inferred |
| 348 | 0x42a6d0 | (ram, 0x9be218, 4) = copy((ram, 0x9be218, 4)) | (ram, 0x9be218, 4) | (ram, 0x9be218, 4) | inferred |
| 349 | 0x42a6d0 | (ram, 0x9be220, 1) = copy((ram, 0x9be220, 1)) | (ram, 0x9be220, 1) | (ram, 0x9be220, 1) | inferred |
| 350 | 0x42a6d0 | (ram, 0x9be228, 4) = copy((ram, 0x9be228, 4)) | (ram, 0x9be228, 4) | (ram, 0x9be228, 4) | inferred |
| 351 | 0x42a6d0 | (ram, 0x9be230, 1) = copy((ram, 0x9be230, 1)) | (ram, 0x9be230, 1) | (ram, 0x9be230, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x42a4a0\n0x42a4d0"]
    BB1["Block 1\n0x42a4d4\n0x42a4e0"]
    BB2["Block 2\n0x42a4e4\n0x42a50c"]
    BB3["Block 3\n0x42a510\n0x42a51c"]
    BB4["Block 4\n0x42a520\n0x42a52c"]
    BB5["Block 5\n0x42a530\n0x42a568"]
    BB6["Block 6\n0x42a56c\n0x42a578"]
    BB7["Block 7\n0x42a57c\n0x42a588"]
    BB8["Block 8\n0x42a58c\n0x42a5c4"]
    BB9["Block 9\n0x42a5c8\n0x42a5d4"]
    BB10["Block 10\n0x42a5d8\n0x42a5e4"]
    BB11["Block 11\n0x42a5e8\n0x42a618"]
    BB12["Block 12\n0x42a61c\n0x42a628"]
    BB13["Block 13\n0x42a62c\n0x42a638"]
    BB14["Block 14\n0x42a63c\n0x42a66c"]
    BB15["Block 15\n0x42a670\n0x42a684"]
    BB16["Block 16\n0x42a690\n0x42a6a0"]
    BB17["Block 17\n0x42a6a0\n0x42a6a0"]
    BB18["Block 18\n0x42a688\n0x42a68c"]
    BB19["Block 19\n0x42a6a4\n0x42a6d0"]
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
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42a4a0 | 0x42a4d0 | 0 | 2 |
| 1 | 0x42a4d4 | 0x42a4e0 | 1 | 2 |
| 2 | 0x42a4e4 | 0x42a50c | 1 | 1 |
| 3 | 0x42a510 | 0x42a51c | 3 | 2 |
| 4 | 0x42a520 | 0x42a52c | 1 | 2 |
| 5 | 0x42a530 | 0x42a568 | 1 | 1 |
| 6 | 0x42a56c | 0x42a578 | 3 | 2 |
| 7 | 0x42a57c | 0x42a588 | 1 | 2 |
| 8 | 0x42a58c | 0x42a5c4 | 1 | 1 |
| 9 | 0x42a5c8 | 0x42a5d4 | 3 | 2 |
| 10 | 0x42a5d8 | 0x42a5e4 | 1 | 2 |
| 11 | 0x42a5e8 | 0x42a618 | 1 | 1 |
| 12 | 0x42a61c | 0x42a628 | 3 | 2 |
| 13 | 0x42a62c | 0x42a638 | 1 | 2 |
| 14 | 0x42a63c | 0x42a66c | 1 | 1 |
| 15 | 0x42a670 | 0x42a684 | 3 | 2 |
| 16 | 0x42a690 | 0x42a6a0 | 1 | 2 |
| 17 | 0x42a6a0 | 0x42a6a0 | 1 | 1 |
| 18 | 0x42a688 | 0x42a68c | 1 | 1 |
| 19 | 0x42a6a4 | 0x42a6d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x42a4a0\n0x42a4d3"]
    BB1["Block 1\n0x42a4d4\n0x42a4e3"]
    BB2["Block 2\n0x42a4e4\n0x42a50f"]
    BB3["Block 3\n0x42a510\n0x42a51f"]
    BB4["Block 4\n0x42a520\n0x42a52f"]
    BB5["Block 5\n0x42a530\n0x42a56b"]
    BB6["Block 6\n0x42a56c\n0x42a57b"]
    BB7["Block 7\n0x42a57c\n0x42a58b"]
    BB8["Block 8\n0x42a58c\n0x42a5c7"]
    BB9["Block 9\n0x42a5c8\n0x42a5d7"]
    BB10["Block 10\n0x42a5d8\n0x42a5e7"]
    BB11["Block 11\n0x42a5e8\n0x42a61b"]
    BB12["Block 12\n0x42a61c\n0x42a62b"]
    BB13["Block 13\n0x42a62c\n0x42a63b"]
    BB14["Block 14\n0x42a63c\n0x42a66f"]
    BB15["Block 15\n0x42a670\n0x42a687"]
    BB16["Block 16\n0x42a688\n0x42a68f"]
    BB17["Block 17\n0x42a690\n0x42a6a3"]
    BB18["Block 18\n0x42a6a4\n0x42a6d3"]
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
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42a4a0 | 0x42a4d3 | 13 |
| 1 | 0x42a4d4 | 0x42a4e3 | 4 |
| 2 | 0x42a4e4 | 0x42a50f | 11 |
| 3 | 0x42a510 | 0x42a51f | 4 |
| 4 | 0x42a520 | 0x42a52f | 4 |
| 5 | 0x42a530 | 0x42a56b | 15 |
| 6 | 0x42a56c | 0x42a57b | 4 |
| 7 | 0x42a57c | 0x42a58b | 4 |
| 8 | 0x42a58c | 0x42a5c7 | 15 |
| 9 | 0x42a5c8 | 0x42a5d7 | 4 |
| 10 | 0x42a5d8 | 0x42a5e7 | 4 |
| 11 | 0x42a5e8 | 0x42a61b | 13 |
| 12 | 0x42a61c | 0x42a62b | 4 |
| 13 | 0x42a62c | 0x42a63b | 4 |
| 14 | 0x42a63c | 0x42a66f | 13 |
| 15 | 0x42a670 | 0x42a687 | 6 |
| 16 | 0x42a688 | 0x42a68f | 2 |
| 17 | 0x42a690 | 0x42a6a3 | 5 |
| 18 | 0x42a6a4 | 0x42a6d3 | 12 |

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
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mx | typedef jint int32_t |
| parameter | my | typedef jint int32_t |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |
| parameter | action | typedef jint int32_t |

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
| call_arg | callee: (ram, 0x435044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventTouchEvent["NVEventTouchEvent"]
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventTouchEvent -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    NVEventTouchEvent -->|"call"| __cxa_guard_acquire_callee
    None_callee[""]
    NVEventTouchEvent --->|"indirect"| None_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    NVEventTouchEvent -->|"call"| __cxa_guard_release_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventTouchEvent -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a4dc` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a4f8` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a50c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a528` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a554` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a568` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a584` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a5b0` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a5c4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a5e0` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a604` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a618` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x42a634` | No | Yes | __cxa_guard_acquire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42a658` | Yes | No |  |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x42a66c` | No | Yes | __cxa_guard_release |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42a6b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d860` | — | — | INDIRECTION | No | Yes |
| `0x8a33b8` | — | — | DATA | No | Yes |
| `0x924c10` | — | — | DATA | No | Yes |
