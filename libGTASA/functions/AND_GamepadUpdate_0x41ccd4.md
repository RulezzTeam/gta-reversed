# Function: `AND_GamepadUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ccd4` |
| **Signature** | `void AND_GamepadUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x41ccd4` .. `0x41cf13` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:26
DWARF DIE: 23909e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ccd4
 * Signature: void AND_GamepadUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: LIB_InputEvent @ 0x41cf84 | (global)
 * CALLEE: CallFloatMethod @ 0x3237f0 | _JNIEnv
 * TYPE: int | int
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: OSEventType | OSEventType
 * TYPE: typedef jfloat float | typedef jfloat float
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGamepad.cpp:26
   DWARF DIE: 23909e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_GamepadUpdate(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  jint jVar4;
  jint jVar5;
  uint uVar6;
  OSEventType type;
  JNIEnv_conflict *pJVar7;
  ulong uVar8;
  uint uVar9;
  jfloat jVar10;
  uint local_70;
  int iStack_6c;
  uint local_68;
  
  uVar8 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int padId@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int curGamepadType@[???]
                       Unresolved local var: int curGamepadMask@[???]
                       Begin: inline int WarGamepad_GetGamepadType(int padId)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar4 = _JNIEnv::CallIntMethod(pJVar7,s_event_globalThiz,s_getGamepadType,uVar8 & 0xffffffff);
    if (jVar4 != lastGamepadType[uVar8]) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: OS_GamepadConnectionEventInfo info@[???] */
      iStack_6c = lastGamepadType[uVar8];
      if (jVar4 != -1) {
        iStack_6c = jVar4;
      }
      local_68 = (uint)(jVar4 != -1);
      local_70 = 0;
                    /* Begin: inline int WarGamepad_GetGamepadType(int padId)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
      pJVar7 = NVThreadGetCurrentJNIEnv();
      jVar5 = _JNIEnv::CallIntMethod(pJVar7,s_event_globalThiz,s_getGamepadType,uVar8 & 0xffffffff);
      lastGamepadType[uVar8] = jVar5;
      OS_ApplicationEvent(OSET_GamepadConnection,&local_70);
    }
    if (jVar4 == -1) {
      return;
    }
                    /* Begin: inline int WarGamepad_GetGamepadButtons(int padId)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar7 = NVThreadGetCurrentJNIEnv();
    uVar6 = _JNIEnv::CallIntMethod(pJVar7,s_event_globalThiz,s_getGamepadButtons,uVar8 & 0xffffffff)
    ;
    uVar2 = lastGamepadMask[uVar8];
    if (uVar6 != uVar2) {
                    /* Begin: lexical_block_0_0_3
                       Unresolved local var: int maskXor@[???]
                       Unresolved local var: OS_GamepadButtonEventInfo info@[???] */
      iStack_6c = lastGamepadType[uVar8];
      uVar9 = 0;
      local_70 = (int)uVar8;
      do {
                    /* Begin: lexical_block_0_0_3_0
                       Unresolved local var: int i@[???] */
        uVar3 = 1 << (ulong)(uVar9 & 0x1f);
        if ((uVar3 & (uVar2 ^ uVar6)) != 0) {
          if ((uVar3 & uVar6) == 0) {
            type = OSET_GamepadButtonUp;
          }
          else {
            type = OSET_GamepadButtonDown;
          }
          local_68 = uVar9;
          LIB_InputEvent(type,&local_70);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0x10);
      lastGamepadMask[uVar8] = uVar6;
    }
                    /* Begin: lexical_block_0_0_4 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline float WarGamepad_GetGamepadAxis(int padId, int axisID)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar7 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,0);
    lastGamepadAxis[uVar8][0] = jVar10;
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,1);
    lastGamepadAxis[uVar8][1] = jVar10;
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,2);
    lastGamepadAxis[uVar8][2] = jVar10;
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,3);
    lastGamepadAxis[uVar8][3] = jVar10;
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,4);
    lastGamepadAxis[uVar8][4] = jVar10;
    pJVar7 = NVThreadGetCurrentJNIEnv();
    jVar10 = _JNIEnv::CallFloatMethod
                       (pJVar7,s_event_globalThiz,s_getGamepadAxis,uVar8 & 0xffffffff,5);
    lastGamepadAxis[uVar8][5] = jVar10;
    bVar1 = (long)uVar8 < 3;
    uVar8 = uVar8 + 1;
  } while (bVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ccd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41ccd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41cd1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x41cd28` | **COPY** | `(unique, 0x1000026c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 4 | `0x41cd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x41cd2c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000026c, 8), (unique, 0x10000274, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x41cd2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41cd2c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x41cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41cd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x41cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41cd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x41cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41cd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x41cd2c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41cd2c` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x41cd2c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41cd2c` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41cd2c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41cd2c` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41cd38` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 21 | `0x41cd3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 22 | `0x41cd3c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41cd3c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41cd3c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41cd3c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41cd40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x41cd40` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x95dc44, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x41cd40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d4, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x41cd48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 33 | `0x41cd4c` | **CBRANCH** | `` | `(ram, 0x41cd88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x41cd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 35 | `0x41cd58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41cd58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x41cd58` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 38 | `0x41cd58` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 39 | `0x41cd5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x41cd60` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x41cd64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 42 | `0x41cd64` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41cd64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41cd64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x3b200, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41cd64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4048, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41cd64` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41cd64` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41cd64` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41cd70` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 50 | `0x41cd74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 51 | `0x41cd74` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41cd74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41cd74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41cd74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41cd74` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41cd74` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41cd74` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41cd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 59 | `0x41cd78` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41cd78` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41cd78` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41cd78` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41cd78` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x95dc44, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x41cd78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x41cd84` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x5, 4), (register, 0x8, 8)` | Direct function call |
| 66 | `0x41cd84` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41cd84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41cd84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41cd84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41cd84` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41cd84` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41cd84` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41cd88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 74 | `0x41cd88` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x41cd88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x41cd88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x41cd88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x41cd88` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x41cd88` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x41cd88` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x41cd8c` | **CBRANCH** | `` | `(ram, 0x41cef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x41cd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 83 | `0x41cd90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41cd90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41cd90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41cd90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41cd90` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41cd90` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41cd90` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41cd9c` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 91 | `0x41cda0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 92 | `0x41cda0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41cda0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41cda0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41cda0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41cda0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41cda0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x41cda0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x41cda4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x41cda4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x9b4908, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x41cda4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x41cdac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 103 | `0x41cdb0` | **CBRANCH** | `` | `(ram, 0x41ce30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x41cdb0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x41cdbc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x41cdbc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x95dc44, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x41cdbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e4, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x41cdcc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x41cdd0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 110 | `0x41cdd4` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 111 | `0x41cdd8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 112 | `0x41cdd8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x41cdd8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 114 | `0x41cdd8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x41cdd8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x41cdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000027c, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x41cdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x49a00, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x41cdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x41cdd8` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x41cdd8` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x41cdd8` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x41cddc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (unique, 0x3fe00, 4)` | Bitwise AND |
| 123 | `0x41cde0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x41cde0` | **CBRANCH** | `` | `(ram, 0x41ce04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x41cde4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4000, 4)` | Bitwise AND |
| 126 | `0x41cdec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x41cdec` | **CBRANCH** | `` | `(ram, 0x41cdf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x41cdf0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 129 | `0x41cdf4` | **BRANCH** | `` | `(ram, 0x41cdfc, 1)` | Unconditional jump to target address |
| 130 | `0x41cdf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 131 | `0x41cdfc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x41ce00` | **CALL** | `` | `(ram, 0x41cf84, 8), (register, 0x4000, 4), (register, 0x8, 8)` | Direct function call |
| 133 | `0x41ce00` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41ce00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41ce00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41ce00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000280, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x41ce00` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41ce00` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x41ce00` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41ce00` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 141 | `0x41ce04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x41ce04` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x41ce04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x41ce04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x41ce04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x41ce04` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x41ce04` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x41ce04` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x41ce08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 150 | `0x41ce0c` | **CBRANCH** | `` | `(ram, 0x41cdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x41ce14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 152 | `0x41ce14` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x41ce14` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41ce14` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41ce14` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41ce14` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9b4908, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x41ce14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x41ce30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 159 | `0x41ce30` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41ce30` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x41ce30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41ce30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x41ce30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41ce30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x41ce30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41ce30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x41ce30` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41ce30` | **MULTIEQUAL** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (ram, 0x9bd558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x41ce30` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41ce30` | **MULTIEQUAL** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (ram, 0x9bd560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x41ce30` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41ce30` | **MULTIEQUAL** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (ram, 0x9bd568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x41ce3c` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 174 | `0x41ce44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 175 | `0x41ce44` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x41ce44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x41ce44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x41ce44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x41ce44` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x41ce44` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x41ce44` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41ce54` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x41ce54` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000ec, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x41ce58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (register, 0x5000, 4)` | Store value to memory address |
| 185 | `0x41ce58` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41ce58` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x41ce58` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41ce58` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41ce58` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x41ce5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 191 | `0x41ce5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x41ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41ce5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41ce5c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41ce5c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41ce5c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41ce6c` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 199 | `0x41ce70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 200 | `0x41ce70` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x41ce70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41ce70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41ce70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41ce70` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41ce70` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41ce70` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41ce74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 208 | `0x41ce74` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41ce74` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x41ce74` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x41ce74` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x41ce74` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x41ce74` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000f4, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x41ce74` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x41ce74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x41ce78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 217 | `0x41ce78` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41ce78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41ce78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41ce78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41ce78` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41ce78` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41ce78` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41ce88` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 225 | `0x41ce8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 226 | `0x41ce8c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41ce8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41ce8c` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41ce8c` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41ce8c` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41ce90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 234 | `0x41ce90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41ce90` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41ce90` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41ce90` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41ce90` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x41ce90` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000104, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x41ce90` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x41ce90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x41ce94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 243 | `0x41ce94` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41ce94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41ce94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41ce94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41ce94` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41ce94` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41ce94` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41cea4` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 251 | `0x41cea8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 252 | `0x41cea8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x41cea8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41cea8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x41cea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41cea8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41cea8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41cea8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x41ceac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x41ceac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41ceac` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41ceac` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41ceac` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41ceac` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x41ceac` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x41ceac` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x41ceac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x41ceb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 269 | `0x41ceb0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x41ceb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x41ceb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x41ceb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x41ceb0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x41ceb0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x41ceb0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x41cec0` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 277 | `0x41cec4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 278 | `0x41cec4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x41cec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x41cec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x41cec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x41cec4` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x41cec4` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41cec4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41cec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 286 | `0x41cec8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41cec8` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41cec8` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41cec8` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41cec8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x41cec8` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x10000124, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x41cec8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x41cec8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x41cecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 295 | `0x41cecc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41cecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41cecc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41cecc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41cecc` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41cecc` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41cecc` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41cedc` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 303 | `0x41cee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 304 | `0x41cee0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x41cee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x41cee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41cee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x41cee0` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x41cee0` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x41cee0` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x41cee8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x41ceec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 313 | `0x41ceec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x41ceec` | **INDIRECT** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x41ceec` | **INDIRECT** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x41ceec` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x41ceec` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x41ceec` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000134, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x41ceec` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x41ceec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x41cef0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000284, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 322 | `0x41cef0` | **CBRANCH** | `` | `(ram, 0x41cd2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 323 | `0x41cef0` | **COPY** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 324 | `0x41cef0` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 325 | `0x41cef4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 326 | `0x41cef4` | **COPY** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8)` | Direct copy/assignment of a value |
| 327 | `0x41cef4` | **COPY** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8)` | Direct copy/assignment of a value |
| 328 | `0x41cef4` | **COPY** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8)` | Direct copy/assignment of a value |
| 329 | `0x41cf10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 330 | `0x41cf10` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 331 | `0x41cf10` | **COPY** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8)` | Direct copy/assignment of a value |
| 332 | `0x41cf10` | **COPY** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8)` | Direct copy/assignment of a value |
| 333 | `0x41cf10` | **COPY** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8)` | Direct copy/assignment of a value |
| 334 | `0x41cf10` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 335 | `0x41cf10` | **COPY** | `(ram, 0x9bd558, 8)` | `(ram, 0x9bd558, 8)` | Direct copy/assignment of a value |
| 336 | `0x41cf10` | **COPY** | `(ram, 0x9bd560, 8)` | `(ram, 0x9bd560, 8)` | Direct copy/assignment of a value |
| 337 | `0x41cf10` | **COPY** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8)` | Direct copy/assignment of a value |
| 338 | `0x41cf10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_XOR | Bitwise exclusive OR |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_6c | (unique, 0x3b200, 4) | ? | — | 529 | 1187 | 658 |
| iStack_6c | (unique, 0x49a00, 4) | ? | — | 178 | 1206 | 1028 |
| iStack_6c | (unique, 0x10000264, 4) | ? | — | 529 | 1719 | 1190 |
| iStack_6c | (unique, 0x10000268, 4) | ? | — | 529 | 1720 | 1191 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1208 | 1208 | 0 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1185 | 1186 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1185 | 1208 | 23 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1186 | 1210 | 24 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1187 | 1188 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1188 | 1189 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1189 | 1210 | 21 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1190 | 1210 | 20 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1190 | 1191 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1191 | 1207 | 16 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1192 | 1206 | 14 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1192 | 1205 | 13 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1205 | 1207 | 2 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1193 | 1194 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1193 | 1207 | 14 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1194 | 1195 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1195 | 1196 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1196 | 1197 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1197 | 1198 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1198 | 1199 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1199 | 1200 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1200 | 1201 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1201 | 1202 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1202 | 1203 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1203 | 1204 | 1 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1204 | 1208 | 4 |
| jVar4 | (register, 0x4000, 4) | ? | — | 73 | 1720 | 1647 |
| local_70 | (unique, 0x1000027c, 4) | ? | — | 1180 | 1723 | 543 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1182 | 1182 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1159 | 1160 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1159 | 1182 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1160 | 1184 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 113 | 1161 | 1048 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1161 | 1162 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1162 | 1163 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1163 | 1184 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1164 | 1184 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1164 | 1165 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1165 | 1181 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1166 | 1180 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1166 | 1179 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1179 | 1181 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1167 | 1168 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1167 | 1181 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1168 | 1169 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1169 | 1170 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1170 | 1171 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1171 | 1172 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1172 | 1173 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1173 | 1174 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1174 | 1175 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1175 | 1176 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1176 | 1177 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1177 | 1178 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1178 | 1182 | 4 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 195 | 201 | 6 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 159 | 185 | 26 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 346 | 347 | 1 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 66 | 73 | 7 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 117 | 124 | 7 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 147 | 154 | 7 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 250 | 259 | 9 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 268 | 276 | 8 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 280 | 288 | 8 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 292 | 302 | 10 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 306 | 314 | 8 |
| pJVar7 | (register, 0x4000, 8) | ? | — | 318 | 326 | 8 |
| type | (register, 0x4000, 4) | ? | — | 213 | 1120 | 907 |
| type | (register, 0x4000, 4) | ? | — | 1119 | 1120 | 1 |
| type | (register, 0x4000, 4) | ? | — | 1120 | 1121 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 154 | 239 | 85 |
| jVar5 | (register, 0x4000, 4) | ? | — | 124 | 130 | 6 |
| local_68 | (unique, 0x10000280, 4) | ? | — | 1218 | 1724 | 506 |
| local_68 | (register, 0x4048, 4) | ? | — | 982 | 1213 | 231 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1234 | 1234 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1211 | 1212 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1211 | 1234 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1212 | 1236 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1213 | 1214 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1214 | 1215 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1215 | 1236 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1216 | 1236 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1216 | 1217 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1217 | 1233 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1231 | 1232 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1218 | 1231 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1231 | 1233 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1219 | 1220 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1219 | 1233 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1220 | 1221 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1221 | 1222 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1222 | 1223 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1223 | 1224 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1224 | 1225 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1225 | 1226 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1226 | 1227 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1227 | 1228 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1228 | 1229 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1229 | 1230 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1230 | 1234 | 4 |
| jVar10 | (register, 0x5000, 4) | ? | — | 259 | 266 | 7 |
| jVar10 | (register, 0x5000, 4) | ? | — | 276 | 278 | 2 |
| jVar10 | (register, 0x5000, 4) | ? | — | 288 | 290 | 2 |
| jVar10 | (register, 0x5000, 4) | ? | — | 302 | 304 | 2 |
| jVar10 | (register, 0x5000, 4) | ? | — | 314 | 316 | 2 |
| jVar10 | (register, 0x5000, 4) | ? | — | 326 | 345 | 19 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 217 | 1112 | 895 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 193 | 1724 | 1531 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 1111 | 1112 | 1 |
| uVar8 | (unique, 0x1000026c, 8) | ? | — | 1021 | 1721 | 700 |
| uVar8 | (unique, 0x10000274, 8) | ? | — | 1021 | 1722 | 701 |
| uVar8 | (register, 0x4098, 8) | ? | — | 71 | 1725 | 1654 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_6c | (unique, 0x3b200, 4) | 0x41cd58 | INDIRECT@0x41cd64 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x41cd2c | INDIRECT@0x41cd2c |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x41cd88 | INDIRECT@0x41cd90 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x41cdd8 | INDIRECT@0x41ce00, MULTIEQUAL@0x41ce04 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x41ce04 | MULTIEQUAL@0x41cdd8, MULTIEQUAL@0x41ce30 |
| iStack_6c | (stack, 0xffffffffffffff94, 4) | 0x41ce30 | INDIRECT@0x41ce30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x41cd2c | INDIRECT@0x41cd2c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x41cd88 | INDIRECT@0x41cd90 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x41cdd8 | INDIRECT@0x41ce00, MULTIEQUAL@0x41ce04 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x41ce04 | MULTIEQUAL@0x41cdd8, MULTIEQUAL@0x41ce30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x41ce30 | INDIRECT@0x41ce30 |
| type | (register, 0x4000, 4) | 0x41cdfc | CALL@0x41ce00 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x41cd2c | INDIRECT@0x41cd2c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x41cd88 | INDIRECT@0x41cd90 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x41cdd8 | MULTIEQUAL@0x41ce04 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x41ce04 | MULTIEQUAL@0x41cdd8, MULTIEQUAL@0x41ce30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x41ce30 | INDIRECT@0x41ce30 |
| uVar9 | (register, 0x40d8, 4) | 0x41cdd8 | INT_AND@0x41cdd8, COPY@0x41ce00, INT_ADD@0x41ce04 |
| uVar8 | (register, 0x4098, 8) | 0x41cd2c | INT_AND@0x41cd38, PTRADD@0x41cd40, INT_AND@0x41cd70, PTRADD@0x41cd78, INT_AND@0x41cd9c,... |

### SSA Def-Use Graph

Nodes: 116 | Edges: 268

## Decompiler AST

Nodes: 697 | Edges: 696

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ccd4 | — |
| block_1 | BlockNode | B1 | 0x41cd2c | — |
| block_2 | BlockNode | B2 | 0x41cd50 | — |
| block_3 | BlockNode | B3 | 0x41cd58 | — |
| block_4 | BlockNode | B4 | 0x41cd58 | — |
| block_5 | BlockNode | B5 | 0x41cd88 | — |
| block_6 | BlockNode | B6 | 0x41cef4 | — |
| block_7 | BlockNode | B7 | 0x41cd90 | — |
| block_8 | BlockNode | B8 | 0x41cdb4 | — |
| block_9 | BlockNode | B9 | 0x41cdd8 | — |
| block_10 | BlockNode | B10 | 0x41cde4 | — |
| block_11 | BlockNode | B11 | 0x41cdf8 | — |
| block_12 | BlockNode | B12 | 0x41cdf0 | — |
| block_13 | BlockNode | B13 | 0x41cdfc | — |
| block_14 | BlockNode | B14 | 0x41ce04 | — |
| block_15 | BlockNode | B15 | 0x41ce10 | — |
| block_16 | BlockNode | B16 | 0x41ce30 | — |
| block_17 | BlockNode | B17 | 0x41cef4 | — |
| stmt_0 | StmtNode | assignment | 0x41ccd4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41ccd4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41cd1c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41cd28 | 3 |
| expr_7 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41cd2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41cd2c | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x1000026c, 8), (unique, 0x10000274, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41cd2c | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41cd2c | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41cd2c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41cd2c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x41cd2c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41cd2c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x41cd2c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41cd2c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x41cd2c | 14 |
| expr_29 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41cd2c | 15 |
| expr_31 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41cd2c | 16 |
| expr_33 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41cd2c | 17 |
| expr_35 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41cd2c | 18 |
| expr_37 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41cd2c | 19 |
| expr_39 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41cd38 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41cd3c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_44 | StmtNode | assignment | 0x41cd3c | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41cd3c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41cd3c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41cd3c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41cd3c | 26 |
| expr_53 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41cd3c | 27 |
| expr_55 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41cd3c | 28 |
| expr_57 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | load | 0x41cd40 | 29 |
| expr_59 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41cd40 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x95dc44, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41cd40 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d4, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x41cd48 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x41cd4c | 33 |
| expr_67 | ExprNode | None (ram, 0x41cd88, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41cd50 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x41cd58 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41cd58 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000264, 4), (unique, 0x10000268, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41cd58 | 37 |
| expr_75 | ExprNode | (unique, 0x10000264, 4) (unique, 0x49a00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41cd58 | 38 |
| expr_77 | ExprNode | (unique, 0x10000268, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41cd5c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x41cd60 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x41cd64 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41cd64 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41cd64 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41cd64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x3b200, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41cd64 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x4048, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41cd64 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41cd64 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41cd64 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41cd70 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_100 | StmtNode | call | 0x41cd74 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_102 | StmtNode | assignment | 0x41cd74 | 51 |
| expr_103 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41cd74 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41cd74 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41cd74 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41cd74 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41cd74 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41cd74 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | store | 0x41cd78 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41cd78 | 59 |
| expr_119 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41cd78 | 60 |
| expr_121 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41cd78 | 61 |
| expr_123 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41cd78 | 62 |
| expr_125 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41cd78 | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x95dc44, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41cd78 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | call | 0x41cd84 | 65 |
| expr_131 | ExprNode | None (ram, 0x329980, 8), (const, 0x5, 4), (register, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41cd84 | 66 |
| expr_133 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x86, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41cd84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41cd84 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x86, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41cd84 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x86, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41cd84 | 70 |
| expr_141 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41cd84 | 71 |
| expr_143 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x86, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41cd84 | 72 |
| expr_145 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x86, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41cd88 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41cd88 | 74 |
| expr_149 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41cd88 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x41cd88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x41cd88 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x41cd88 | 78 |
| expr_157 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41cd88 | 79 |
| expr_159 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41cd88 | 80 |
| expr_161 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x41cd8c | 81 |
| expr_163 | ExprNode | None (ram, 0x41cef4, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x41cd90 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41cd90 | 83 |
| expr_167 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41cd90 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41cd90 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41cd90 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41cd90 | 87 |
| expr_175 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x93, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41cd90 | 88 |
| expr_177 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x93, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41cd90 | 89 |
| expr_179 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x93, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41cd9c | 90 |
| expr_181 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_182 | StmtNode | call | 0x41cda0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_184 | StmtNode | assignment | 0x41cda0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41cda0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41cda0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41cda0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41cda0 | 96 |
| expr_193 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x9a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41cda0 | 97 |
| expr_195 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41cda0 | 98 |
| expr_197 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x9a, 4) | — | — |
| stmt_198 | StmtNode | load | 0x41cda4 | 99 |
| expr_199 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41cda4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x9b4908, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41cda4 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x41cdac | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x41cdb0 | 103 |
| expr_207 | ExprNode | None (ram, 0x41ce30, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x41cdb0 | 104 |
| expr_209 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x41cdbc | 105 |
| expr_211 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41cdbc | 106 |
| expr_213 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x95dc44, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x41cdbc | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e4, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x41cdcc | 108 |
| expr_217 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41cdd0 | 109 |
| expr_219 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41cdd4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000027c, 4) (register, 0x4098, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41cdd8 | 111 |
| expr_223 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40d8, 4), (const, 0x1f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41cdd8 | 112 |
| expr_225 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41cdd8 | 113 |
| expr_227 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x41cdd8 | 114 |
| expr_229 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41cdd8 | 115 |
| expr_231 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x41cdd8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000027c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x41cdd8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x49a00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x41cdd8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x41cdd8 | 119 |
| expr_239 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x41cdd8 | 120 |
| expr_241 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41cdd8 | 121 |
| expr_243 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41cddc | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41cde0 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x41cde0 | 124 |
| expr_249 | ExprNode | None (ram, 0x41ce04, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x41cde4 | 125 |
| expr_251 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41cdec | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x41cdec | 127 |
| expr_255 | ExprNode | None (ram, 0x41cdf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x41cdf0 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x41cdf4 | 129 |
| expr_259 | ExprNode | None (ram, 0x41cdfc, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x41cdf8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41cdfc | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | call | 0x41ce00 | 132 |
| expr_265 | ExprNode | None (ram, 0x41cf84, 8), (register, 0x4000, 4), (register, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x41ce00 | 133 |
| expr_267 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41ce00 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41ce00 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41ce00 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000280, 4), (const, 0xd5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41ce00 | 137 |
| expr_275 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xd5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41ce00 | 138 |
| expr_277 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0xd5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41ce00 | 139 |
| expr_279 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0xd5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41ce00 | 140 |
| expr_281 | ExprNode | (unique, 0x10000280, 4) (register, 0x40d8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41ce04 | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41ce04 | 142 |
| expr_285 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x41ce04 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x41ce04 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x41ce04 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x41ce04 | 146 |
| expr_293 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x41ce04 | 147 |
| expr_295 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41ce04 | 148 |
| expr_297 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41ce08 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x10, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x41ce0c | 150 |
| expr_301 | ExprNode | None (ram, 0x41cdd8, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | store | 0x41ce14 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41ce14 | 152 |
| expr_305 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xef, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x41ce14 | 153 |
| expr_307 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xef, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41ce14 | 154 |
| expr_309 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0xef, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41ce14 | 155 |
| expr_311 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0xef, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41ce14 | 156 |
| expr_313 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x9b4908, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x41ce14 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | call | 0x41ce30 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x41ce30 | 159 |
| expr_319 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xfa, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41ce30 | 160 |
| expr_321 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41ce30 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41ce30 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x41ce30 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41ce30 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x41ce30 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41ce30 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x41ce30 | 167 |
| expr_335 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0xfa, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41ce30 | 168 |
| expr_337 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x41ce30 | 169 |
| expr_339 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0xfa, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41ce30 | 170 |
| expr_341 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x41ce30 | 171 |
| expr_343 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0xfa, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41ce30 | 172 |
| expr_345 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x41ce3c | 173 |
| expr_347 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_348 | StmtNode | call | 0x41ce44 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_350 | StmtNode | assignment | 0x41ce44 | 175 |
| expr_351 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x103, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x41ce44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x103, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x41ce44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x103, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41ce44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x41ce44 | 179 |
| expr_359 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x103, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x41ce44 | 180 |
| expr_361 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x103, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x41ce44 | 181 |
| expr_363 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x103, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41ce54 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x41ce54 | 183 |
| expr_367 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ec, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_368 | StmtNode | store | 0x41ce58 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41ce58 | 185 |
| expr_371 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x10a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41ce58 | 186 |
| expr_373 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x10a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41ce58 | 187 |
| expr_375 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x10a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41ce58 | 188 |
| expr_377 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x10a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41ce58 | 189 |
| expr_379 | ExprNode | (unique, 0x10000234, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | call | 0x41ce5c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x41ce5c | 191 |
| expr_383 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x10c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41ce5c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41ce5c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41ce5c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41ce5c | 195 |
| expr_391 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x10c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41ce5c | 196 |
| expr_393 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x10c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41ce5c | 197 |
| expr_395 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x10c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41ce6c | 198 |
| expr_397 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_398 | StmtNode | call | 0x41ce70 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_400 | StmtNode | assignment | 0x41ce70 | 200 |
| expr_401 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x114, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41ce70 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x114, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41ce70 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x114, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41ce70 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x114, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41ce70 | 204 |
| expr_409 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x114, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41ce70 | 205 |
| expr_411 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x114, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41ce70 | 206 |
| expr_413 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x114, 4) | — | — |
| stmt_414 | StmtNode | store | 0x41ce74 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41ce74 | 208 |
| expr_417 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x116, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x41ce74 | 209 |
| expr_419 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x116, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41ce74 | 210 |
| expr_421 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x116, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41ce74 | 211 |
| expr_423 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x116, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x41ce74 | 212 |
| expr_425 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x41ce74 | 213 |
| expr_427 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000f4, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_428 | StmtNode | assignment | 0x41ce74 | 214 |
| expr_429 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x41ce74 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | call | 0x41ce78 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41ce78 | 217 |
| expr_435 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x118, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41ce78 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41ce78 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41ce78 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41ce78 | 221 |
| expr_443 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x118, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41ce78 | 222 |
| expr_445 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x118, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41ce78 | 223 |
| expr_447 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x118, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41ce88 | 224 |
| expr_449 | ExprNode | (register, 0x4018, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_450 | StmtNode | call | 0x41ce8c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_452 | StmtNode | assignment | 0x41ce8c | 226 |
| expr_453 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x120, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x41ce8c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x41ce8c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x41ce8c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x120, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x41ce8c | 230 |
| expr_461 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x120, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x41ce8c | 231 |
| expr_463 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x120, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x41ce8c | 232 |
| expr_465 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x120, 4) | — | — |
| stmt_466 | StmtNode | store | 0x41ce90 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x41ce90 | 234 |
| expr_469 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x122, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x41ce90 | 235 |
| expr_471 | ExprNode | (ram, 0x9bd558, 8) (ram, 0x9bd558, 8), (const, 0x122, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x41ce90 | 236 |
| expr_473 | ExprNode | (ram, 0x9bd560, 8) (ram, 0x9bd560, 8), (const, 0x122, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x41ce90 | 237 |
| expr_475 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x122, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x41ce90 | 238 |
| expr_477 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x41ce90 | 239 |
| expr_479 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000104, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_480 | StmtNode | assignment | 0x41ce90 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ccd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x41ccd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x41cd1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x41cd28 | (unique, 0x1000026c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000026c, 8) | (register, 0x4098, 8) | inferred |
| 4 | 0x41cd2c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x41cd2c | (register, 0x4098, 8) = phi((unique, 0x1000026c, 8), (unique, 0x10000274, 8)) | (register, 0x4098, 8) | (unique, 0x1000026c, 8), (unique, 0x10000274, 8) | inferred |
| 6 | 0x41cd2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 7 | 0x41cd2c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 8 | 0x41cd2c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | inferred |
| 9 | 0x41cd2c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 10 | 0x41cd2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | inferred |
| 11 | 0x41cd2c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 12 | 0x41cd2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | inferred |
| 13 | 0x41cd2c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 14 | 0x41cd2c | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x42, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x42, 4) | inferred |
| 15 | 0x41cd2c | (ram, 0x9bd558, 8) = phi((ram, 0x9bd558, 8), (ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | inferred |
| 16 | 0x41cd2c | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x42, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x42, 4) | inferred |
| 17 | 0x41cd2c | (ram, 0x9bd560, 8) = phi((ram, 0x9bd560, 8), (ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | inferred |
| 18 | 0x41cd2c | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x42, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x42, 4) | inferred |
| 19 | 0x41cd2c | (ram, 0x9bd568, 8) = phi((ram, 0x9bd568, 8), (ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | inferred |
| 20 | 0x41cd38 | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 21 | 0x41cd3c | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd558, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 22 | 0x41cd3c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x49, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x49, 4) | inferred |
| 23 | 0x41cd3c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x49, 4) | inferred |
| 24 | 0x41cd3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x49, 4) | inferred |
| 25 | 0x41cd3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | inferred |
| 26 | 0x41cd3c | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x49, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x49, 4) | inferred |
| 27 | 0x41cd3c | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x49, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x49, 4) | inferred |
| 28 | 0x41cd3c | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x49, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x49, 4) | inferred |
| 29 | 0x41cd40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x41cd40 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc44, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x95dc44, 8) | inferred |
| 31 | 0x41cd40 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d4, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 32 | 0x41cd48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 33 | 0x41cd4c | if ((register, 0x108, 1)) goto (ram, 0x41cd88, 1) |  | (ram, 0x41cd88, 1), (register, 0x108, 1) | inferred |
| 34 | 0x41cd50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x41cd58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x41cd58 | (unique, 0x3b200, 4) = phi((unique, 0x10000264, 4), (unique, 0x10000268, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000264, 4), (unique, 0x10000268, 4) | inferred |
| 37 | 0x41cd58 | (unique, 0x10000264, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000264, 4) | (unique, 0x49a00, 4) | inferred |
| 38 | 0x41cd58 | (unique, 0x10000268, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000268, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x41cd5c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 40 | 0x41cd60 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x41cd64 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 42 | 0x41cd64 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x75, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x75, 4) | inferred |
| 43 | 0x41cd64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x75, 4) | inferred |
| 44 | 0x41cd64 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x3b200, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x3b200, 4), (const, 0x75, 4) | inferred |
| 45 | 0x41cd64 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x4048, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x4048, 4), (const, 0x75, 4) | inferred |
| 46 | 0x41cd64 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x75, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x75, 4) | inferred |
| 47 | 0x41cd64 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x75, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x75, 4) | inferred |
| 48 | 0x41cd64 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x75, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x75, 4) | inferred |
| 49 | 0x41cd70 | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 50 | 0x41cd74 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd558, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 51 | 0x41cd74 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 52 | 0x41cd74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x41cd74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x41cd74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7c, 4) | inferred |
| 55 | 0x41cd74 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x7c, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x41cd74 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x7c, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x7c, 4) | inferred |
| 57 | 0x41cd74 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x7c, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x7c, 4) | inferred |
| 58 | 0x41cd78 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 59 | 0x41cd78 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x82, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x82, 4) | inferred |
| 60 | 0x41cd78 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x82, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x82, 4) | inferred |
| 61 | 0x41cd78 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x82, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x82, 4) | inferred |
| 62 | 0x41cd78 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x82, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x82, 4) | inferred |
| 63 | 0x41cd78 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc44, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x95dc44, 8) | inferred |
| 64 | 0x41cd78 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 65 | 0x41cd84 | (ram, 0x329980, 8)((const, 0x5, 4), (register, 0x8, 8)) |  | (ram, 0x329980, 8), (const, 0x5, 4), (register, 0x8, 8) | inferred |
| 66 | 0x41cd84 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x86, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x86, 4) | inferred |
| 67 | 0x41cd84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | inferred |
| 68 | 0x41cd84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x86, 4) | inferred |
| 69 | 0x41cd84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x86, 4) | inferred |
| 70 | 0x41cd84 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x86, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x86, 4) | inferred |
| 71 | 0x41cd84 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x86, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x86, 4) | inferred |
| 72 | 0x41cd84 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x86, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x86, 4) | inferred |
| 73 | 0x41cd88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x41cd88 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 75 | 0x41cd88 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 76 | 0x41cd88 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 77 | 0x41cd88 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 78 | 0x41cd88 | (ram, 0x9bd558, 8) = phi((ram, 0x9bd558, 8), (ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | inferred |
| 79 | 0x41cd88 | (ram, 0x9bd560, 8) = phi((ram, 0x9bd560, 8), (ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | inferred |
| 80 | 0x41cd88 | (ram, 0x9bd568, 8) = phi((ram, 0x9bd568, 8), (ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | inferred |
| 81 | 0x41cd8c | if ((register, 0x108, 1)) goto (ram, 0x41cef4, 1) |  | (ram, 0x41cef4, 1), (register, 0x108, 1) | inferred |
| 82 | 0x41cd90 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 83 | 0x41cd90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x93, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x93, 4) | inferred |
| 84 | 0x41cd90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x93, 4) | inferred |
| 85 | 0x41cd90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x93, 4) | inferred |
| 86 | 0x41cd90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 87 | 0x41cd90 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x93, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x93, 4) | inferred |
| 88 | 0x41cd90 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x93, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x93, 4) | inferred |
| 89 | 0x41cd90 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x93, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x93, 4) | inferred |
| 90 | 0x41cd9c | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 91 | 0x41cda0 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd560, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 92 | 0x41cda0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9a, 4) | inferred |
| 93 | 0x41cda0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9a, 4) | inferred |
| 94 | 0x41cda0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9a, 4) | inferred |
| 95 | 0x41cda0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9a, 4) | inferred |
| 96 | 0x41cda0 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x9a, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x9a, 4) | inferred |
| 97 | 0x41cda0 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x9a, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x9a, 4) | inferred |
| 98 | 0x41cda0 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x9a, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x9a, 4) | inferred |
| 99 | 0x41cda4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x41cda4 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4908, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x9b4908, 8) | inferred |
| 101 | 0x41cda4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 102 | 0x41cdac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 103 | 0x41cdb0 | if ((register, 0x108, 1)) goto (ram, 0x41ce30, 1) |  | (ram, 0x41ce30, 1), (register, 0x108, 1) | inferred |
| 104 | 0x41cdb0 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 105 | 0x41cdbc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x41cdbc | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc44, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x95dc44, 8) | inferred |
| 107 | 0x41cdbc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e4, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 108 | 0x41cdcc | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x41cdd0 | (unique, 0x3fe00, 4) = int_xor((unique, 0x49a00, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 110 | 0x41cdd4 | (unique, 0x1000027c, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000027c, 4) | (register, 0x4098, 4) | inferred |
| 111 | 0x41cdd8 | (unique, 0x4ee00, 4) = int_and((register, 0x40d8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40d8, 4), (const, 0x1f, 4) | inferred |
| 112 | 0x41cdd8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 113 | 0x41cdd8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 114 | 0x41cdd8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 115 | 0x41cdd8 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 116 | 0x41cdd8 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x1000027c, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000027c, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 117 | 0x41cdd8 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x49a00, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x49a00, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 118 | 0x41cdd8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 119 | 0x41cdd8 | (ram, 0x9bd558, 8) = phi((ram, 0x9bd558, 8), (ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | inferred |
| 120 | 0x41cdd8 | (ram, 0x9bd560, 8) = phi((ram, 0x9bd560, 8), (ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | inferred |
| 121 | 0x41cdd8 | (ram, 0x9bd568, 8) = phi((ram, 0x9bd568, 8), (ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | inferred |
| 122 | 0x41cddc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (unique, 0x3fe00, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (unique, 0x3fe00, 4) | inferred |
| 123 | 0x41cde0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x41cde0 | if ((unique, 0x31500, 1)) goto (ram, 0x41ce04, 1) |  | (ram, 0x41ce04, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x41cde4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4000, 4) | inferred |
| 126 | 0x41cdec | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 127 | 0x41cdec | if ((unique, 0x31500, 1)) goto (ram, 0x41cdf8, 1) |  | (ram, 0x41cdf8, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x41cdf0 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 129 | 0x41cdf4 | branch((ram, 0x41cdfc, 1)) |  | (ram, 0x41cdfc, 1) | inferred |
| 130 | 0x41cdf8 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 131 | 0x41cdfc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 132 | 0x41ce00 | (ram, 0x41cf84, 8)((register, 0x4000, 4), (register, 0x8, 8)) |  | (ram, 0x41cf84, 8), (register, 0x4000, 4), (register, 0x8, 8) | inferred |
| 133 | 0x41ce00 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd5, 4) | inferred |
| 134 | 0x41ce00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | inferred |
| 135 | 0x41ce00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | inferred |
| 136 | 0x41ce00 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000280, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000280, 4), (const, 0xd5, 4) | inferred |
| 137 | 0x41ce00 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xd5, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xd5, 4) | inferred |
| 138 | 0x41ce00 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0xd5, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0xd5, 4) | inferred |
| 139 | 0x41ce00 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0xd5, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0xd5, 4) | inferred |
| 140 | 0x41ce00 | (unique, 0x10000280, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000280, 4) | (register, 0x40d8, 4) | inferred |
| 141 | 0x41ce04 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 142 | 0x41ce04 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 143 | 0x41ce04 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 144 | 0x41ce04 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 145 | 0x41ce04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 146 | 0x41ce04 | (ram, 0x9bd558, 8) = phi((ram, 0x9bd558, 8), (ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | inferred |
| 147 | 0x41ce04 | (ram, 0x9bd560, 8) = phi((ram, 0x9bd560, 8), (ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | inferred |
| 148 | 0x41ce04 | (ram, 0x9bd568, 8) = phi((ram, 0x9bd568, 8), (ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | inferred |
| 149 | 0x41ce08 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x10, 4) | inferred |
| 150 | 0x41ce0c | if ((register, 0x108, 1)) goto (ram, 0x41cdd8, 1) |  | (ram, 0x41cdd8, 1), (register, 0x108, 1) | inferred |
| 151 | 0x41ce14 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 152 | 0x41ce14 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xef, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xef, 4) | inferred |
| 153 | 0x41ce14 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xef, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xef, 4) | inferred |
| 154 | 0x41ce14 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0xef, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0xef, 4) | inferred |
| 155 | 0x41ce14 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0xef, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0xef, 4) | inferred |
| 156 | 0x41ce14 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4908, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9b4908, 8) | inferred |
| 157 | 0x41ce14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 158 | 0x41ce30 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 159 | 0x41ce30 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xfa, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xfa, 4) | inferred |
| 160 | 0x41ce30 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 161 | 0x41ce30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 162 | 0x41ce30 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 163 | 0x41ce30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 164 | 0x41ce30 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 165 | 0x41ce30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 166 | 0x41ce30 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 167 | 0x41ce30 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0xfa, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0xfa, 4) | inferred |
| 168 | 0x41ce30 | (ram, 0x9bd558, 8) = phi((ram, 0x9bd558, 8), (ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (ram, 0x9bd558, 8) | inferred |
| 169 | 0x41ce30 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0xfa, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0xfa, 4) | inferred |
| 170 | 0x41ce30 | (ram, 0x9bd560, 8) = phi((ram, 0x9bd560, 8), (ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (ram, 0x9bd560, 8) | inferred |
| 171 | 0x41ce30 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0xfa, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0xfa, 4) | inferred |
| 172 | 0x41ce30 | (ram, 0x9bd568, 8) = phi((ram, 0x9bd568, 8), (ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (ram, 0x9bd568, 8) | inferred |
| 173 | 0x41ce3c | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 174 | 0x41ce44 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 175 | 0x41ce44 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x103, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x103, 4) | inferred |
| 176 | 0x41ce44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x103, 4) | inferred |
| 177 | 0x41ce44 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x103, 4) | inferred |
| 178 | 0x41ce44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | inferred |
| 179 | 0x41ce44 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x103, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x103, 4) | inferred |
| 180 | 0x41ce44 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x103, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x103, 4) | inferred |
| 181 | 0x41ce44 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x103, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x103, 4) | inferred |
| 182 | 0x41ce54 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 183 | 0x41ce54 | (register, 0x40a0, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ec, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 184 | 0x41ce58 | *((unique, 0x10000234, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (register, 0x5000, 4) | exact |
| 185 | 0x41ce58 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x10a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x10a, 4) | inferred |
| 186 | 0x41ce58 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x10a, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x10a, 4) | inferred |
| 187 | 0x41ce58 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x10a, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x10a, 4) | inferred |
| 188 | 0x41ce58 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x10a, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x10a, 4) | inferred |
| 189 | 0x41ce58 | (unique, 0x10000234, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x41ce5c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 191 | 0x41ce5c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x10c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x10c, 4) | inferred |
| 192 | 0x41ce5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10c, 4) | inferred |
| 193 | 0x41ce5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10c, 4) | inferred |
| 194 | 0x41ce5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10c, 4) | inferred |
| 195 | 0x41ce5c | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x10c, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x10c, 4) | inferred |
| 196 | 0x41ce5c | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x10c, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x10c, 4) | inferred |
| 197 | 0x41ce5c | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x10c, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x10c, 4) | inferred |
| 198 | 0x41ce6c | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 199 | 0x41ce70 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 200 | 0x41ce70 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x114, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x114, 4) | inferred |
| 201 | 0x41ce70 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x114, 4) | inferred |
| 202 | 0x41ce70 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x114, 4) | inferred |
| 203 | 0x41ce70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x114, 4) | inferred |
| 204 | 0x41ce70 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x114, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x114, 4) | inferred |
| 205 | 0x41ce70 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x114, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x114, 4) | inferred |
| 206 | 0x41ce70 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x114, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x114, 4) | inferred |
| 207 | 0x41ce74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 208 | 0x41ce74 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x116, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x116, 4) | inferred |
| 209 | 0x41ce74 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x116, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x116, 4) | inferred |
| 210 | 0x41ce74 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x116, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x116, 4) | inferred |
| 211 | 0x41ce74 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x116, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x116, 4) | inferred |
| 212 | 0x41ce74 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 213 | 0x41ce74 | (unique, 0x100001bc, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000f4, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 214 | 0x41ce74 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 215 | 0x41ce74 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 216 | 0x41ce78 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 217 | 0x41ce78 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x118, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x118, 4) | inferred |
| 218 | 0x41ce78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x118, 4) | inferred |
| 219 | 0x41ce78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x118, 4) | inferred |
| 220 | 0x41ce78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x118, 4) | inferred |
| 221 | 0x41ce78 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x118, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x118, 4) | inferred |
| 222 | 0x41ce78 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x118, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x118, 4) | inferred |
| 223 | 0x41ce78 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x118, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x118, 4) | inferred |
| 224 | 0x41ce88 | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 225 | 0x41ce8c | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x2, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 226 | 0x41ce8c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x120, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x120, 4) | inferred |
| 227 | 0x41ce8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x120, 4) | inferred |
| 228 | 0x41ce8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x120, 4) | inferred |
| 229 | 0x41ce8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x120, 4) | inferred |
| 230 | 0x41ce8c | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x120, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x120, 4) | inferred |
| 231 | 0x41ce8c | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x120, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x120, 4) | inferred |
| 232 | 0x41ce8c | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x120, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x120, 4) | inferred |
| 233 | 0x41ce90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 234 | 0x41ce90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x122, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x122, 4) | inferred |
| 235 | 0x41ce90 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x122, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x122, 4) | inferred |
| 236 | 0x41ce90 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x122, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x122, 4) | inferred |
| 237 | 0x41ce90 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x122, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x122, 4) | inferred |
| 238 | 0x41ce90 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 239 | 0x41ce90 | (unique, 0x100001d4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000104, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 240 | 0x41ce90 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 241 | 0x41ce90 | (unique, 0xc000, 8) = ptradd((unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 242 | 0x41ce94 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 243 | 0x41ce94 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x124, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x124, 4) | inferred |
| 244 | 0x41ce94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x124, 4) | inferred |
| 245 | 0x41ce94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x124, 4) | inferred |
| 246 | 0x41ce94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x124, 4) | inferred |
| 247 | 0x41ce94 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x124, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x124, 4) | inferred |
| 248 | 0x41ce94 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x124, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x124, 4) | inferred |
| 249 | 0x41ce94 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x124, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x124, 4) | inferred |
| 250 | 0x41cea4 | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 251 | 0x41cea8 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x3, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 252 | 0x41cea8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12e, 4) | inferred |
| 253 | 0x41cea8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | inferred |
| 254 | 0x41cea8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | inferred |
| 255 | 0x41cea8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | inferred |
| 256 | 0x41cea8 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x12e, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x12e, 4) | inferred |
| 257 | 0x41cea8 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x12e, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x12e, 4) | inferred |
| 258 | 0x41cea8 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x12e, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x12e, 4) | inferred |
| 259 | 0x41ceac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 260 | 0x41ceac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x130, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x130, 4) | inferred |
| 261 | 0x41ceac | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x130, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x130, 4) | inferred |
| 262 | 0x41ceac | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x130, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x130, 4) | inferred |
| 263 | 0x41ceac | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x130, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x130, 4) | inferred |
| 264 | 0x41ceac | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 265 | 0x41ceac | (unique, 0x100001ec, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000114, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 266 | 0x41ceac | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 267 | 0x41ceac | (unique, 0xc000, 8) = ptradd((unique, 0x100001f4, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 268 | 0x41ceb0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 269 | 0x41ceb0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x132, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x132, 4) | inferred |
| 270 | 0x41ceb0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | inferred |
| 271 | 0x41ceb0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | inferred |
| 272 | 0x41ceb0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | inferred |
| 273 | 0x41ceb0 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x132, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x132, 4) | inferred |
| 274 | 0x41ceb0 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x132, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x132, 4) | inferred |
| 275 | 0x41ceb0 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x132, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x132, 4) | inferred |
| 276 | 0x41cec0 | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 277 | 0x41cec4 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x4, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 278 | 0x41cec4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x13a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x13a, 4) | inferred |
| 279 | 0x41cec4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13a, 4) | inferred |
| 280 | 0x41cec4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13a, 4) | inferred |
| 281 | 0x41cec4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13a, 4) | inferred |
| 282 | 0x41cec4 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x13a, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x13a, 4) | inferred |
| 283 | 0x41cec4 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x13a, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x13a, 4) | inferred |
| 284 | 0x41cec4 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x13a, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x13a, 4) | inferred |
| 285 | 0x41cec8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 286 | 0x41cec8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x13c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x13c, 4) | inferred |
| 287 | 0x41cec8 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x13c, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x13c, 4) | inferred |
| 288 | 0x41cec8 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x13c, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x13c, 4) | inferred |
| 289 | 0x41cec8 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x13c, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x13c, 4) | inferred |
| 290 | 0x41cec8 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 291 | 0x41cec8 | (unique, 0x10000204, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000124, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 292 | 0x41cec8 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 293 | 0x41cec8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020c, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 294 | 0x41cecc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 295 | 0x41cecc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x13e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x13e, 4) | inferred |
| 296 | 0x41cecc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13e, 4) | inferred |
| 297 | 0x41cecc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13e, 4) | inferred |
| 298 | 0x41cecc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13e, 4) | inferred |
| 299 | 0x41cecc | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x13e, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x13e, 4) | inferred |
| 300 | 0x41cecc | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x13e, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x13e, 4) | inferred |
| 301 | 0x41cecc | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x13e, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x13e, 4) | inferred |
| 302 | 0x41cedc | (register, 0x4018, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 303 | 0x41cee0 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x4018, 8), (const, 0x5, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 304 | 0x41cee0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x146, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x146, 4) | inferred |
| 305 | 0x41cee0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x146, 4) | inferred |
| 306 | 0x41cee0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x146, 4) | inferred |
| 307 | 0x41cee0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x146, 4) | inferred |
| 308 | 0x41cee0 | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x146, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x146, 4) | inferred |
| 309 | 0x41cee0 | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x146, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x146, 4) | inferred |
| 310 | 0x41cee0 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x146, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x146, 4) | inferred |
| 311 | 0x41cee8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 312 | 0x41ceec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 313 | 0x41ceec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x159, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x159, 4) | inferred |
| 314 | 0x41ceec | (ram, 0x9bd558, 8) = indirect((ram, 0x9bd558, 8), (const, 0x159, 4)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8), (const, 0x159, 4) | inferred |
| 315 | 0x41ceec | (ram, 0x9bd560, 8) = indirect((ram, 0x9bd560, 8), (const, 0x159, 4)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8), (const, 0x159, 4) | inferred |
| 316 | 0x41ceec | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x159, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x159, 4) | inferred |
| 317 | 0x41ceec | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 318 | 0x41ceec | (unique, 0x1000021c, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000134, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 319 | 0x41ceec | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 320 | 0x41ceec | (unique, 0xc000, 8) = ptradd((unique, 0x10000224, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 321 | 0x41cef0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000284, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (unique, 0x10000284, 8), (const, 0x3, 8) | inferred |
| 322 | 0x41cef0 | if ((unique, 0x2400, 1)) goto (ram, 0x41cd2c, 1) |  | (ram, 0x41cd2c, 1), (unique, 0x2400, 1) | inferred |
| 323 | 0x41cef0 | (unique, 0x10000274, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x41cef0 | (unique, 0x10000284, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000284, 8) | (register, 0x4098, 8) | inferred |
| 325 | 0x41cef4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 326 | 0x41cef4 | (ram, 0x9bd558, 8) = copy((ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8) | inferred |
| 327 | 0x41cef4 | (ram, 0x9bd560, 8) = copy((ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8) | inferred |
| 328 | 0x41cef4 | (ram, 0x9bd568, 8) = copy((ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8) | inferred |
| 329 | 0x41cf10 | return  |  | (const, 0x0, 8) | inferred |
| 330 | 0x41cf10 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 331 | 0x41cf10 | (ram, 0x9bd558, 8) = copy((ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8) | inferred |
| 332 | 0x41cf10 | (ram, 0x9bd560, 8) = copy((ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8) | inferred |
| 333 | 0x41cf10 | (ram, 0x9bd568, 8) = copy((ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8) | inferred |
| 334 | 0x41cf10 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 335 | 0x41cf10 | (ram, 0x9bd558, 8) = copy((ram, 0x9bd558, 8)) | (ram, 0x9bd558, 8) | (ram, 0x9bd558, 8) | inferred |
| 336 | 0x41cf10 | (ram, 0x9bd560, 8) = copy((ram, 0x9bd560, 8)) | (ram, 0x9bd560, 8) | (ram, 0x9bd560, 8) | inferred |
| 337 | 0x41cf10 | (ram, 0x9bd568, 8) = copy((ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8) | inferred |
| 338 | 0x41cf10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x41ccd4\n0x41cd28"]
    BB1["Block 1\n0x41cd2c\n0x41cd4c"]
    BB2["Block 2\n0x41cd50\n0x41cd58"]
    BB3["Block 3\n0x41cd58\n0x41cd58"]
    BB4["Block 4\n0x41cd58\n0x41cd84"]
    BB5["Block 5\n0x41cd88\n0x41cd8c"]
    BB6["Block 6\n0x41cef4\n0x41cf10"]
    BB7["Block 7\n0x41cd90\n0x41cdb0"]
    BB8["Block 8\n0x41cdb4\n0x41cdd4"]
    BB9["Block 9\n0x41cdd8\n0x41cde0"]
    BB10["Block 10\n0x41cde4\n0x41cdec"]
    BB11["Block 11\n0x41cdf8\n0x41cdf8"]
    BB12["Block 12\n0x41cdf0\n0x41cdf4"]
    BB13["Block 13\n0x41cdfc\n0x41ce00"]
    BB14["Block 14\n0x41ce04\n0x41ce0c"]
    BB15["Block 15\n0x41ce10\n0x41ce2c"]
    BB16["Block 16\n0x41ce30\n0x41cef0"]
    BB17["Block 17\n0x41cef4\n0x41cf10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ccd4 | 0x41cd28 | 0 | 1 |
| 1 | 0x41cd2c | 0x41cd4c | 2 | 2 |
| 2 | 0x41cd50 | 0x41cd58 | 1 | 2 |
| 3 | 0x41cd58 | 0x41cd58 | 1 | 1 |
| 4 | 0x41cd58 | 0x41cd84 | 2 | 1 |
| 5 | 0x41cd88 | 0x41cd8c | 2 | 2 |
| 6 | 0x41cef4 | 0x41cf10 | 1 | 0 |
| 7 | 0x41cd90 | 0x41cdb0 | 1 | 2 |
| 8 | 0x41cdb4 | 0x41cdd4 | 1 | 1 |
| 9 | 0x41cdd8 | 0x41cde0 | 2 | 2 |
| 10 | 0x41cde4 | 0x41cdec | 1 | 2 |
| 11 | 0x41cdf8 | 0x41cdf8 | 1 | 1 |
| 12 | 0x41cdf0 | 0x41cdf4 | 1 | 1 |
| 13 | 0x41cdfc | 0x41ce00 | 2 | 1 |
| 14 | 0x41ce04 | 0x41ce0c | 2 | 2 |
| 15 | 0x41ce10 | 0x41ce2c | 1 | 1 |
| 16 | 0x41ce30 | 0x41cef0 | 2 | 2 |
| 17 | 0x41cef4 | 0x41cf10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x41ccd4\n0x41cd2b"]
    BB1["Block 1\n0x41cd2c\n0x41cd4f"]
    BB2["Block 2\n0x41cd50\n0x41cd87"]
    BB3["Block 3\n0x41cd88\n0x41cd8f"]
    BB4["Block 4\n0x41cd90\n0x41cdb3"]
    BB5["Block 5\n0x41cdb4\n0x41cdd7"]
    BB6["Block 6\n0x41cdd8\n0x41cde3"]
    BB7["Block 7\n0x41cde4\n0x41cdef"]
    BB8["Block 8\n0x41cdf0\n0x41cdf7"]
    BB9["Block 9\n0x41cdf8\n0x41cdfb"]
    BB10["Block 10\n0x41cdfc\n0x41ce03"]
    BB11["Block 11\n0x41ce04\n0x41ce0f"]
    BB12["Block 12\n0x41ce10\n0x41ce2f"]
    BB13["Block 13\n0x41ce30\n0x41cef3"]
    BB14["Block 14\n0x41cef4\n0x41cf13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ccd4 | 0x41cd2b | 22 |
| 1 | 0x41cd2c | 0x41cd4f | 9 |
| 2 | 0x41cd50 | 0x41cd87 | 14 |
| 3 | 0x41cd88 | 0x41cd8f | 2 |
| 4 | 0x41cd90 | 0x41cdb3 | 9 |
| 5 | 0x41cdb4 | 0x41cdd7 | 9 |
| 6 | 0x41cdd8 | 0x41cde3 | 3 |
| 7 | 0x41cde4 | 0x41cdef | 3 |
| 8 | 0x41cdf0 | 0x41cdf7 | 2 |
| 9 | 0x41cdf8 | 0x41cdfb | 1 |
| 10 | 0x41cdfc | 0x41ce03 | 2 |
| 11 | 0x41ce04 | 0x41ce0f | 3 |
| 12 | 0x41ce10 | 0x41ce2f | 8 |
| 13 | 0x41ce30 | 0x41cef3 | 49 |
| 14 | 0x41cef4 | 0x41cf13 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 9 | 14 |
| 14 | 15 |
| 7 | 16 |
| 5 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (ram, 0x41cf84, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_GamepadUpdate["AND_GamepadUpdate"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> AND_GamepadUpdate
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    AND_GamepadUpdate -->|"call"| CallIntMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    AND_GamepadUpdate -->|"call"| CallIntMethod_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    AND_GamepadUpdate -->|"call"| OS_ApplicationEvent_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    AND_GamepadUpdate -->|"call"| CallIntMethod_callee
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_GamepadUpdate -->|"call"| LIB_InputEvent_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GamepadUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    AND_GamepadUpdate -->|"call"| CallFloatMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41cd2c` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41cd3c` | No | Yes | CallIntMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41cd64` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41cd74` | No | Yes | CallIntMethod |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41cd84` | No | Yes | OS_ApplicationEvent |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41cd90` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41cda0` | No | Yes | CallIntMethod |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41ce00` | No | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ce30` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41ce44` | No | Yes | CallFloatMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ce5c` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41ce70` | No | Yes | CallFloatMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ce78` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41ce8c` | No | Yes | CallFloatMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ce94` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41cea8` | No | Yes | CallFloatMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41ceb0` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41cec4` | No | Yes | CallFloatMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41cecc` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41cee0` | No | Yes | CallFloatMethod |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf88` | — | — | INDIRECTION | No | Yes |
| `0x8a0e60` | — | — | DATA | No | Yes |
| `0x41f418` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
