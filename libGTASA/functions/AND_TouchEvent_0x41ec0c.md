# Function: `AND_TouchEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ec0c` |
| **Signature** | `void AND_TouchEvent(int actionType, int trackNum, int x, int y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x41ec0c` .. `0x41ef43` |

## Function Metadata

**Comment:**

ANDPointing.cpp:38
DWARF DIE: 23ab62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ec0c
 * Signature: void AND_TouchEvent(int actionType, int trackNum, int x, int y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: LIB_InputEvent @ 0x41cf84 | (global)
 * TYPE: int | int
 * TYPE: AND_TouchPoint * | AND_TouchPoint
 * TYPE: double | double
 * TYPE: bool | bool
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* ANDPointing.cpp:38
   DWARF DIE: 23ab62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_TouchEvent(int actionType,int trackNum,int x,int y)

{
  bool bVar1;
  AND_TouchPoint *pAVar2;
  double dVar3;
  timeval local_98;
  double local_88;
  ulonglong local_80;
  uint local_78;
  timeval local_70;
  
                    /* Unresolved local var: bool sendButton@[???] */
  if (actionType == 1) {
LAB_0041ec58:
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    Points[trackNum].state = OSPS_ButtonReleased;
    gettimeofday(&local_98,(__timezone_ptr_t)0x0);
    if ((CONCAT44(local_98.tv_usec._4_4_,(int)local_98.tv_usec) < 0xf4241) &&
       (-1 < local_98.tv_usec._4_4_)) {
      dVar3 = (double)CONCAT44(local_98.tv_usec._4_4_,(int)local_98.tv_usec) / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar3 = (OS_TimeAccurate::last_current_time -
              (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time =
         dVar3 + (double)CONCAT44(local_98.tv_sec._4_4_,(int)local_98.tv_sec);
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
    Points[trackNum].clickTime[Points[trackNum].clickIndex] =
         (float)(OS_TimeAccurate::last_current_time - base_time);
    Points[trackNum].clickIndex = (uint)(Points[trackNum].clickIndex == 0);
  }
  else {
    if (actionType != 2) {
      if (actionType != 4) {
        bVar1 = false;
        goto LAB_0041ed64;
      }
      goto LAB_0041ec58;
    }
    Points[trackNum].x = -1;
    Points[trackNum].y = -1;
    Points[trackNum].state = OSPS_ButtonPressed;
  }
  bVar1 = true;
LAB_0041ed64:
  pAVar2 = Points + trackNum;
  local_98.tv_sec._4_4_ = pAVar2->x;
  local_98.tv_usec._0_4_ = Points[trackNum].y;
  if ((local_98.tv_sec._4_4_ != x) || ((int)local_98.tv_usec != y)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: OS_PointerMoveEventInfo info@[???]
                       Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    local_88 = (double)CONCAT44(local_88._4_4_,y);
    local_98.tv_sec._0_4_ = trackNum;
    local_98.tv_usec._4_4_ = x;
    gettimeofday(&local_70,(__timezone_ptr_t)0x0);
    if ((local_70.tv_usec < 0xf4241) && (-1 < local_70.tv_usec)) {
      dVar3 = (double)local_70.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar3 = (OS_TimeAccurate::last_current_time -
              (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    dVar3 = dVar3 + (double)local_70.tv_sec;
    if (5.0 < dVar3 - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = dVar3;
    }
    OS_TimeAccurate::last_current_time = dVar3;
    pAVar2->x = x;
    Points[trackNum].y = y;
                    /* Begin: inline void LIB_InputEvent(OSEventType type, void * data)
                       Begin: inline void HandleMove(ButtonContainer<3> * this, int newX, int newY,
                       float force) */
    local_80 = dVar3 - base_time;
    pointers[trackNum].systemX = x;
    pointers[trackNum].systemY = y;
    local_78 = 0;
    pointers[trackNum].systemForce = 0.0;
    OS_ApplicationEvent(OSET_PointerMove,&local_98);
  }
  if (bVar1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: OS_PointerButtonEventInfo info@[???] */
    local_98.tv_usec._4_4_ = Points[trackNum].y;
    local_98.tv_usec._0_4_ = pAVar2->x;
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    local_98.tv_sec._4_4_ = 0;
    local_98.tv_sec._0_4_ = trackNum;
    local_80._4_4_ = Points[trackNum].state;
    gettimeofday(&local_70,(__timezone_ptr_t)0x0);
    if ((local_70.tv_usec < 0xf4241) && (-1 < local_70.tv_usec)) {
      dVar3 = (double)local_70.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar3 = (OS_TimeAccurate::last_current_time -
              (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time = dVar3 + (double)local_70.tv_sec;
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
    local_80 = (double)((ulong)(uint)local_80._4_4_ << 0x20);
    local_88 = OS_TimeAccurate::last_current_time - base_time;
    LIB_InputEvent(OSET_PointerButton,&local_98);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ec3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x41ec44` | **CBRANCH** | `` | `(ram, 0x41ec58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41ec48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x41ec4c` | **CBRANCH** | `` | `(ram, 0x41ed30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41ec50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 5 | `0x41ec54` | **CBRANCH** | `` | `(ram, 0x41ed5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41ec64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41ec6c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x41ec70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x41ec70` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41ec70` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41ec70` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41ec70` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41ec70` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x41ec70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41ec74` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 16 | `0x41ec74` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41ec74` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41ec74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41ec74` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41ec78` | **PIECE** | `(unique, 0x10000097, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 29 | `0x41ec7c` | **PIECE** | `(unique, 0x1000008f, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 30 | `0x41ec84` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x1000008f, 8)` | P-code operation |
| 31 | `0x41ec88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000097, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 32 | `0x41ec88` | **CBRANCH** | `` | `(ram, 0x41eca4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x41ec8c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffff74, 4)` | Signed integer less-than (<) |
| 34 | `0x41ec8c` | **CBRANCH** | `` | `(ram, 0x41eca4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x41ec98` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x10000097, 8)` | P-code operation |
| 36 | `0x41ec9c` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 37 | `0x41eca0` | **BRANCH** | `` | `(ram, 0x41ecc4, 1)` | Unconditional jump to target address |
| 38 | `0x41ecb4` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 39 | `0x41ecb8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x10000364, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x41ecb8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 41 | `0x41ecb8` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 42 | `0x41ecbc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 43 | `0x41ecc0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 44 | `0x41ecc4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x41eccc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 46 | `0x41ecd0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x41ecd0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x41ecd0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x41ecd0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x41ecd8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 51 | `0x41ece8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 52 | `0x41ece8` | **CBRANCH** | `` | `(ram, 0x41ecf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x41ecec` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 54 | `0x41ecf0` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x41ed08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x41ed08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x41ed08` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x41ed08` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000114, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x41ed08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x41ed0c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 61 | `0x41ed10` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 62 | `0x41ed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x41ed18` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41ed18` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41ed18` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41ed18` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x41ed18` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x41ed18` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x41ed18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x41ed1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x41ed1c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x41ed1c` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x10000124, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x41ed1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x41ed20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x41ed28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 76 | `0x41ed28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x41ed28` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41ed28` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41ed28` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41ed28` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x41ed28` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x10000134, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x41ed28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x41ed2c` | **BRANCH** | `` | `(ram, 0x41ed54, 1)` | Unconditional jump to target address |
| 84 | `0x41ed44` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x41ed44` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b4, 8), (unique, 0x10000304, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x41ed44` | **INT_SEXT** | `(unique, 0x10000304, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x41ed44` | **INT_SEXT** | `(unique, 0x1000030c, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x41ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 89 | `0x41ed4c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41ed4c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41ed4c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41ed4c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x41ed4c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x41ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 95 | `0x41ed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 96 | `0x41ed50` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41ed50` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x41ed50` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x41ed50` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x41ed50` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x41ed50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x41ed54` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x41ed54` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x41ed54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x41ed54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x41ed54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x41ed54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x41ed54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x41ed54` | **COPY** | `(unique, 0x100000a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x41ed54` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x41ed54` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x41ed58` | **BRANCH** | `` | `(ram, 0x41ed64, 1)` | Unconditional jump to target address |
| 119 | `0x41ed5c` | **COPY** | `(unique, 0x100000a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x41ed64` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x41ed64` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x41ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x41ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x41ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x41ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x41ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x41ed64` | **MULTIEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a8, 1), (unique, 0x100000a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x41ed64` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x41ed70` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x41ed70` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x41ed74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 132 | `0x41ed74` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x41ed7c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 134 | `0x41ed7c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x41ed7c` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x41ed7c` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x41ed80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 138 | `0x41ed84` | **CBRANCH** | `` | `(ram, 0x41ed90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x41ed88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 140 | `0x41ed8c` | **CBRANCH** | `` | `(ram, 0x41ee60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x41ed90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x41eda0` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x41eda0` | **PIECE** | `(unique, 0x10000368, 8)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 144 | `0x41eda0` | **CAST** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 145 | `0x41eda4` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 146 | `0x41eda4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41eda4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000034c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x49300, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000354, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41eda4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41eda4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41eda4` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 157 | `0x41eda4` | **COPY** | `(unique, 0x10000354, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 158 | `0x41edb4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff90, 8)` | P-code operation |
| 159 | `0x41edb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 160 | `0x41edb8` | **CBRANCH** | `` | `(ram, 0x41edd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 161 | `0x41edbc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8)` | Signed integer less-than (<) |
| 162 | `0x41edbc` | **CBRANCH** | `` | `(ram, 0x41edd4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 163 | `0x41edc8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff98, 8)` | P-code operation |
| 164 | `0x41edcc` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 165 | `0x41edd0` | **BRANCH** | `` | `(ram, 0x41edf4, 1)` | Unconditional jump to target address |
| 166 | `0x41ede4` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 167 | `0x41ede8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x10000370, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x41ede8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 169 | `0x41ede8` | **CAST** | `(unique, 0x10000370, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 170 | `0x41edec` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 171 | `0x41edf0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 172 | `0x41edf4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x41edfc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 174 | `0x41ee08` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 175 | `0x41ee14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 176 | `0x41ee14` | **CBRANCH** | `` | `(ram, 0x41ee1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x41ee14` | **COPY** | `(unique, 0x10000334, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 178 | `0x41ee18` | **COPY** | `(unique, 0x1000033c, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 179 | `0x41ee1c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(unique, 0x10000334, 8), (unique, 0x1000033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x41ee24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x4010, 4)` | Store value to memory address |
| 181 | `0x41ee24` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(unique, 0x10000324, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41ee24` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41ee24` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41ee24` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x41ee24` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 186 | `0x41ee28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4018, 4)` | Store value to memory address |
| 187 | `0x41ee28` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41ee28` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41ee28` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x41ee44` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 191 | `0x41ee48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x41ee4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 193 | `0x41ee4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 194 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41ee4c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41ee4c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x41ee4c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x41ee4c` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x10000154, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x41ee4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000294, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x41ee4c` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000164, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x41ee4c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002a4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x41ee54` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x41ee58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x41ee58` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41ee58` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x41ee58` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x41ee58` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x41ee58` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000174, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x41ee58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x41ee5c` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x3, 4), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x41ee5c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41ee5c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41ee5c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41ee60` | **CBRANCH** | `` | `(ram, 0x41ef24, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 228 | `0x41ee60` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x41ee60` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x41ee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x41ee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x41ee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x41ee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x41ee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x41ee60` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x41ee6c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 237 | `0x41ee6c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 238 | `0x41ee6c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x41ee6c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x9b4ebc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x41ee6c` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x41ee6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x41ee6c` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x41ee6c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x41ee70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 245 | `0x41ee70` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x41ee74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x41ee7c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x41ee80` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x41ee88` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 250 | `0x41ee88` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41ee88` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000350, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x47c00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000358, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41ee88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000035c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41ee88` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41ee88` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 264 | `0x41ee88` | **COPY** | `(unique, 0x10000358, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 265 | `0x41ee88` | **COPY** | `(unique, 0x1000035c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 266 | `0x41ee98` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff90, 8)` | P-code operation |
| 267 | `0x41ee9c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 268 | `0x41ee9c` | **CBRANCH** | `` | `(ram, 0x41eeb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 269 | `0x41eea0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8)` | Signed integer less-than (<) |
| 270 | `0x41eea0` | **CBRANCH** | `` | `(ram, 0x41eeb8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x41eeac` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff98, 8)` | P-code operation |
| 272 | `0x41eeb0` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 273 | `0x41eeb4` | **BRANCH** | `` | `(ram, 0x41eed8, 1)` | Unconditional jump to target address |
| 274 | `0x41eec8` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 275 | `0x41eecc` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x10000374, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x41eecc` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 277 | `0x41eecc` | **CAST** | `(unique, 0x10000374, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 278 | `0x41eed0` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 279 | `0x41eed4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 280 | `0x41eed8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x41eee0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 282 | `0x41eeec` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 283 | `0x41eef8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 284 | `0x41eef8` | **CBRANCH** | `` | `(ram, 0x41ef00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x41eefc` | **COPY** | `(unique, 0x1000032c, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 286 | `0x41ef00` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x1000032c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x41ef0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x41ef10` | **INT_LEFT** | `(unique, 0x1000037c, 8)` | `(unique, 0x100000ac, 8), (const, 0x20, 4)` | Left bit shift |
| 289 | `0x41ef10` | **INT_ZEXT** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000378, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x41ef10` | **CAST** | `(unique, 0x10000378, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 291 | `0x41ef10` | **CAST** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 292 | `0x41ef18` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 293 | `0x41ef20` | **CALL** | `` | `(ram, 0x41cf84, 8), (const, 0x4, 4), (unique, 0x23700, 8)` | Direct function call |
| 294 | `0x41ef20` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41ef20` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5000, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41ef20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41ef20` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x41ef24` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x41ef24` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x41ef24` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x41ef40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 308 | `0x41ef40` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 309 | `0x41ef40` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 310 | `0x41ef40` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| actionType | (register, 0x4000, 4) | ? | — | 49 | 74 | 25 |
| pAVar2 | (register, 0x40c8, 8) | ? | — | 1747 | 1786 | 39 |
| dVar3 | (register, 0x5000, 8) | ? | — | 351 | 1806 | 1455 |
| dVar3 | (register, 0x5020, 8) | ? | — | 154 | 1241 | 1087 |
| dVar3 | (register, 0x5020, 8) | ? | — | 143 | 1241 | 1098 |
| dVar3 | (register, 0x5020, 8) | ? | — | 703 | 1241 | 538 |
| dVar3 | (register, 0x5020, 8) | ? | — | 351 | 1239 | 888 |
| dVar3 | (register, 0x5020, 8) | ? | — | 340 | 1239 | 899 |
| dVar3 | (register, 0x5020, 8) | ? | — | 676 | 1239 | 563 |
| dVar3 | (register, 0x5020, 8) | ? | — | 526 | 1237 | 711 |
| dVar3 | (register, 0x5020, 8) | ? | — | 515 | 1237 | 722 |
| dVar3 | (register, 0x5020, 8) | ? | — | 649 | 1237 | 588 |
| trackNum | (register, 0x4008, 4) | ? | — | 95 | 1809 | 1714 |
| x | (register, 0x4010, 4) | ? | — | 260 | 1810 | 1550 |
| bVar1 | (unique, 0x100000a5, 1) | ? | — | 434 | 1681 | 1247 |
| bVar1 | (unique, 0x100000a7, 1) | ? | — | 1681 | 1683 | 2 |
| bVar1 | (unique, 0x100000a8, 1) | ? | — | 1681 | 1684 | 3 |
| y | (register, 0x4018, 4) | ? | — | 271 | 1526 | 1255 |
| local_98 | (unique, 0x47c00, 4) | ? | — | 441 | 1519 | 1078 |
| local_98 | (unique, 0x10000354, 4) | ? | — | 1517 | 1810 | 293 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 1516 | 1516 | 0 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 130 | 1516 | 1386 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 1517 | 1518 | 1 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 1518 | 1518 | 0 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 1519 | 1520 | 1 |
| local_98 | (stack, 0xffffffffffffff74, 4) | ? | — | 1520 | 1520 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1549 | 1557 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1549 | 1556 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1556 | 1557 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1555 | 1557 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 427 | 1551 | 1124 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1551 | 1555 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1552 | 1555 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1552 | 1553 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1553 | 1553 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1558 | 1566 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1558 | 1565 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1565 | 1566 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1559 | 1566 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 317 | 1560 | 1243 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1560 | 1564 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1561 | 1564 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 492 | 1561 | 1069 |
| local_88 | (register, 0x5000, 8) | ? | — | 577 | 1531 | 954 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1527 | 1535 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1527 | 1534 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1534 | 1535 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1525 | 1535 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1528 | 1815 | 287 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1528 | 1529 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1529 | 1533 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1530 | 1533 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1530 | 1530 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1531 | 1531 | 0 |
| local_80 | (register, 0x5000, 8) | ? | — | 406 | 1542 | 1136 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1540 | 1548 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1540 | 1547 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1547 | 1548 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1546 | 1548 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1542 | 1546 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1538 | 1546 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1544 | 1819 | 275 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1544 | 1544 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| actionType | int | 1 |
| trackNum | int | 1 |
| x | int | 1 |
| y | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar3 | (register, 0x5020, 8) | 0x41ecc4 | FLOAT_ADD@0x41eccc |
| dVar3 | (register, 0x5020, 8) | 0x41edf4 | FLOAT_ADD@0x41edfc |
| dVar3 | (register, 0x5020, 8) | 0x41eed8 | FLOAT_ADD@0x41eee0 |
| bVar1 | (unique, 0x100000a5, 1) | 0x41ed64 | CBRANCH@0x41ee60 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41ed54 | MULTIEQUAL@0x41ed64 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41ed64 | MULTIEQUAL@0x41ee60 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41ee60 | INDIRECT@0x41ee88 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ed54 | MULTIEQUAL@0x41ed64 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ed64 | INDIRECT@0x41eda4, MULTIEQUAL@0x41ee60 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ee60 | INDIRECT@0x41ee88 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41ed54 | MULTIEQUAL@0x41ed64 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41ed64 | SUBPIECE@0x41eda0, MULTIEQUAL@0x41ee60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41ee60 | INDIRECT@0x41ee88 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41ed54 | MULTIEQUAL@0x41ed64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41ed64 | MULTIEQUAL@0x41ee60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41ee60 | SUBPIECE@0x41ee80 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 151

## Decompiler AST

Nodes: 654 | Edges: 653

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ec0c | — |
| block_1 | BlockNode | B1 | 0x41ec48 | — |
| block_2 | BlockNode | B2 | 0x41ec50 | — |
| block_3 | BlockNode | B3 | 0x41ed5c | — |
| block_4 | BlockNode | B4 | 0x41ec58 | — |
| block_5 | BlockNode | B5 | 0x41ec8c | — |
| block_6 | BlockNode | B6 | 0x41eca4 | — |
| block_7 | BlockNode | B7 | 0x41ec90 | — |
| block_8 | BlockNode | B8 | 0x41ecc4 | — |
| block_9 | BlockNode | B9 | 0x41ecec | — |
| block_10 | BlockNode | B10 | 0x41ecf0 | — |
| block_11 | BlockNode | B11 | 0x41ed30 | — |
| block_12 | BlockNode | B12 | 0x41ed54 | — |
| block_13 | BlockNode | B13 | 0x41ed64 | — |
| block_14 | BlockNode | B14 | 0x41ed88 | — |
| block_15 | BlockNode | B15 | 0x41ed90 | — |
| block_16 | BlockNode | B16 | 0x41edbc | — |
| block_17 | BlockNode | B17 | 0x41edd4 | — |
| block_18 | BlockNode | B18 | 0x41edc0 | — |
| block_19 | BlockNode | B19 | 0x41edf4 | — |
| block_20 | BlockNode | B20 | 0x41ee18 | — |
| block_21 | BlockNode | B21 | 0x41ee1c | — |
| block_22 | BlockNode | B22 | 0x41ee60 | — |
| block_23 | BlockNode | B23 | 0x41ee64 | — |
| block_24 | BlockNode | B24 | 0x41eea0 | — |
| block_25 | BlockNode | B25 | 0x41eeb8 | — |
| block_26 | BlockNode | B26 | 0x41eea4 | — |
| block_27 | BlockNode | B27 | 0x41eed8 | — |
| block_28 | BlockNode | B28 | 0x41eefc | — |
| block_29 | BlockNode | B29 | 0x41ef00 | — |
| block_30 | BlockNode | B30 | 0x41ef24 | — |
| stmt_0 | StmtNode | assignment | 0x41ec3c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x41ec44 | 1 |
| expr_3 | ExprNode | None (ram, 0x41ec58, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ec48 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x41ec4c | 3 |
| expr_7 | ExprNode | None (ram, 0x41ed30, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41ec50 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x41ec54 | 5 |
| expr_11 | ExprNode | None (ram, 0x41ed5c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41ec64 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41ec6c | 7 |
| expr_15 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | store | 0x41ec70 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41ec70 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x65, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41ec70 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x65, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41ec70 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x65, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41ec70 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41ec70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_28 | StmtNode | assignment | 0x41ec70 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x41ec74 | 15 |
| expr_31 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41ec74 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x67, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41ec74 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x67, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41ec74 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x67, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41ec74 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41ec74 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x67, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41ec74 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x67, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41ec74 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x67, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41ec74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41ec74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41ec74 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41ec74 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41ec74 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41ec78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000097, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x41ec7c | 29 |
| expr_59 | ExprNode | (unique, 0x1000008f, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x41ec84 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41ec88 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000097, 8), (const, 0xf4241, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x41ec88 | 32 |
| expr_65 | ExprNode | None (ram, 0x41eca4, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41ec8c | 33 |
| expr_67 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffff, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x41ec8c | 34 |
| expr_69 | ExprNode | None (ram, 0x41eca4, 1), (unique, 0x30800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41ec98 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 8) (unique, 0x10000097, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41ec9c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x41eca0 | 37 |
| expr_75 | ExprNode | None (ram, 0x41ecc4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x41ecb4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (ram, 0x9b4f20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41ecb8 | 39 |
| expr_79 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x10000364, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41ecb8 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41ecb8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000364, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41ecbc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 8) (ram, 0x9b4f20, 8), (register, 0x5060, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41ecc0 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41ecc4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41eccc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41ecd0 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41ecd0 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41ecd0 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41ecd0 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41ecd8 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41ece8 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0x4014000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x41ece8 | 52 |
| expr_105 | ExprNode | None (ram, 0x41ecf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41ecec | 53 |
| expr_107 | ExprNode | (unique, 0x10000344, 8) (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41ecf0 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (unique, 0x10000344, 8) | — | — |
| stmt_110 | StmtNode | load | 0x41ed08 | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41ed08 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41ed08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x41ed08 | 58 |
| expr_117 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000114, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x41ed08 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41ed0c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41ed10 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x41ed18 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41ed18 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4f20, 8) (register, 0x5000, 8), (const, 0xdd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41ed18 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xdd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41ed18 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0xdd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41ed18 | 66 |
| expr_133 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41ed18 | 67 |
| expr_135 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000144, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x41ed18 | 68 |
| expr_137 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41ed18 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | load | 0x41ed1c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41ed1c | 71 |
| expr_143 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41ed1c | 72 |
| expr_145 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000124, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x41ed1c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41ed20 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | store | 0x41ed28 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41ed28 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x41ed28 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0xed, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41ed28 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0xed, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41ed28 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0xed, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41ed28 | 80 |
| expr_161 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41ed28 | 81 |
| expr_163 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000134, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x41ed28 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x41ed2c | 83 |
| expr_167 | ExprNode | None (ram, 0x41ed54, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x41ed44 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41ed44 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b4, 8), (unique, 0x10000304, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x41ed44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000304, 8) (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41ed44 | 87 |
| expr_175 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | store | 0x41ed4c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41ed4c | 89 |
| expr_179 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x2d4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41ed4c | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x2d4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41ed4c | 91 |
| expr_183 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x2d4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41ed4c | 92 |
| expr_185 | ExprNode | (unique, 0x10000314, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41ed4c | 93 |
| expr_187 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x41ed4c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | store | 0x41ed50 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41ed50 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x2d6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41ed50 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x2d6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41ed50 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x2d6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41ed50 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41ed50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (co... | — | — |
| stmt_202 | StmtNode | assignment | 0x41ed50 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41ed54 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41ed54 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x41ed54 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x41ed54 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x41ed54 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x41ed54 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x41ed54 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x41ed54 | 109 |
| expr_219 | ExprNode | (unique, 0x100000a8, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x41ed54 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x41ed54 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41ed54 | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41ed54 | 113 |
| expr_227 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41ed54 | 114 |
| expr_229 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41ed54 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41ed54 | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41ed54 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x41ed58 | 118 |
| expr_237 | ExprNode | None (ram, 0x41ed64, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x41ed5c | 119 |
| expr_239 | ExprNode | (unique, 0x100000a7, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x41ed64 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41ed64 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41ed64 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x41ed64 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x41ed64 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x41ed64 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x41ed64 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x41ed64 | 127 |
| expr_255 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x100000a8, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x41ed64 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41ed70 | 129 |
| expr_259 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x41ed70 | 130 |
| expr_261 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000bc, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_262 | StmtNode | load | 0x41ed74 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x41ed74 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ec, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x41ed7c | 133 |
| expr_267 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x41ed7c | 134 |
| expr_269 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9b4ebc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x41ed7c | 135 |
| expr_271 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100000c4, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x41ed7c | 136 |
| expr_273 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41ed80 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x41ed84 | 138 |
| expr_277 | ExprNode | None (ram, 0x41ed90, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x41ed88 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4018, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x41ed8c | 140 |
| expr_281 | ExprNode | None (ram, 0x41ee60, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x41ed90 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x41eda0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x41eda0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000368, 8) (stack, 0xffffffffffffff7c, 4), (register, 0x4018, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41eda0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000368, 8) | — | — |
| stmt_290 | StmtNode | call | 0x41eda4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x41eda4 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x12c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41eda4 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x12c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41eda4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000034c, 4), (const, 0x12c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41eda4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41eda4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x49300, 4), (const, 0x12c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x41eda4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000354, 4), (const, 0x12c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41eda4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x41eda4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x12c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41eda4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41eda4 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x12c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41eda4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000034c, 4) (register, 0x4008, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41eda4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000354, 4) (register, 0x4010, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41edb4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x41edb8 | 159 |
| expr_319 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x41edb8 | 160 |
| expr_321 | ExprNode | None (ram, 0x41edd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x41edbc | 161 |
| expr_323 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_324 | StmtNode | branch | 0x41edbc | 162 |
| expr_325 | ExprNode | None (ram, 0x41edd4, 1), (unique, 0x30800, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x41edc8 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x41edcc | 164 |
| expr_329 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x41edd0 | 165 |
| expr_331 | ExprNode | None (ram, 0x41edf4, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x41ede4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (ram, 0x9b4f20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x41ede8 | 167 |
| expr_335 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x10000370, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41ede8 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x41ede8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000370, 4) (register, 0x4040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41edec | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (ram, 0x9b4f20, 8), (register, 0x5060, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x41edf0 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x41edf4 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x41edfc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x41ee08 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x41ee14 | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (const, 0x4014000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x41ee14 | 176 |
| expr_353 | ExprNode | None (ram, 0x41ee1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x41ee14 | 177 |
| expr_355 | ExprNode | (unique, 0x10000334, 8) (ram, 0x9b4f28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x41ee18 | 178 |
| expr_357 | ExprNode | (unique, 0x1000033c, 8) (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x41ee1c | 179 |
| expr_359 | ExprNode | (ram, 0x9b4f28, 8) (unique, 0x10000334, 8), (unique, 0x1000033c, 8) | — | — |
| stmt_360 | StmtNode | store | 0x41ee24 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x4010, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x41ee24 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4f20, 8) (unique, 0x10000324, 8), (const, 0x183, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41ee24 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x183, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41ee24 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x183, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41ee24 | 184 |
| expr_369 | ExprNode | (unique, 0x100002f4, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x41ee24 | 185 |
| expr_371 | ExprNode | (unique, 0x10000324, 8) (register, 0x5000, 8) | — | — |
| stmt_372 | StmtNode | store | 0x41ee28 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4018, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41ee28 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x185, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41ee28 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x185, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41ee28 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x185, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x41ee44 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x41ee48 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_384 | StmtNode | store | 0x41ee4c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_386 | StmtNode | store | 0x41ee4c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41ee4c | 194 |
| expr_389 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x1a4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41ee4c | 195 |
| expr_391 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x1a6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41ee4c | 196 |
| expr_393 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x1a4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41ee4c | 197 |
| expr_395 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x1a6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41ee4c | 198 |
| expr_397 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x1a4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41ee4c | 199 |
| expr_399 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x1a6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41ee4c | 200 |
| expr_401 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x41ee4c | 201 |
| expr_403 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x41ee4c | 202 |
| expr_405 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000154, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x41ee4c | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000294, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x41ee4c | 204 |
| expr_409 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000164, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x41ee4c | 205 |
| expr_411 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002a4, 8), (const, 0x1c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x41ee54 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | store | 0x41ee58 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41ee58 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x1ae, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x41ee58 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x1ae, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41ee58 | 210 |
| expr_421 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x1ae, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41ee58 | 211 |
| expr_423 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x41ee58 | 212 |
| expr_425 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000174, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x41ee58 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | call | 0x41ee5c | 214 |
| expr_429 | ExprNode | None (ram, 0x329980, 8), (const, 0x3, 4), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x41ee5c | 215 |
| expr_431 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x1b0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41ee5c | 216 |
| expr_433 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x1b0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41ee5c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41ee5c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41ee5c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41ee5c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41ee5c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41ee5c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0x1b0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41ee5c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41ee5c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1b0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x41ee5c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x41ee5c | 226 |
| expr_453 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x1b0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x41ee60 | 227 |
| expr_455 | ExprNode | None (ram, 0x41ef24, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x41ee60 | 228 |
| expr_457 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x41ee60 | 229 |
| expr_459 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x41ee60 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x41ee60 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x41ee60 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x41ee60 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ec3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x41ec44 | if ((register, 0x108, 1)) goto (ram, 0x41ec58, 1) |  | (ram, 0x41ec58, 1), (register, 0x108, 1) | inferred |
| 2 | 0x41ec48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 3 | 0x41ec4c | if ((register, 0x108, 1)) goto (ram, 0x41ed30, 1) |  | (ram, 0x41ed30, 1), (register, 0x108, 1) | inferred |
| 4 | 0x41ec50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 5 | 0x41ec54 | if ((register, 0x108, 1)) goto (ram, 0x41ed5c, 1) |  | (ram, 0x41ed5c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x41ec64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 7 | 0x41ec6c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x41ec70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x41ec70 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x65, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x65, 4) | inferred |
| 10 | 0x41ec70 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x65, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x65, 4) | inferred |
| 11 | 0x41ec70 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x65, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x65, 4) | inferred |
| 12 | 0x41ec70 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 13 | 0x41ec70 | (unique, 0x1000021c, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x41ec70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 15 | 0x41ec74 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x41ec74 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x67, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x67, 4) | inferred |
| 17 | 0x41ec74 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x67, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x67, 4) | inferred |
| 18 | 0x41ec74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x67, 4) | inferred |
| 19 | 0x41ec74 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | inferred |
| 20 | 0x41ec74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x67, 4) | inferred |
| 21 | 0x41ec74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x67, 4) | inferred |
| 22 | 0x41ec74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x67, 4) | inferred |
| 23 | 0x41ec74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 24 | 0x41ec74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | inferred |
| 25 | 0x41ec74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x67, 4) | inferred |
| 26 | 0x41ec74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x67, 4) | inferred |
| 27 | 0x41ec74 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x67, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x67, 4) | inferred |
| 28 | 0x41ec78 | (unique, 0x10000097, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000097, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 29 | 0x41ec7c | (unique, 0x1000008f, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000008f, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 30 | 0x41ec84 | (register, 0x5000, 8) = int2float((unique, 0x1000008f, 8)) | (register, 0x5000, 8) | (unique, 0x1000008f, 8) | inferred |
| 31 | 0x41ec88 | (unique, 0x2800, 1) = int_sless((unique, 0x10000097, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (unique, 0x10000097, 8), (const, 0xf4241, 8) | inferred |
| 32 | 0x41ec88 | if ((unique, 0x2800, 1)) goto (ram, 0x41eca4, 1) |  | (ram, 0x41eca4, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x41ec8c | (unique, 0x30800, 1) = int_sless((const, 0xffffffff, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x30800, 1) | (const, 0xffffffff, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 34 | 0x41ec8c | if ((unique, 0x30800, 1)) goto (ram, 0x41eca4, 1) |  | (ram, 0x41eca4, 1), (unique, 0x30800, 1) | inferred |
| 35 | 0x41ec98 | (register, 0x5040, 8) = int2float((unique, 0x10000097, 8)) | (register, 0x5040, 8) | (unique, 0x10000097, 8) | inferred |
| 36 | 0x41ec9c | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 37 | 0x41eca0 | branch((ram, 0x41ecc4, 1)) |  | (ram, 0x41ecc4, 1) | inferred |
| 38 | 0x41ecb4 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 39 | 0x41ecb8 | (unique, 0x2b9100, 8) = int_zext((unique, 0x10000364, 4)) | (unique, 0x2b9100, 8) | (unique, 0x10000364, 4) | inferred |
| 40 | 0x41ecb8 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 41 | 0x41ecb8 | (unique, 0x10000364, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000364, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x41ecbc | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 43 | 0x41ecc0 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 44 | 0x41ecc4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 45 | 0x41eccc | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 46 | 0x41ecd0 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 47 | 0x41ecd0 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 48 | 0x41ecd0 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 49 | 0x41ecd0 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 50 | 0x41ecd8 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 51 | 0x41ece8 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 52 | 0x41ece8 | if ((unique, 0x2b00, 1)) goto (ram, 0x41ecf0, 1) |  | (ram, 0x41ecf0, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x41ecec | (unique, 0x10000344, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000344, 8) | (register, 0x5000, 8) | inferred |
| 54 | 0x41ecf0 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x10000344, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x10000344, 8) | inferred |
| 55 | 0x41ed08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x41ed08 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x41ed08 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 58 | 0x41ed08 | (unique, 0x1000022c, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000114, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x41ed08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0xc, 8) | inferred |
| 60 | 0x41ed0c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 61 | 0x41ed10 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 62 | 0x41ed18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x41ed18 | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0xdd, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0xdd, 4) | inferred |
| 64 | 0x41ed18 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xdd, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xdd, 4) | inferred |
| 65 | 0x41ed18 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xdd, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xdd, 4) | inferred |
| 66 | 0x41ed18 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 67 | 0x41ed18 | (unique, 0x1000023c, 8) = ptradd((unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x41ed18 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x10, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x10, 8) | inferred |
| 69 | 0x41ed18 | (unique, 0xc000, 8) = ptradd((unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 70 | 0x41ed1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x41ed1c | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 72 | 0x41ed1c | (unique, 0x10000254, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000124, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x41ed1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0xc, 8) | inferred |
| 74 | 0x41ed20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x41ed28 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 76 | 0x41ed28 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 77 | 0x41ed28 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xed, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xed, 4) | inferred |
| 78 | 0x41ed28 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xed, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xed, 4) | inferred |
| 79 | 0x41ed28 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xed, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xed, 4) | inferred |
| 80 | 0x41ed28 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 81 | 0x41ed28 | (unique, 0x10000264, 8) = ptradd((unique, 0x10000134, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000134, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x41ed28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0xc, 8) | inferred |
| 83 | 0x41ed2c | branch((ram, 0x41ed54, 1)) |  | (ram, 0x41ed54, 1) | inferred |
| 84 | 0x41ed44 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 85 | 0x41ed44 | (register, 0x4040, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0x10000304, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x100000b4, 8), (unique, 0x10000304, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x41ed44 | (unique, 0x10000304, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000304, 8) | (register, 0x4008, 4) | inferred |
| 87 | 0x41ed44 | (unique, 0x1000030c, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000030c, 8) | (register, 0x4008, 4) | inferred |
| 88 | 0x41ed4c | *((unique, 0x10000314, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xffffffff, 4) | exact |
| 89 | 0x41ed4c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x2d4, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x2d4, 4) | inferred |
| 90 | 0x41ed4c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x2d4, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x2d4, 4) | inferred |
| 91 | 0x41ed4c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x2d4, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x2d4, 4) | inferred |
| 92 | 0x41ed4c | (unique, 0x10000314, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x41ed4c | (unique, 0x1000031c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000031c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 94 | 0x41ed4c | *((unique, 0x1000031c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0xffffffff, 4) | exact |
| 95 | 0x41ed50 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 96 | 0x41ed50 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x2d6, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x2d6, 4) | inferred |
| 97 | 0x41ed50 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x2d6, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x2d6, 4) | inferred |
| 98 | 0x41ed50 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x2d6, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x2d6, 4) | inferred |
| 99 | 0x41ed50 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 100 | 0x41ed50 | (unique, 0x10000274, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x1c, 8)) | (unique, 0x10000274, 8) | (unique, 0x100000f4, 8), (unique, 0x1000030c, 8), (const, 0x1c, 8) | inferred |
| 101 | 0x41ed50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 102 | 0x41ed54 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 103 | 0x41ed54 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 104 | 0x41ed54 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 105 | 0x41ed54 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 106 | 0x41ed54 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 107 | 0x41ed54 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 108 | 0x41ed54 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 109 | 0x41ed54 | (unique, 0x100000a8, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a8, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x41ed54 | (ram, 0x9b4f08, 8) = phi((ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | inferred |
| 111 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 112 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 113 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 114 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 115 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 116 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 117 | 0x41ed54 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 118 | 0x41ed58 | branch((ram, 0x41ed64, 1)) |  | (ram, 0x41ed64, 1) | inferred |
| 119 | 0x41ed5c | (unique, 0x100000a7, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a7, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x41ed64 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 121 | 0x41ed64 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 122 | 0x41ed64 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 123 | 0x41ed64 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 124 | 0x41ed64 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 125 | 0x41ed64 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 126 | 0x41ed64 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 127 | 0x41ed64 | (unique, 0x100000a5, 1) = phi((unique, 0x100000a8, 1), (unique, 0x100000a7, 1)) | (unique, 0x100000a5, 1) | (unique, 0x100000a8, 1), (unique, 0x100000a7, 1) | inferred |
| 128 | 0x41ed64 | (ram, 0x9b4f08, 8) = phi((ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | inferred |
| 129 | 0x41ed70 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 130 | 0x41ed70 | (register, 0x40c8, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (register, 0x40c8, 8) | (unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x41ed74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 132 | 0x41ed74 | (unique, 0x100002ec, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x41ed7c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 134 | 0x41ed7c | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 135 | 0x41ed7c | (unique, 0x10000284, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x10000284, 8) | (unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 136 | 0x41ed7c | (register, 0x40d8, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 137 | 0x41ed80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 138 | 0x41ed84 | if ((register, 0x108, 1)) goto (ram, 0x41ed90, 1) |  | (ram, 0x41ed90, 1), (register, 0x108, 1) | inferred |
| 139 | 0x41ed88 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4018, 4) | inferred |
| 140 | 0x41ed8c | if ((register, 0x108, 1)) goto (ram, 0x41ee60, 1) |  | (ram, 0x41ee60, 1), (register, 0x108, 1) | inferred |
| 141 | 0x41ed90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 142 | 0x41eda0 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 143 | 0x41eda0 | (unique, 0x10000368, 8) = piece((stack, 0xffffffffffffff7c, 4), (register, 0x4018, 4)) | (unique, 0x10000368, 8) | (stack, 0xffffffffffffff7c, 4), (register, 0x4018, 4) | inferred |
| 144 | 0x41eda0 | (stack, 0xffffffffffffff78, 8) = cast((unique, 0x10000368, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000368, 8) | inferred |
| 145 | 0x41eda4 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 146 | 0x41eda4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x12c, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x12c, 4) | inferred |
| 147 | 0x41eda4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x12c, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x12c, 4) | inferred |
| 148 | 0x41eda4 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000034c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000034c, 4), (const, 0x12c, 4) | inferred |
| 149 | 0x41eda4 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x48f00, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | inferred |
| 150 | 0x41eda4 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x49300, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x49300, 4), (const, 0x12c, 4) | inferred |
| 151 | 0x41eda4 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000354, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000354, 4), (const, 0x12c, 4) | inferred |
| 152 | 0x41eda4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12c, 4) | inferred |
| 153 | 0x41eda4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12c, 4) | inferred |
| 154 | 0x41eda4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | inferred |
| 155 | 0x41eda4 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x12c, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x12c, 4) | inferred |
| 156 | 0x41eda4 | (unique, 0x1000034c, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000034c, 4) | (register, 0x4008, 4) | inferred |
| 157 | 0x41eda4 | (unique, 0x10000354, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000354, 4) | (register, 0x4010, 4) | inferred |
| 158 | 0x41edb4 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff90, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 159 | 0x41edb8 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8) | inferred |
| 160 | 0x41edb8 | if ((unique, 0x2800, 1)) goto (ram, 0x41edd4, 1) |  | (ram, 0x41edd4, 1), (unique, 0x2800, 1) | inferred |
| 161 | 0x41edbc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 162 | 0x41edbc | if ((unique, 0x30800, 1)) goto (ram, 0x41edd4, 1) |  | (ram, 0x41edd4, 1), (unique, 0x30800, 1) | inferred |
| 163 | 0x41edc8 | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff98, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 164 | 0x41edcc | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 165 | 0x41edd0 | branch((ram, 0x41edf4, 1)) |  | (ram, 0x41edf4, 1) | inferred |
| 166 | 0x41ede4 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 167 | 0x41ede8 | (unique, 0x2b9100, 8) = int_zext((unique, 0x10000370, 4)) | (unique, 0x2b9100, 8) | (unique, 0x10000370, 4) | inferred |
| 168 | 0x41ede8 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 169 | 0x41ede8 | (unique, 0x10000370, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000370, 4) | (register, 0x4040, 4) | inferred |
| 170 | 0x41edec | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 171 | 0x41edf0 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 172 | 0x41edf4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 173 | 0x41edfc | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 174 | 0x41ee08 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 175 | 0x41ee14 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 176 | 0x41ee14 | if ((unique, 0x2b00, 1)) goto (ram, 0x41ee1c, 1) |  | (ram, 0x41ee1c, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x41ee14 | (unique, 0x10000334, 8) = copy((ram, 0x9b4f28, 8)) | (unique, 0x10000334, 8) | (ram, 0x9b4f28, 8) | inferred |
| 178 | 0x41ee18 | (unique, 0x1000033c, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000033c, 8) | (register, 0x5000, 8) | inferred |
| 179 | 0x41ee1c | (ram, 0x9b4f28, 8) = phi((unique, 0x10000334, 8), (unique, 0x1000033c, 8)) | (ram, 0x9b4f28, 8) | (unique, 0x10000334, 8), (unique, 0x1000033c, 8) | inferred |
| 180 | 0x41ee24 | *((unique, 0x100002f4, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x4010, 4) | exact |
| 181 | 0x41ee24 | (ram, 0x9b4f20, 8) = indirect((unique, 0x10000324, 8), (const, 0x183, 4)) | (ram, 0x9b4f20, 8) | (unique, 0x10000324, 8), (const, 0x183, 4) | inferred |
| 182 | 0x41ee24 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x183, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x183, 4) | inferred |
| 183 | 0x41ee24 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x183, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x183, 4) | inferred |
| 184 | 0x41ee24 | (unique, 0x100002f4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x41ee24 | (unique, 0x10000324, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000324, 8) | (register, 0x5000, 8) | inferred |
| 186 | 0x41ee28 | *((register, 0x40d8, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4018, 4) | exact |
| 187 | 0x41ee28 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x185, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x185, 4) | inferred |
| 188 | 0x41ee28 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x185, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x185, 4) | inferred |
| 189 | 0x41ee28 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x185, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x185, 4) | inferred |
| 190 | 0x41ee44 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 191 | 0x41ee48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 192 | 0x41ee4c | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 193 | 0x41ee4c | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 194 | 0x41ee4c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1a4, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1a4, 4) | inferred |
| 195 | 0x41ee4c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1a6, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1a6, 4) | inferred |
| 196 | 0x41ee4c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1a4, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1a4, 4) | inferred |
| 197 | 0x41ee4c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1a6, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1a6, 4) | inferred |
| 198 | 0x41ee4c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1a4, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1a4, 4) | inferred |
| 199 | 0x41ee4c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1a6, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1a6, 4) | inferred |
| 200 | 0x41ee4c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 201 | 0x41ee4c | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 202 | 0x41ee4c | (unique, 0x10000294, 8) = ptradd((unique, 0x10000154, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000154, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 203 | 0x41ee4c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000294, 8), (const, 0x18, 8) | inferred |
| 204 | 0x41ee4c | (unique, 0x100002a4, 8) = ptradd((unique, 0x10000164, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000164, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 205 | 0x41ee4c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002a4, 8), (const, 0x1c, 8) | inferred |
| 206 | 0x41ee54 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x41ee58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 208 | 0x41ee58 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1ae, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1ae, 4) | inferred |
| 209 | 0x41ee58 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1ae, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1ae, 4) | inferred |
| 210 | 0x41ee58 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1ae, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1ae, 4) | inferred |
| 211 | 0x41ee58 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 212 | 0x41ee58 | (unique, 0x100002b4, 8) = ptradd((unique, 0x10000174, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000174, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 213 | 0x41ee58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0x20, 8) | inferred |
| 214 | 0x41ee5c | (ram, 0x329980, 8)((const, 0x3, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0x3, 4), (unique, 0x23700, 8) | inferred |
| 215 | 0x41ee5c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1b0, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1b0, 4) | inferred |
| 216 | 0x41ee5c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1b0, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1b0, 4) | inferred |
| 217 | 0x41ee5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | inferred |
| 218 | 0x41ee5c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4) | inferred |
| 219 | 0x41ee5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4) | inferred |
| 220 | 0x41ee5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4) | inferred |
| 221 | 0x41ee5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b0, 4) | inferred |
| 222 | 0x41ee5c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0x1b0, 4) | inferred |
| 223 | 0x41ee5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b0, 4) | inferred |
| 224 | 0x41ee5c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b0, 4) | inferred |
| 225 | 0x41ee5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b0, 4) | inferred |
| 226 | 0x41ee5c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1b0, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1b0, 4) | inferred |
| 227 | 0x41ee60 | if ((unique, 0x100000a5, 1)) goto (ram, 0x41ef24, 1) |  | (ram, 0x41ef24, 1), (unique, 0x100000a5, 1) | inferred |
| 228 | 0x41ee60 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 229 | 0x41ee60 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 230 | 0x41ee60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 231 | 0x41ee60 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 232 | 0x41ee60 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 233 | 0x41ee60 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 234 | 0x41ee60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 235 | 0x41ee60 | (ram, 0x9b4f08, 8) = phi((ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | inferred |
| 236 | 0x41ee6c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 237 | 0x41ee6c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 238 | 0x41ee6c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 239 | 0x41ee6c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4ebc, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x9b4ebc, 8) | inferred |
| 240 | 0x41ee6c | (unique, 0x100002c4, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 241 | 0x41ee6c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | inferred |
| 242 | 0x41ee6c | (unique, 0x100002d4, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x41ee6c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 244 | 0x41ee70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 245 | 0x41ee70 | (unique, 0x100002fc, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x41ee74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 247 | 0x41ee7c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x41ee80 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 249 | 0x41ee88 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 250 | 0x41ee88 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1db, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1db, 4) | inferred |
| 251 | 0x41ee88 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1db, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1db, 4) | inferred |
| 252 | 0x41ee88 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000350, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000350, 4), (const, 0x1db, 4) | inferred |
| 253 | 0x41ee88 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1db, 4) | inferred |
| 254 | 0x41ee88 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x48f00, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x48f00, 4), (const, 0x1db, 4) | inferred |
| 255 | 0x41ee88 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x47c00, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x47c00, 4), (const, 0x1db, 4) | inferred |
| 256 | 0x41ee88 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1db, 4) | inferred |
| 257 | 0x41ee88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1db, 4) | inferred |
| 258 | 0x41ee88 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1db, 4) | inferred |
| 259 | 0x41ee88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1db, 4) | inferred |
| 260 | 0x41ee88 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000358, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000358, 4), (const, 0x1db, 4) | inferred |
| 261 | 0x41ee88 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000035c, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000035c, 4), (const, 0x1db, 4) | inferred |
| 262 | 0x41ee88 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1db, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1db, 4) | inferred |
| 263 | 0x41ee88 | (unique, 0x10000350, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000350, 4) | (register, 0x4008, 4) | inferred |
| 264 | 0x41ee88 | (unique, 0x10000358, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000358, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 265 | 0x41ee88 | (unique, 0x1000035c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000035c, 4) | (unique, 0x48000, 4) | inferred |
| 266 | 0x41ee98 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff90, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 267 | 0x41ee9c | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff98, 8), (const, 0xf4241, 8) | inferred |
| 268 | 0x41ee9c | if ((unique, 0x2800, 1)) goto (ram, 0x41eeb8, 1) |  | (ram, 0x41eeb8, 1), (unique, 0x2800, 1) | inferred |
| 269 | 0x41eea0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 270 | 0x41eea0 | if ((unique, 0x30800, 1)) goto (ram, 0x41eeb8, 1) |  | (ram, 0x41eeb8, 1), (unique, 0x30800, 1) | inferred |
| 271 | 0x41eeac | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff98, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 272 | 0x41eeb0 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 273 | 0x41eeb4 | branch((ram, 0x41eed8, 1)) |  | (ram, 0x41eed8, 1) | inferred |
| 274 | 0x41eec8 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 275 | 0x41eecc | (unique, 0x2b9100, 8) = int_zext((unique, 0x10000374, 4)) | (unique, 0x2b9100, 8) | (unique, 0x10000374, 4) | inferred |
| 276 | 0x41eecc | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 277 | 0x41eecc | (unique, 0x10000374, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000374, 4) | (register, 0x4040, 4) | inferred |
| 278 | 0x41eed0 | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 279 | 0x41eed4 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 280 | 0x41eed8 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 281 | 0x41eee0 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 282 | 0x41eeec | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 283 | 0x41eef8 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 284 | 0x41eef8 | if ((unique, 0x2b00, 1)) goto (ram, 0x41ef00, 1) |  | (ram, 0x41ef00, 1), (unique, 0x2b00, 1) | inferred |
| 285 | 0x41eefc | (unique, 0x1000032c, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000032c, 8) | (register, 0x5000, 8) | inferred |
| 286 | 0x41ef00 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x1000032c, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x1000032c, 8) | inferred |
| 287 | 0x41ef0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 288 | 0x41ef10 | (unique, 0x1000037c, 8) = int_left((unique, 0x100000ac, 8), (const, 0x20, 4)) | (unique, 0x1000037c, 8) | (unique, 0x100000ac, 8), (const, 0x20, 4) | inferred |
| 289 | 0x41ef10 | (unique, 0x100000ac, 8) = int_zext((unique, 0x10000378, 4)) | (unique, 0x100000ac, 8) | (unique, 0x10000378, 4) | inferred |
| 290 | 0x41ef10 | (unique, 0x10000378, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000378, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 291 | 0x41ef10 | (stack, 0xffffffffffffff80, 8) = cast((unique, 0x1000037c, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000037c, 8) | inferred |
| 292 | 0x41ef18 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 293 | 0x41ef20 | (ram, 0x41cf84, 8)((const, 0x4, 4), (unique, 0x23700, 8)) |  | (ram, 0x41cf84, 8), (const, 0x4, 4), (unique, 0x23700, 8) | inferred |
| 294 | 0x41ef20 | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0x248, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0x248, 4) | inferred |
| 295 | 0x41ef20 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x248, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x248, 4) | inferred |
| 296 | 0x41ef20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x248, 4) | inferred |
| 297 | 0x41ef20 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x248, 4) | inferred |
| 298 | 0x41ef20 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x248, 4) | inferred |
| 299 | 0x41ef20 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x248, 4) | inferred |
| 300 | 0x41ef20 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5000, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5000, 8), (const, 0x248, 4) | inferred |
| 301 | 0x41ef20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x248, 4) | inferred |
| 302 | 0x41ef20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x248, 4) | inferred |
| 303 | 0x41ef20 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x248, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x248, 4) | inferred |
| 304 | 0x41ef24 | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 305 | 0x41ef24 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 306 | 0x41ef24 | (ram, 0x9b4f08, 8) = phi((ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | inferred |
| 307 | 0x41ef40 | return  |  | (const, 0x0, 8) | inferred |
| 308 | 0x41ef40 | (ram, 0x9b4f20, 8) = copy((ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8) | inferred |
| 309 | 0x41ef40 | (ram, 0x9b4f28, 8) = copy((ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8) | inferred |
| 310 | 0x41ef40 | (ram, 0x9b4f08, 8) = copy((ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x41ec0c\n0x41ec44"]
    BB1["Block 1\n0x41ec48\n0x41ec4c"]
    BB2["Block 2\n0x41ec50\n0x41ec54"]
    BB3["Block 3\n0x41ed5c\n0x41ed60"]
    BB4["Block 4\n0x41ec58\n0x41ec88"]
    BB5["Block 5\n0x41ec8c\n0x41ec8c"]
    BB6["Block 6\n0x41eca4\n0x41ecc0"]
    BB7["Block 7\n0x41ec90\n0x41eca0"]
    BB8["Block 8\n0x41ecc4\n0x41ece8"]
    BB9["Block 9\n0x41ecec\n0x41ecec"]
    BB10["Block 10\n0x41ecf0\n0x41ed2c"]
    BB11["Block 11\n0x41ed30\n0x41ed50"]
    BB12["Block 12\n0x41ed54\n0x41ed58"]
    BB13["Block 13\n0x41ed64\n0x41ed84"]
    BB14["Block 14\n0x41ed88\n0x41ed8c"]
    BB15["Block 15\n0x41ed90\n0x41edb8"]
    BB16["Block 16\n0x41edbc\n0x41edbc"]
    BB17["Block 17\n0x41edd4\n0x41edf0"]
    BB18["Block 18\n0x41edc0\n0x41edd0"]
    BB19["Block 19\n0x41edf4\n0x41ee14"]
    BB20["Block 20\n0x41ee18\n0x41ee18"]
    BB21["Block 21\n0x41ee1c\n0x41ee5c"]
    BB22["Block 22\n0x41ee60\n0x41ee60"]
    BB23["Block 23\n0x41ee64\n0x41ee9c"]
    BB24["Block 24\n0x41eea0\n0x41eea0"]
    BB25["Block 25\n0x41eeb8\n0x41eed4"]
    BB26["Block 26\n0x41eea4\n0x41eeb4"]
    BB27["Block 27\n0x41eed8\n0x41eef8"]
    BB28["Block 28\n0x41eefc\n0x41eefc"]
    BB29["Block 29\n0x41ef00\n0x41ef20"]
    BB30["Block 30\n0x41ef24\n0x41ef40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ec0c | 0x41ec44 | 0 | 2 |
| 1 | 0x41ec48 | 0x41ec4c | 1 | 2 |
| 2 | 0x41ec50 | 0x41ec54 | 1 | 2 |
| 3 | 0x41ed5c | 0x41ed60 | 1 | 1 |
| 4 | 0x41ec58 | 0x41ec88 | 2 | 2 |
| 5 | 0x41ec8c | 0x41ec8c | 1 | 2 |
| 6 | 0x41eca4 | 0x41ecc0 | 2 | 1 |
| 7 | 0x41ec90 | 0x41eca0 | 1 | 1 |
| 8 | 0x41ecc4 | 0x41ece8 | 2 | 2 |
| 9 | 0x41ecec | 0x41ecec | 1 | 1 |
| 10 | 0x41ecf0 | 0x41ed2c | 2 | 1 |
| 11 | 0x41ed30 | 0x41ed50 | 1 | 1 |
| 12 | 0x41ed54 | 0x41ed58 | 2 | 1 |
| 13 | 0x41ed64 | 0x41ed84 | 2 | 2 |
| 14 | 0x41ed88 | 0x41ed8c | 1 | 2 |
| 15 | 0x41ed90 | 0x41edb8 | 2 | 2 |
| 16 | 0x41edbc | 0x41edbc | 1 | 2 |
| 17 | 0x41edd4 | 0x41edf0 | 2 | 1 |
| 18 | 0x41edc0 | 0x41edd0 | 1 | 1 |
| 19 | 0x41edf4 | 0x41ee14 | 2 | 2 |
| 20 | 0x41ee18 | 0x41ee18 | 1 | 1 |
| 21 | 0x41ee1c | 0x41ee5c | 2 | 1 |
| 22 | 0x41ee60 | 0x41ee60 | 2 | 2 |
| 23 | 0x41ee64 | 0x41ee9c | 1 | 2 |
| 24 | 0x41eea0 | 0x41eea0 | 1 | 2 |
| 25 | 0x41eeb8 | 0x41eed4 | 2 | 1 |
| 26 | 0x41eea4 | 0x41eeb4 | 1 | 1 |
| 27 | 0x41eed8 | 0x41eef8 | 2 | 2 |
| 28 | 0x41eefc | 0x41eefc | 1 | 1 |
| 29 | 0x41ef00 | 0x41ef20 | 2 | 1 |
| 30 | 0x41ef24 | 0x41ef40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x41ec0c\n0x41ec47"]
    BB1["Block 1\n0x41ec48\n0x41ec4f"]
    BB2["Block 2\n0x41ec50\n0x41ec57"]
    BB3["Block 3\n0x41ec58\n0x41ec8b"]
    BB4["Block 4\n0x41ec8c\n0x41ec8f"]
    BB5["Block 5\n0x41ec90\n0x41eca3"]
    BB6["Block 6\n0x41eca4\n0x41ecc3"]
    BB7["Block 7\n0x41ecc4\n0x41eceb"]
    BB8["Block 8\n0x41ecec\n0x41ecef"]
    BB9["Block 9\n0x41ecf0\n0x41ed2f"]
    BB10["Block 10\n0x41ed30\n0x41ed53"]
    BB11["Block 11\n0x41ed54\n0x41ed5b"]
    BB12["Block 12\n0x41ed5c\n0x41ed63"]
    BB13["Block 13\n0x41ed64\n0x41ed87"]
    BB14["Block 14\n0x41ed88\n0x41ed8f"]
    BB15["Block 15\n0x41ed90\n0x41edbb"]
    BB16["Block 16\n0x41edbc\n0x41edbf"]
    BB17["Block 17\n0x41edc0\n0x41edd3"]
    BB18["Block 18\n0x41edd4\n0x41edf3"]
    BB19["Block 19\n0x41edf4\n0x41ee17"]
    BB20["Block 20\n0x41ee18\n0x41ee1b"]
    BB21["Block 21\n0x41ee1c\n0x41ee5f"]
    BB22["Block 22\n0x41ee60\n0x41ee63"]
    BB23["Block 23\n0x41ee64\n0x41ee9f"]
    BB24["Block 24\n0x41eea0\n0x41eea3"]
    BB25["Block 25\n0x41eea4\n0x41eeb7"]
    BB26["Block 26\n0x41eeb8\n0x41eed7"]
    BB27["Block 27\n0x41eed8\n0x41eefb"]
    BB28["Block 28\n0x41eefc\n0x41eeff"]
    BB29["Block 29\n0x41ef00\n0x41ef23"]
    BB30["Block 30\n0x41ef24\n0x41ef43"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ec0c | 0x41ec47 | 15 |
| 1 | 0x41ec48 | 0x41ec4f | 2 |
| 2 | 0x41ec50 | 0x41ec57 | 2 |
| 3 | 0x41ec58 | 0x41ec8b | 13 |
| 4 | 0x41ec8c | 0x41ec8f | 1 |
| 5 | 0x41ec90 | 0x41eca3 | 5 |
| 6 | 0x41eca4 | 0x41ecc3 | 8 |
| 7 | 0x41ecc4 | 0x41eceb | 10 |
| 8 | 0x41ecec | 0x41ecef | 1 |
| 9 | 0x41ecf0 | 0x41ed2f | 16 |
| 10 | 0x41ed30 | 0x41ed53 | 9 |
| 11 | 0x41ed54 | 0x41ed5b | 2 |
| 12 | 0x41ed5c | 0x41ed63 | 2 |
| 13 | 0x41ed64 | 0x41ed87 | 9 |
| 14 | 0x41ed88 | 0x41ed8f | 2 |
| 15 | 0x41ed90 | 0x41edbb | 11 |
| 16 | 0x41edbc | 0x41edbf | 1 |
| 17 | 0x41edc0 | 0x41edd3 | 5 |
| 18 | 0x41edd4 | 0x41edf3 | 8 |
| 19 | 0x41edf4 | 0x41ee17 | 9 |
| 20 | 0x41ee18 | 0x41ee1b | 1 |
| 21 | 0x41ee1c | 0x41ee5f | 17 |
| 22 | 0x41ee60 | 0x41ee63 | 1 |
| 23 | 0x41ee64 | 0x41ee9f | 15 |
| 24 | 0x41eea0 | 0x41eea3 | 1 |
| 25 | 0x41eea4 | 0x41eeb7 | 5 |
| 26 | 0x41eeb8 | 0x41eed7 | 8 |
| 27 | 0x41eed8 | 0x41eefb | 9 |
| 28 | 0x41eefc | 0x41eeff | 1 |
| 29 | 0x41ef00 | 0x41ef23 | 9 |
| 30 | 0x41ef24 | 0x41ef43 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 13 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 22 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | actionType | int |
| parameter | trackNum | int |
| parameter | x | int |
| parameter | y | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x1000031c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x41cf84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_TouchEvent["AND_TouchEvent"]
    ProcessEvents_caller["ProcessEvents"]
    ProcessEvents_caller --> AND_TouchEvent
    gettimeofday_callee["gettimeofday"]
    AND_TouchEvent -->|"call"| gettimeofday_callee
    gettimeofday_callee["gettimeofday"]
    AND_TouchEvent -->|"call"| gettimeofday_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    AND_TouchEvent -->|"call"| OS_ApplicationEvent_callee
    gettimeofday_callee["gettimeofday"]
    AND_TouchEvent -->|"call"| gettimeofday_callee
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_TouchEvent -->|"call"| LIB_InputEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEvents` | `—` | `0x41e778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41ec74` | No | Yes | gettimeofday |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41eda4` | No | Yes | gettimeofday |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41ee5c` | No | Yes | OS_ApplicationEvent |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41ee88` | No | Yes | gettimeofday |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41ef20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0f0` | — | — | INDIRECTION | No | Yes |
| `0x8a1428` | — | — | DATA | No | Yes |
| `0x41e9e0` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ea98` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
