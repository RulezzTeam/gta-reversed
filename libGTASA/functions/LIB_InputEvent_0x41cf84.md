# Function: `LIB_InputEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cf84` |
| **Signature** | `void LIB_InputEvent(OSEventType type, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 453 |
| **Body Range** | `0x41cf84` .. `0x41d697` |

## Function Metadata

**Comment:**

LIBInput.cpp:223
DWARF DIE: 23949f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41cf84
 * Signature: void LIB_InputEvent(OSEventType type, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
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
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ButtonStateChange * | ButtonStateChange
 * TYPE: float | float
 * TYPE: OSPointerState | OSPointerState
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: OSEventType | OSEventType
 * TYPE: double | double
 * TYPE: void * | void
 */

/* LIBInput.cpp:223
   DWARF DIE: 23949f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_InputEvent(OSEventType type,void *data)

{
  uint uVar1;
  float fVar2;
  OSPointerState OVar3;
  int iVar4;
  ButtonStateChange *pBVar5;
  undefined8 uVar6;
  ButtonStateChange *pBVar7;
  ButtonStateChange **ppBVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  double dVar14;
  timeval local_80;
  
  switch(type) {
  case OSET_KeyboardDown:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: OS_KeyboardEventInfo * info@[???] */
    iVar4 = *(int *)data;
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    iVar10 = keys.systemY;
    iVar11 = keys.systemX;
    if ((local_80.tv_usec < 0xf4241) && (-1 < local_80.tv_usec)) {
      dVar14 = (double)local_80.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar14 = (OS_TimeAccurate::last_current_time -
               (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time = dVar14 + (double)local_80.tv_sec;
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
                    /* Begin: inline void HandleButton(ButtonContainer<100> * this, OSPointerState
                       newState, int buttonNum, double time, float force) */
                    /* Begin: inline uint Add(OSArray<ButtonStateChange> * this, ButtonStateChange *
                       Item) */
    uVar13 = (ulong)keys.pendingChanges.numEntries;
                    /* Begin: inline void CheckSize(OSArray<ButtonStateChange> * this, uint
                       neededSize) */
    dVar14 = OS_TimeAccurate::last_current_time - base_time;
    uVar1 = keys.pendingChanges.numAlloced;
    pBVar5 = keys.pendingChanges.dataPtr;
    if (keys.pendingChanges.numAlloced < keys.pendingChanges.numEntries + 1) {
      uVar1 = ((keys.pendingChanges.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ButtonStateChange> * this, uint newSize)
                       Unresolved local var: ButtonStateChange * newPtr@[???] */
      pBVar5 = malloc((ulong)uVar1 << 5);
      pBVar7 = keys.pendingChanges.dataPtr;
      if (keys.pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
        memcpy(pBVar5,keys.pendingChanges.dataPtr,uVar13 << 5);
        free(pBVar7);
        uVar13 = (ulong)keys.pendingChanges.numEntries;
      }
    }
    keys.pendingChanges.dataPtr = pBVar5;
    keys.pendingChanges.numAlloced = uVar1;
    pBVar5 = keys.pendingChanges.dataPtr + uVar13;
    pBVar5->buttonIndex = iVar4;
    pBVar5->state = OSPS_ButtonPressed;
    goto LAB_0041d600;
  case OSET_KeyboardUp:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: OS_KeyboardEventInfo * info@[???] */
    iVar4 = *(int *)data;
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    iVar10 = keys.systemY;
    iVar11 = keys.systemX;
    if ((local_80.tv_usec < 0xf4241) && (-1 < local_80.tv_usec)) {
      dVar14 = (double)local_80.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar14 = (OS_TimeAccurate::last_current_time -
               (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time = dVar14 + (double)local_80.tv_sec;
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
                    /* Begin: inline void HandleButton(ButtonContainer<100> * this, OSPointerState
                       newState, int buttonNum, double time, float force) */
                    /* Begin: inline uint Add(OSArray<ButtonStateChange> * this, ButtonStateChange *
                       Item) */
    uVar13 = (ulong)keys.pendingChanges.numEntries;
                    /* Begin: inline void CheckSize(OSArray<ButtonStateChange> * this, uint
                       neededSize) */
    dVar14 = OS_TimeAccurate::last_current_time - base_time;
    uVar1 = keys.pendingChanges.numAlloced;
    pBVar5 = keys.pendingChanges.dataPtr;
    if (keys.pendingChanges.numAlloced < keys.pendingChanges.numEntries + 1) {
      uVar1 = ((keys.pendingChanges.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ButtonStateChange> * this, uint newSize)
                       Unresolved local var: ButtonStateChange * newPtr@[???] */
      pBVar5 = malloc((ulong)uVar1 << 5);
      pBVar7 = keys.pendingChanges.dataPtr;
      if (keys.pendingChanges.dataPtr != (ButtonStateChange *)0x0) {
        memcpy(pBVar5,keys.pendingChanges.dataPtr,uVar13 << 5);
        free(pBVar7);
        uVar13 = (ulong)keys.pendingChanges.numEntries;
      }
    }
    keys.pendingChanges.dataPtr = pBVar5;
    keys.pendingChanges.numAlloced = uVar1;
    pBVar5 = keys.pendingChanges.dataPtr + uVar13;
    pBVar5->buttonIndex = iVar4;
    pBVar5->state = OSPS_ButtonReleased;
LAB_0041d600:
    pBVar5->x = iVar11;
    pBVar5->y = iVar10;
    pBVar5->timeStamp = dVar14;
    pBVar5->force = 0.0;
    keys.pendingChanges.numEntries = keys.pendingChanges.numEntries + 1;
    break;
  case OSET_PointerMove:
                    /* Begin: lexical_block_2
                       Unresolved local var: OS_PointerMoveEventInfo * info@[???]
                       Unresolved local var: ButtonContainer<3> * pointer@[???]
                       Begin: inline void HandleMove(ButtonContainer<3> * this, int newX, int newY,
                       float force) */
    iVar4 = *(int *)data;
    uVar6 = *(undefined8 *)((long)data + 0xc);
    fVar2 = *(float *)((long)data + 0x20);
    pointers[iVar4].systemX = (int)uVar6;
    pointers[iVar4].systemY = (int)((ulong)uVar6 >> 0x20);
    pointers[iVar4].systemForce = fVar2;
    break;
  case OSET_PointerButton:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: OS_PointerButtonEventInfo * info@[???]
                       Unresolved local var: ButtonContainer<3> * pointer@[???] */
    iVar4 = *(int *)data;
    iVar11 = *(int *)((long)data + 4);
                    /* Begin: inline void HandleButton(ButtonContainer<3> * this, OSPointerState
                       newState, int buttonNum, double time, float force) */
    fVar2 = *(float *)((long)data + 0x18);
    OVar3 = *(OSPointerState *)((long)data + 0x1c);
    dVar14 = *(double *)((long)data + 0x10);
    iVar10 = pointers[iVar4].systemX;
                    /* Begin: inline uint Add(OSArray<ButtonStateChange> * this, ButtonStateChange *
                       Item) */
    iVar12 = pointers[iVar4].systemY;
    puVar9 = &pointers[iVar4].pendingChanges.numEntries;
    uVar13 = (ulong)*puVar9;
                    /* Begin: inline void CheckSize(OSArray<ButtonStateChange> * this, uint
                       neededSize) */
    uVar1 = *puVar9 + 1;
    if (pointers[iVar4].pendingChanges.numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ButtonStateChange> * this, uint newSize)
                       Unresolved local var: ButtonStateChange * newPtr@[???] */
      pBVar5 = malloc((ulong)uVar1 << 5);
      ppBVar8 = &pointers[iVar4].pendingChanges.dataPtr;
      pBVar7 = *ppBVar8;
      if (pBVar7 != (ButtonStateChange *)0x0) {
        memcpy(pBVar5,pBVar7,uVar13 << 5);
        free(pBVar7);
        uVar13 = (ulong)*puVar9;
      }
      pointers[iVar4].pendingChanges.numAlloced = uVar1;
      *ppBVar8 = pBVar5;
    }
    else {
      pBVar5 = pointers[iVar4].pendingChanges.dataPtr;
    }
    pBVar5 = pBVar5 + uVar13;
    pBVar5->buttonIndex = iVar11;
    pBVar5->state = OVar3;
    pBVar5->x = iVar10;
    pBVar5->y = iVar12;
    pBVar5->timeStamp = dVar14;
    pBVar5->force = fVar2;
                    /* Begin: inline void HandleMove(ButtonContainer<3> * this, int newX, int newY,
                       float force) */
    *puVar9 = *puVar9 + 1;
    iVar11 = *(int *)((long)data + 0xc);
    fVar2 = *(float *)((long)data + 0x18);
    pointers[iVar4].systemX = *(int *)((long)data + 8);
    pointers[iVar4].systemY = iVar11;
    pointers[iVar4].systemForce = fVar2;
    break;
  case OSET_GamepadButtonDown:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: OS_GamepadButtonEventInfo * info@[???] */
    iVar11 = *(int *)data;
    iVar4 = *(int *)((long)data + 8);
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if ((local_80.tv_usec < 0xf4241) && (-1 < local_80.tv_usec)) {
      dVar14 = (double)local_80.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar14 = (OS_TimeAccurate::last_current_time -
               (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time = dVar14 + (double)local_80.tv_sec;
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
                    /* Begin: inline void HandleButton(ButtonContainer<16> * this, OSPointerState
                       newState, int buttonNum, double time, float force) */
                    /* Begin: inline uint Add(OSArray<ButtonStateChange> * this, ButtonStateChange *
                       Item)
                       Begin: inline void CheckSize(OSArray<ButtonStateChange> * this, uint
                       neededSize) */
    dVar14 = OS_TimeAccurate::last_current_time - base_time;
    iVar10 = gamepads[iVar11].systemX;
    iVar12 = gamepads[iVar11].systemY;
    puVar9 = &gamepads[iVar11].pendingChanges.numEntries;
    uVar13 = (ulong)*puVar9;
    uVar1 = *puVar9 + 1;
    if (gamepads[iVar11].pendingChanges.numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ButtonStateChange> * this, uint newSize)
                       Unresolved local var: ButtonStateChange * newPtr@[???] */
      pBVar5 = malloc((ulong)uVar1 << 5);
      ppBVar8 = &gamepads[iVar11].pendingChanges.dataPtr;
      pBVar7 = *ppBVar8;
      if (pBVar7 != (ButtonStateChange *)0x0) {
        memcpy(pBVar5,pBVar7,uVar13 << 5);
        free(pBVar7);
        uVar13 = (ulong)*puVar9;
      }
      gamepads[iVar11].pendingChanges.numAlloced = uVar1;
      *ppBVar8 = pBVar5;
    }
    else {
      pBVar5 = gamepads[iVar11].pendingChanges.dataPtr;
    }
    pBVar5 = pBVar5 + uVar13;
    pBVar5->buttonIndex = iVar4;
    pBVar5->state = OSPS_ButtonPressed;
    goto LAB_0041d654;
  case OSET_GamepadButtonUp:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: OS_GamepadButtonEventInfo * info@[???] */
    iVar11 = *(int *)data;
    iVar4 = *(int *)((long)data + 8);
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if ((local_80.tv_usec < 0xf4241) && (-1 < local_80.tv_usec)) {
      dVar14 = (double)local_80.tv_usec / 1000000.0;
    }
    else {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: double new_usec@[???] */
      dVar14 = (OS_TimeAccurate::last_current_time -
               (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
    }
    OS_TimeAccurate::last_current_time = dVar14 + (double)local_80.tv_sec;
    if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
      OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
    }
                    /* Begin: inline void HandleButton(ButtonContainer<16> * this, OSPointerState
                       newState, int buttonNum, double time, float force) */
                    /* Begin: inline uint Add(OSArray<ButtonStateChange> * this, ButtonStateChange *
                       Item)
                       Begin: inline void CheckSize(OSArray<ButtonStateChange> * this, uint
                       neededSize) */
    dVar14 = OS_TimeAccurate::last_current_time - base_time;
    iVar10 = gamepads[iVar11].systemX;
    iVar12 = gamepads[iVar11].systemY;
    puVar9 = &gamepads[iVar11].pendingChanges.numEntries;
    uVar13 = (ulong)*puVar9;
    uVar1 = *puVar9 + 1;
    if (gamepads[iVar11].pendingChanges.numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<ButtonStateChange> * this, uint newSize)
                       Unresolved local var: ButtonStateChange * newPtr@[???] */
      pBVar5 = malloc((ulong)uVar1 << 5);
      ppBVar8 = &gamepads[iVar11].pendingChanges.dataPtr;
      pBVar7 = *ppBVar8;
      if (pBVar7 != (ButtonStateChange *)0x0) {
        memcpy(pBVar5,pBVar7,uVar13 << 5);
        free(pBVar7);
        uVar13 = (ulong)*puVar9;
      }
      gamepads[iVar11].pendingChanges.numAlloced = uVar1;
      *ppBVar8 = pBVar5;
    }
    else {
      pBVar5 = gamepads[iVar11].pendingChanges.dataPtr;
    }
    pBVar5 = pBVar5 + uVar13;
    pBVar5->buttonIndex = iVar4;
    pBVar5->state = OSPS_ButtonReleased;
LAB_0041d654:
    pBVar5->x = iVar10;
    pBVar5->y = iVar12;
    pBVar5->timeStamp = dVar14;
    pBVar5->force = 0.0;
    *puVar9 = *puVar9 + 1;
    break;
  case OSET_PointerWheel:
                    /* Begin: lexical_block_6
                       Unresolved local var: OS_PointerWheelInfo * info@[???]
                       Unresolved local var: ButtonContainer<3> * pointer@[???] */
    pointers[*(int *)data].AccumulatedWheelDelta =
         *(float *)((long)data + 0x10) + pointers[*(int *)data].AccumulatedWheelDelta;
  }
  OS_ApplicationEvent(type,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41cfd4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x41cfd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 2 | `0x41cfd8` | **CAST** | `(unique, 0x100008a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x41cfdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41cfe4` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41cfe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41cfe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41cfe4` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41cfe4` | **COPY** | `(unique, 0x100006ff, 4)` | `(ram, 0x9b53a4, 4)` | Direct copy/assignment of a value |
| 16 | `0x41cfe4` | **COPY** | `(unique, 0x10000707, 4)` | `(ram, 0x9b53a8, 4)` | Direct copy/assignment of a value |
| 17 | `0x41cff4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff80, 8)` | P-code operation |
| 18 | `0x41cff8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 19 | `0x41cff8` | **CBRANCH** | `` | `(ram, 0x41d200, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41cffc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)` | Signed integer less-than (<) |
| 21 | `0x41cffc` | **CBRANCH** | `` | `(ram, 0x41d200, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41d008` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff88, 8)` | P-code operation |
| 23 | `0x41d00c` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 24 | `0x41d010` | **BRANCH** | `` | `(ram, 0x41d220, 1)` | Unconditional jump to target address |
| 25 | `0x41d014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000897, 8)` | Load value from memory address |
| 26 | `0x41d014` | **CAST** | `(unique, 0x10000897, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x41d018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41d020` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 29 | `0x41d020` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41d020` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41d020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41d020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41d020` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41d020` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41d020` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41d020` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41d020` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41d020` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41d020` | **COPY** | `(unique, 0x10000703, 4)` | `(ram, 0x9b53a4, 4)` | Direct copy/assignment of a value |
| 40 | `0x41d020` | **COPY** | `(unique, 0x1000070b, 4)` | `(ram, 0x9b53a8, 4)` | Direct copy/assignment of a value |
| 41 | `0x41d030` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff80, 8)` | P-code operation |
| 42 | `0x41d034` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 43 | `0x41d034` | **CBRANCH** | `` | `(ram, 0x41d2d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x41d038` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)` | Signed integer less-than (<) |
| 45 | `0x41d038` | **CBRANCH** | `` | `(ram, 0x41d2d0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x41d044` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff88, 8)` | P-code operation |
| 47 | `0x41d048` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 48 | `0x41d04c` | **BRANCH** | `` | `(ram, 0x41d2f0, 1)` | Unconditional jump to target address |
| 49 | `0x41d054` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000867, 8)` | Load value from memory address |
| 50 | `0x41d054` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x41d054` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x41d054` | **CAST** | `(unique, 0x10000867, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x41d058` | **INT_ADD** | `(unique, 0x10000877, 8)` | `(unique, 0x1000086f, 8), (const, 0xc, 8)` | Integer addition |
| 54 | `0x41d058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 55 | `0x41d058` | **CAST** | `(unique, 0x1000086f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x41d058` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000877, 8)` | Type cast without changing bit representation |
| 57 | `0x41d05c` | **INT_ADD** | `(unique, 0x10000887, 8)` | `(unique, 0x1000087f, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x41d05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x41d05c` | **CAST** | `(unique, 0x1000087f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x41d05c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000887, 8)` | Type cast without changing bit representation |
| 61 | `0x41d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e7, 8), (register, 0x4048, 4)` | Store value to memory address |
| 62 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41d06c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41d06c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x41d06c` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x1000013d, 8), (register, 0x4040, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x41d06c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x41d06c` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100006f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x41d06c` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000042d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x41d06c` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x1000042d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x41d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8), (register, 0x404c, 4)` | Store value to memory address |
| 77 | `0x41d06c` | **INT_RIGHT** | `(unique, 0x100006f7, 8)` | `(unique, 0x1000088f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x41d06c` | **CAST** | `(unique, 0x1000088f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 79 | `0x41d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x41d070` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41d070` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41d070` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41d070` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41d070` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41d070` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41d070` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41d070` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41d070` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x41d070` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x41d070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x41d074` | **BRANCH** | `` | `(ram, 0x41d66c, 1)` | Unconditional jump to target address |
| 92 | `0x41d078` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ef, 8)` | Load value from memory address |
| 93 | `0x41d078` | **INT_ADD** | `(unique, 0x100007ff, 8)` | `(unique, 0x100007f7, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x41d078` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 95 | `0x41d078` | **CAST** | `(unique, 0x100007ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x41d078` | **CAST** | `(unique, 0x100007f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x41d078` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100007ff, 8)` | Type cast without changing bit representation |
| 98 | `0x41d080` | **INT_ADD** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000807, 8), (const, 0x18, 8)` | Integer addition |
| 99 | `0x41d080` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x41d080` | **INT_ADD** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000817, 8), (const, 0x1c, 8)` | Integer addition |
| 101 | `0x41d080` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 102 | `0x41d080` | **CAST** | `(unique, 0x10000807, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x41d080` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000080f, 8)` | Type cast without changing bit representation |
| 104 | `0x41d080` | **CAST** | `(unique, 0x10000817, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x41d080` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000081f, 8)` | Type cast without changing bit representation |
| 106 | `0x41d084` | **INT_ADD** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000827, 8), (const, 0x10, 8)` | Integer addition |
| 107 | `0x41d084` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x41d084` | **CAST** | `(unique, 0x10000827, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x41d084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000082f, 8)` | Type cast without changing bit representation |
| 110 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x41d090` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x41d098` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 118 | `0x41d098` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x41d098` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x41d098` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000044d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x41d0a4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 122 | `0x41d0a4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x41d0a4` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x41d0a4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000045d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x41d0a8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 126 | `0x41d0a8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x41d0a8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x41d0a8` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x1000019d, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x41d0a8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x41d0a8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000475, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x41d0b0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 132 | `0x41d0b0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x41d0b0` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0x1000018d, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x41d0b0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000485, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x41d0b0` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x41d0b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x41d0b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 138 | `0x41d0bc` | **CBRANCH** | `` | `(ram, 0x41d588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x41d0c4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x41d0d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 141 | `0x41d0d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x41d0d4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 143 | `0x41d0d8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 144 | `0x41d0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x41d0f0` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x41d104` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 154 | `0x41d104` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x41d104` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x41d104` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x41d104` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000049d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x41d10c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x41d10c` | **CBRANCH** | `` | `(ram, 0x41d12c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x41d110` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 161 | `0x41d11c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 162 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41d11c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41d124` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 171 | `0x41d124` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41d124` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x41d124` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x41d124` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x41d124` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x41d124` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x41d124` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x41d124` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x41d128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 180 | `0x41d128` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x41d12c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x41d12c` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x41d130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 191 | `0x41d130` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x41d130` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41d130` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41d130` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41d130` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41d130` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41d130` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41d130` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41d130` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x41d134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 201 | `0x41d134` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41d134` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41d134` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41d134` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41d134` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41d134` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41d134` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41d134` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41d154` | **BRANCH** | `` | `(ram, 0x41d594, 1)` | Unconditional jump to target address |
| 210 | `0x41d158` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 211 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 213 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x41d158` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x41d158` | **CAST** | `(unique, 0x100007d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 218 | `0x41d15c` | **INT_ADD** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 8)` | Integer addition |
| 219 | `0x41d15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x41d15c` | **CAST** | `(unique, 0x100007db, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 221 | `0x41d15c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007e3, 8)` | Type cast without changing bit representation |
| 222 | `0x41d160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x41d168` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 224 | `0x41d168` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41d168` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41d168` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41d168` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41d168` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41d168` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41d168` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41d168` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41d168` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41d168` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41d178` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff80, 8)` | P-code operation |
| 235 | `0x41d17c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 236 | `0x41d17c` | **CBRANCH** | `` | `(ram, 0x41d3a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 237 | `0x41d180` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)` | Signed integer less-than (<) |
| 238 | `0x41d180` | **CBRANCH** | `` | `(ram, 0x41d3a0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x41d18c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff88, 8)` | P-code operation |
| 240 | `0x41d190` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 241 | `0x41d194` | **BRANCH** | `` | `(ram, 0x41d3c0, 1)` | Unconditional jump to target address |
| 242 | `0x41d198` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b7, 8)` | Load value from memory address |
| 243 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 245 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x41d198` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x41d198` | **CAST** | `(unique, 0x100007b7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 250 | `0x41d19c` | **INT_ADD** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007bf, 8), (const, 0x8, 8)` | Integer addition |
| 251 | `0x41d19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x41d19c` | **CAST** | `(unique, 0x100007bf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 253 | `0x41d19c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007c7, 8)` | Type cast without changing bit representation |
| 254 | `0x41d1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x41d1a8` | **CALL** | `` | `(ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 256 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x41d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x41d1a8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x41d1b8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff80, 8)` | P-code operation |
| 267 | `0x41d1bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 268 | `0x41d1bc` | **CBRANCH** | `` | `(ram, 0x41d494, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 269 | `0x41d1c0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)` | Signed integer less-than (<) |
| 270 | `0x41d1c0` | **CBRANCH** | `` | `(ram, 0x41d494, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x41d1cc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff88, 8)` | P-code operation |
| 272 | `0x41d1d0` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 273 | `0x41d1d4` | **BRANCH** | `` | `(ram, 0x41d4b4, 1)` | Unconditional jump to target address |
| 274 | `0x41d1dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8)` | Load value from memory address |
| 275 | `0x41d1dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x41d1dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x41d1dc` | **CAST** | `(unique, 0x1000079f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 278 | `0x41d1e0` | **INT_ADD** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (const, 0x10, 8)` | Integer addition |
| 279 | `0x41d1e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x41d1e0` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 281 | `0x41d1e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007af, 8)` | Type cast without changing bit representation |
| 282 | `0x41d1f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x41d1f0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x41d1f0` | **PTRADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x41d1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ad, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x41d1f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 287 | `0x41d1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41d1f8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41d1f8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x41d1f8` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x41d1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bd, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x41d1fc` | **BRANCH** | `` | `(ram, 0x41d66c, 1)` | Unconditional jump to target address |
| 300 | `0x41d210` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 301 | `0x41d214` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x100008ab, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x41d214` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 303 | `0x41d214` | **CAST** | `(unique, 0x100008ab, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 304 | `0x41d218` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 305 | `0x41d21c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 306 | `0x41d220` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x41d228` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 308 | `0x41d234` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 309 | `0x41d240` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 310 | `0x41d240` | **CBRANCH** | `` | `(ram, 0x41d248, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x41d244` | **COPY** | `(unique, 0x10000737, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 312 | `0x41d248` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000737, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x41d25c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x9b53b4, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x41d26c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b53b4, 4), (const, 0x1, 4)` | Integer addition |
| 315 | `0x41d270` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9b53b0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 316 | `0x41d274` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 317 | `0x41d278` | **CBRANCH** | `` | `(ram, 0x41d5d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x41d278` | **COPY** | `(unique, 0x1000074f, 4)` | `(ram, 0x9b53b0, 4)` | Direct copy/assignment of a value |
| 319 | `0x41d278` | **COPY** | `(unique, 0x1000077f, 8)` | `(ram, 0x9b53b8, 8)` | Direct copy/assignment of a value |
| 320 | `0x41d280` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x41d290` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 322 | `0x41d290` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x41d290` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 324 | `0x41d294` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x5, 8)` | Left bit shift |
| 325 | `0x41d298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 326 | `0x41d298` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x41d298` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x41d298` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x41d298` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x41d298` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x41d298` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x41d298` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x41d298` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x41d298` | **COPY** | `(unique, 0x1000070f, 8)` | `(ram, 0x9b53b8, 8)` | Direct copy/assignment of a value |
| 335 | `0x41d2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b53b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x41d2a4` | **CBRANCH** | `` | `(ram, 0x41d2c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 337 | `0x41d2a4` | **COPY** | `(unique, 0x10000753, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 338 | `0x41d2a4` | **COPY** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 339 | `0x41d2a8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 340 | `0x41d2b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b53b8, 8), (regis...` | Direct function call |
| 341 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x41d2b4` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x41d2bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000070f, 8)` | Direct function call |
| 350 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x41d2bc` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x41d2c0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x9b53b4, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x41d2c0` | **COPY** | `(unique, 0x10000757, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 360 | `0x41d2c0` | **COPY** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 361 | `0x41d2e0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 362 | `0x41d2e4` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x1000089f, 4)` | Zero-extend integer to a larger bit-width |
| 363 | `0x41d2e4` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 364 | `0x41d2e4` | **CAST** | `(unique, 0x1000089f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 365 | `0x41d2e8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 366 | `0x41d2ec` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 367 | `0x41d2f0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x41d2f8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 369 | `0x41d304` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 370 | `0x41d310` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 371 | `0x41d310` | **CBRANCH** | `` | `(ram, 0x41d318, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x41d314` | **COPY** | `(unique, 0x1000072f, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 373 | `0x41d318` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x1000072f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x41d32c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x9b53b4, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x41d33c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b53b4, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x41d340` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9b53b0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 377 | `0x41d344` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 378 | `0x41d348` | **CBRANCH** | `` | `(ram, 0x41d5f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 379 | `0x41d348` | **COPY** | `(unique, 0x1000073f, 4)` | `(ram, 0x9b53b0, 4)` | Direct copy/assignment of a value |
| 380 | `0x41d348` | **COPY** | `(unique, 0x1000075f, 8)` | `(ram, 0x9b53b8, 8)` | Direct copy/assignment of a value |
| 381 | `0x41d350` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 382 | `0x41d360` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 383 | `0x41d360` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x41d360` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 385 | `0x41d364` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x5, 8)` | Left bit shift |
| 386 | `0x41d368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 387 | `0x41d368` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x41d368` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x41d368` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x41d368` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x41d368` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x41d368` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x41d368` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x41d368` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x41d368` | **COPY** | `(unique, 0x10000717, 8)` | `(ram, 0x9b53b8, 8)` | Direct copy/assignment of a value |
| 396 | `0x41d374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b53b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x41d374` | **CBRANCH** | `` | `(ram, 0x41d394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x41d374` | **COPY** | `(unique, 0x10000743, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 399 | `0x41d374` | **COPY** | `(unique, 0x10000767, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 400 | `0x41d378` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 401 | `0x41d384` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b53b8, 8), (regis...` | Direct function call |
| 402 | `0x41d384` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x41d384` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x41d384` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x41d384` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x41d384` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x41d384` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x41d384` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x41d384` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x41d38c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000717, 8)` | Direct function call |
| 411 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x41d38c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x41d390` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(ram, 0x9b53b4, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x41d390` | **COPY** | `(unique, 0x10000747, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 421 | `0x41d390` | **COPY** | `(unique, 0x1000076f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 422 | `0x41d3b0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 423 | `0x41d3b4` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x100007eb, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x41d3b4` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 425 | `0x41d3b4` | **CAST** | `(unique, 0x100007eb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 426 | `0x41d3b8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 427 | `0x41d3bc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 428 | `0x41d3c0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x41d3c8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 430 | `0x41d3d4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 431 | `0x41d3e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 432 | `0x41d3e0` | **CBRANCH** | `` | `(ram, 0x41d3e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x41d3e4` | **COPY** | `(unique, 0x10000727, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 434 | `0x41d3e8` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000727, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x41d408` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 436 | `0x41d408` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x41d408` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000022d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x41d408` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100004cd, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x41d408` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x41d40c` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 441 | `0x41d414` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 442 | `0x41d414` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 443 | `0x41d414` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x41d414` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x41d414` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x100001ed, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x41d414` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004dd, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x41d414` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x1000020d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x41d414` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004ed, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x41d418` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 450 | `0x41d418` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x41d418` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x41d418` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x1000024d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x41d418` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fd, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x41d418` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000505, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x41d41c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 456 | `0x41d420` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 457 | `0x41d424` | **CBRANCH** | `` | `(ram, 0x41d61c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 458 | `0x41d42c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 459 | `0x41d440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 460 | `0x41d440` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 461 | `0x41d440` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 462 | `0x41d444` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8)` | Left bit shift |
| 463 | `0x41d44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 464 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x41d44c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x41d458` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 473 | `0x41d458` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x41d458` | **PTRADD** | `(unique, 0x10000515, 8)` | `(unique, 0x1000026d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x41d458` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x41d458` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000051d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x41d460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 478 | `0x41d460` | **CBRANCH** | `` | `(ram, 0x41d480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 479 | `0x41d464` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 480 | `0x41d470` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 481 | `0x41d470` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x41d470` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x41d470` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x41d470` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x41d470` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x41d470` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x41d470` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x41d470` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x41d478` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 490 | `0x41d478` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x41d478` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x41d478` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x41d478` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x41d478` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x41d478` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x41d478` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x41d478` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x41d47c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 499 | `0x41d47c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 500 | `0x41d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 501 | `0x41d480` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x41d480` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x41d480` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x41d480` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x41d480` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x41d480` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x41d480` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x41d480` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x41d480` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x41d480` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x41d480` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x41d484` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 520 | `0x41d484` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x41d484` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x41d484` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x41d484` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x41d484` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x41d484` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x41d484` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x41d484` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x41d490` | **BRANCH** | `` | `(ram, 0x41d628, 1)` | Unconditional jump to target address |
| 529 | `0x41d4a4` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 530 | `0x41d4a8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x100007cf, 4)` | Zero-extend integer to a larger bit-width |
| 531 | `0x41d4a8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 532 | `0x41d4a8` | **CAST** | `(unique, 0x100007cf, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 533 | `0x41d4ac` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 534 | `0x41d4b0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 535 | `0x41d4b4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x41d4bc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 537 | `0x41d4c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 538 | `0x41d4d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 539 | `0x41d4d4` | **CBRANCH** | `` | `(ram, 0x41d4dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x41d4d8` | **COPY** | `(unique, 0x1000071f, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 541 | `0x41d4dc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x1000071f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x41d4fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 543 | `0x41d4fc` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x41d4fc` | **PTRADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000023d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x41d4fc` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000052d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x41d4fc` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x41d500` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 548 | `0x41d508` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x41d508` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 550 | `0x41d508` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x41d508` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x41d508` | **PTRADD** | `(unique, 0x1000053d, 8)` | `(unique, 0x100001fd, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x41d508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000053d, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x41d508` | **PTRADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000021d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x41d508` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000054d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x41d50c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 557 | `0x41d50c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x41d50c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x41d50c` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x1000025d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x41d50c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000055d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x41d50c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x41d510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 563 | `0x41d514` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 564 | `0x41d518` | **CBRANCH** | `` | `(ram, 0x41d63c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 565 | `0x41d520` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 566 | `0x41d534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 567 | `0x41d534` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 568 | `0x41d534` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 569 | `0x41d538` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8)` | Left bit shift |
| 570 | `0x41d540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 571 | `0x41d540` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x41d540` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x41d540` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x41d540` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x41d540` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x41d540` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x41d540` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x41d540` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x41d54c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 580 | `0x41d54c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x41d54c` | **PTRADD** | `(unique, 0x10000575, 8)` | `(unique, 0x1000027d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x41d54c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x41d54c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000057d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x41d554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 585 | `0x41d554` | **CBRANCH** | `` | `(ram, 0x41d574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 586 | `0x41d558` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 587 | `0x41d564` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 588 | `0x41d564` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x41d564` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x41d564` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x41d564` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x41d564` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x41d564` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x41d564` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x41d564` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x41d56c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 597 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x41d56c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x41d570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 606 | `0x41d570` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 607 | `0x41d574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 608 | `0x41d574` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x41d574` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x41d574` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x41d574` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x41d574` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x41d574` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x41d574` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x41d574` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x41d574` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x41d574` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x41d574` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x41d578` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 627 | `0x41d578` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x41d578` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x41d578` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x41d578` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x41d578` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x41d578` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x41d578` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x41d578` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x41d584` | **BRANCH** | `` | `(ram, 0x41d648, 1)` | Unconditional jump to target address |
| 636 | `0x41d590` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x41d590` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x41d590` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(unique, 0x100001bd, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x41d590` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x41d590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x41d594` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x41d594` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x41d594` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x41d598` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x41d59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000657, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 653 | `0x41d59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 654 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x41d59c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x41d59c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x41d59c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x41d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 673 | `0x41d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 674 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x41d5a0` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x41d5a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x41d5a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x41d5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 693 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x41d5a4` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x41d5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x41d5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 703 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x41d5a8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x41d5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x41d5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 713 | `0x41d5b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 714 | `0x41d5bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 715 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x41d5bc` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x41d5c0` | **INT_ADD** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0x8, 8)` | Integer addition |
| 724 | `0x41d5c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 725 | `0x41d5c0` | **INT_ADD** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0xc, 8)` | Integer addition |
| 726 | `0x41d5c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 727 | `0x41d5c0` | **CAST** | `(unique, 0x10000837, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 728 | `0x41d5c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000083f, 8)` | Type cast without changing bit representation |
| 729 | `0x41d5c0` | **CAST** | `(unique, 0x10000847, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 730 | `0x41d5c0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 731 | `0x41d5c4` | **INT_ADD** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000857, 8), (const, 0x18, 8)` | Integer addition |
| 732 | `0x41d5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 733 | `0x41d5c4` | **CAST** | `(unique, 0x10000857, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 734 | `0x41d5c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000085f, 8)` | Type cast without changing bit representation |
| 735 | `0x41d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 736 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x41d5c8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x41d5cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 745 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x41d5cc` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x41d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 754 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x41d5d0` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x41d5d0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x41d5d0` | **PTRADD** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000016d, 8), (register, 0x40b0, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x41d5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x41d5d4` | **BRANCH** | `` | `(ram, 0x41d66c, 1)` | Unconditional jump to target address |
| 766 | `0x41d5dc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x41d5dc` | **MULTIEQUAL** | `(unique, 0x1000075b, 4)` | `(unique, 0x1000074f, 4), (unique, 0x10000753, 4), (unique, 0x10000757...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x41d5dc` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x41d5dc` | **MULTIEQUAL** | `(unique, 0x10000797, 8)` | `(unique, 0x1000077f, 8), (unique, 0x10000787, 8), (unique, 0x1000078f...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x41d5dc` | **COPY** | `(ram, 0x9b53b0, 4)` | `(unique, 0x1000075b, 4)` | Direct copy/assignment of a value |
| 776 | `0x41d5dc` | **COPY** | `(ram, 0x9b53b8, 8)` | `(unique, 0x10000797, 8)` | Direct copy/assignment of a value |
| 777 | `0x41d5e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0x9b53b8, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x41d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 779 | `0x41d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4)` | Store value to memory address |
| 780 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x41d5e8` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x41d5e8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x41d5e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x41d5ec` | **BRANCH** | `` | `(ram, 0x41d600, 1)` | Unconditional jump to target address |
| 799 | `0x41d5f4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x41d5f4` | **MULTIEQUAL** | `(unique, 0x1000074b, 4)` | `(unique, 0x1000073f, 4), (unique, 0x10000743, 4), (unique, 0x10000747...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x41d5f4` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x41d5f4` | **MULTIEQUAL** | `(unique, 0x10000777, 8)` | `(unique, 0x1000075f, 8), (unique, 0x10000767, 8), (unique, 0x1000076f...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x41d5f4` | **COPY** | `(ram, 0x9b53b0, 4)` | `(unique, 0x1000074b, 4)` | Direct copy/assignment of a value |
| 809 | `0x41d5f4` | **COPY** | `(ram, 0x9b53b8, 8)` | `(unique, 0x10000777, 8)` | Direct copy/assignment of a value |
| 810 | `0x41d5f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0x9b53b8, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x41d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 812 | `0x41d5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x41d5fc` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x41d5fc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x41d5fc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x41d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 832 | `0x41d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 833 | `0x41d600` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x41d600` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x41d600` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000703, 4), (unique, 0x100006ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x41d600` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000070b, 4), (unique, 0x10000707, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x41d600` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x41d600` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x41d600` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x41d600` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x41d600` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x41d604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5100, 8)` | Store value to memory address |
| 864 | `0x41d604` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x41d604` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x41d604` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x41d604` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x41d604` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x41d604` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x41d604` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x41d604` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x41d604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x41d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 874 | `0x41d608` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x41d608` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x41d608` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x41d608` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x41d608` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x41d608` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x41d608` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x41d608` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x41d608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x41d610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b53b4, 4), (const, 0x1, 4)` | Integer addition |
| 884 | `0x41d618` | **BRANCH** | `` | `(ram, 0x41d66c, 1)` | Unconditional jump to target address |
| 885 | `0x41d624` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x41d624` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x41d624` | **PTRADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x1000028d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x41d624` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x41d624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x41d628` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x41d628` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x41d628` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x41d630` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x41d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000697, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 902 | `0x41d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4)` | Store value to memory address |
| 903 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x41d634` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x41d634` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x41d634` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x41d634` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x41d638` | **BRANCH** | `` | `(ram, 0x41d654, 1)` | Unconditional jump to target address |
| 922 | `0x41d644` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 923 | `0x41d644` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x41d644` | **PTRADD** | `(unique, 0x100005cd, 8)` | `(unique, 0x1000029d, 8), (register, 0x40a8, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x41d644` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x41d644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x41d648` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x41d648` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x41d648` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x41d64c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x41d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 939 | `0x41d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 940 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x41d650` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x41d650` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x41d650` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x41d650` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x41d654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 959 | `0x41d654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 960 | `0x41d654` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x41d654` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x41d654` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x41d654` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x41d654` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x41d654` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x41d654` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x41d654` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x41d654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x41d654` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x41d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5100, 8)` | Store value to memory address |
| 992 | `0x41d658` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x41d658` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x41d658` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x41d658` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x41d658` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x41d658` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x41d658` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x41d658` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x41d658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x41d65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1002 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x41d65c` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x41d65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x41d660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1012 | `0x41d664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1013 | `0x41d668` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1014 | `0x41d668` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x41d668` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x41d668` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x41d668` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x41d668` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x41d668` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x41d668` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x41d668` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x41d66c` | **MULTIEQUAL** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x41d694` | **CALL** | `` | `(ram, 0x329980, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1031 | `0x41d694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1032 | `0x41d694` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x41d694` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 1034 | `0x41d694` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x41d694` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 1036 | `0x41d694` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x41d694` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |
| 1038 | `0x41d694` | **INDIRECT** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x41d694` | **COPY** | `(ram, 0x9b53a4, 4)` | `(ram, 0x9b53a4, 4)` | Direct copy/assignment of a value |
| 1040 | `0x41d694` | **INDIRECT** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x41d694` | **COPY** | `(ram, 0x9b53a8, 4)` | `(ram, 0x9b53a8, 4)` | Direct copy/assignment of a value |
| 1042 | `0x41d694` | **INDIRECT** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x41d694` | **COPY** | `(ram, 0x9b53b0, 4)` | `(ram, 0x9b53b0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x41d694` | **INDIRECT** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x41d694` | **COPY** | `(ram, 0x9b53b4, 4)` | `(ram, 0x9b53b4, 4)` | Direct copy/assignment of a value |
| 1046 | `0x41d694` | **INDIRECT** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x41d694` | **COPY** | `(ram, 0x9b53b8, 8)` | `(ram, 0x9b53b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3855 | 3870 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1216 | 3870 | 2654 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 967 | 3866 | 2899 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 478 | 3859 | 3381 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 205 | 3855 | 3650 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 307 | 322 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 336 | 365 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 580 | 595 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 609 | 638 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 742 | 757 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 769 | 820 | 51 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1090 | 5047 | 3957 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1339 | 5051 | 3712 |
| uVar1 | (unique, 0x1000073f, 4) | ? | — | 4676 | 5045 | 369 |
| uVar1 | (unique, 0x10000743, 4) | ? | — | 4676 | 5046 | 370 |
| uVar1 | (unique, 0x10000747, 4) | ? | — | 4676 | 5047 | 371 |
| uVar1 | (unique, 0x1000074b, 4) | ? | — | 4676 | 5048 | 372 |
| uVar1 | (unique, 0x1000074f, 4) | ? | — | 4677 | 5049 | 372 |
| uVar1 | (unique, 0x10000753, 4) | ? | — | 4677 | 5050 | 373 |
| uVar1 | (unique, 0x10000757, 4) | ? | — | 4677 | 5051 | 374 |
| uVar1 | (unique, 0x1000075b, 4) | ? | — | 4677 | 5052 | 375 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 698 | 5020 | 4322 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 177 | 388 | 211 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 450 | 661 | 211 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 939 | 1131 | 192 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 1188 | 1380 | 192 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 919 | 5007 | 4088 |
| pBVar5 | (unique, 0x24100, 8) | ? | — | 2241 | 5001 | 2760 |
| pBVar5 | (unique, 0x24100, 8) | ? | — | 2241 | 4997 | 2756 |
| pBVar5 | (unique, 0x24100, 8) | ? | — | 4987 | 4993 | 6 |
| pBVar5 | (unique, 0x24100, 8) | ? | — | 2242 | 4904 | 2662 |
| pBVar5 | (unique, 0x24100, 8) | ? | — | 2242 | 4901 | 2659 |
| pBVar5 | (unique, 0x1000075f, 8) | ? | — | 4816 | 5053 | 237 |
| pBVar5 | (unique, 0x10000767, 8) | ? | — | 4816 | 5054 | 238 |
| pBVar5 | (unique, 0x1000076f, 8) | ? | — | 4816 | 5055 | 239 |
| pBVar5 | (unique, 0x10000777, 8) | ? | — | 4816 | 5056 | 240 |
| pBVar5 | (unique, 0x1000077f, 8) | ? | — | 4817 | 5057 | 240 |
| pBVar5 | (unique, 0x10000787, 8) | ? | — | 4817 | 5058 | 241 |
| pBVar5 | (unique, 0x1000078f, 8) | ? | — | 4817 | 5059 | 242 |
| pBVar5 | (unique, 0x10000797, 8) | ? | — | 4817 | 5060 | 243 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 617 | 2532 | 1915 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 344 | 2530 | 2186 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 793 | 2536 | 1743 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 1096 | 5055 | 3959 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 1345 | 5059 | 3714 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 2241 | 5005 | 2764 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 2242 | 4908 | 2666 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 2532 | 4995 | 2463 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 669 | 2532 | 1863 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 2530 | 4999 | 2469 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 418 | 2530 | 2112 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 2536 | 4987 | 2451 |
| pBVar5 | (register, 0x40a8, 8) | ? | — | 916 | 2536 | 1620 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 707 | 874 | 167 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 901 | 908 | 7 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 924 | 936 | 12 |
| OVar3 | (unique, 0x48000, 4) | ? | — | 710 | 864 | 154 |
| ppBVar8 | (register, 0x40b8, 8) | ? | — | 802 | 4976 | 4174 |
| ppBVar8 | (register, 0x40c8, 8) | ? | — | 349 | 4984 | 4635 |
| ppBVar8 | (register, 0x40c8, 8) | ? | — | 622 | 4980 | 4358 |
| puVar9 | (register, 0x40c0, 8) | ? | — | 403 | 2562 | 2159 |
| puVar9 | (register, 0x40c0, 8) | ? | — | 302 | 4983 | 4681 |
| puVar9 | (register, 0x40c0, 8) | ? | — | 575 | 4979 | 4404 |
| puVar9 | (register, 0x40e0, 8) | ? | — | 733 | 4974 | 4241 |
| uVar6 | (register, 0x4048, 8) | ? | — | 922 | 5092 | 4170 |
| pBVar7 | (unique, 0x1000070f, 8) | ? | — | 1358 | 5039 | 3681 |
| pBVar7 | (unique, 0x10000717, 8) | ? | — | 1109 | 5040 | 3931 |
| pBVar7 | (register, 0x40b0, 8) | ? | — | 349 | 360 | 11 |
| pBVar7 | (register, 0x40b0, 8) | ? | — | 622 | 633 | 11 |
| pBVar7 | (register, 0x40b0, 8) | ? | — | 802 | 813 | 11 |
| iVar12 | (unique, 0x48000, 4) | ? | — | 297 | 3432 | 3135 |
| iVar12 | (unique, 0x48000, 4) | ? | — | 570 | 3432 | 2862 |
| iVar12 | (unique, 0x49300, 4) | ? | — | 730 | 870 | 140 |
| iVar12 | (register, 0x40d0, 4) | ? | — | 396 | 3432 | 3036 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2597 | 4999 | 2402 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2596 | 2597 | 1 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 303 | 2597 | 2294 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 363 | 2596 | 2233 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2599 | 4995 | 2396 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2598 | 2599 | 1 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 576 | 2599 | 2023 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 636 | 2598 | 1962 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2607 | 4987 | 2380 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2606 | 2607 | 1 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 734 | 2607 | 1873 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 816 | 2606 | 1790 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2601 | 4902 | 2301 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 1046 | 2601 | 1555 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 1112 | 2601 | 1489 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 2603 | 4899 | 2296 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 1295 | 2603 | 1308 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 1361 | 2603 | 1242 |
| iVar10 | (unique, 0x47c00, 4) | ? | — | 294 | 3424 | 3130 |
| iVar10 | (unique, 0x47c00, 4) | ? | — | 567 | 3424 | 2857 |
| iVar10 | (unique, 0x49300, 4) | ? | — | 725 | 868 | 143 |
| iVar10 | (unique, 0x10000707, 4) | ? | — | 3389 | 5037 | 1648 |
| iVar10 | (unique, 0x1000070b, 4) | ? | — | 3389 | 5038 | 1649 |
| iVar10 | (register, 0x4050, 4) | ? | — | 394 | 3424 | 3030 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 1139 | 3389 | 2250 |
| iVar11 | (unique, 0x48000, 4) | ? | — | 701 | 862 | 161 |
| iVar11 | (unique, 0x48000, 4) | ? | — | 896 | 906 | 10 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 174 | 5032 | 4858 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 447 | 5026 | 4579 |
| iVar11 | (unique, 0x100006ff, 4) | ? | — | 3386 | 5035 | 1649 |
| iVar11 | (unique, 0x10000703, 4) | ? | — | 3386 | 5036 | 1650 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 1137 | 3386 | 2249 |
| type | (register, 0x4000, 4) | ? | — | 89 | 140 | 51 |
| dVar14 | (register, 0x4058, 8) | ? | — | 715 | 872 | 157 |
| dVar14 | (register, 0x5020, 8) | ? | — | 239 | 2808 | 2569 |
| dVar14 | (register, 0x5020, 8) | ? | — | 228 | 2808 | 2580 |
| dVar14 | (register, 0x5020, 8) | ? | — | 442 | 2808 | 2366 |
| dVar14 | (register, 0x5020, 8) | ? | — | 512 | 2809 | 2297 |
| dVar14 | (register, 0x5020, 8) | ? | — | 501 | 2809 | 2308 |
| dVar14 | (register, 0x5020, 8) | ? | — | 693 | 2809 | 2116 |
| dVar14 | (register, 0x5020, 8) | ? | — | 1001 | 2810 | 1809 |
| dVar14 | (register, 0x5020, 8) | ? | — | 990 | 2810 | 1820 |
| dVar14 | (register, 0x5020, 8) | ? | — | 1183 | 2810 | 1627 |
| dVar14 | (register, 0x5020, 8) | ? | — | 1250 | 2811 | 1561 |
| dVar14 | (register, 0x5020, 8) | ? | — | 1239 | 2811 | 1572 |
| dVar14 | (register, 0x5020, 8) | ? | — | 1409 | 2811 | 1402 |
| dVar14 | (register, 0x5100, 8) | ? | — | 398 | 3220 | 2822 |
| dVar14 | (register, 0x5100, 8) | ? | — | 288 | 3220 | 2932 |
| dVar14 | (register, 0x5100, 8) | ? | — | 561 | 3220 | 2659 |
| dVar14 | (register, 0x5100, 8) | ? | — | 1141 | 3221 | 2080 |
| dVar14 | (register, 0x5100, 8) | ? | — | 1072 | 3221 | 2149 |
| dVar14 | (register, 0x5100, 8) | ? | — | 1321 | 3221 | 1900 |
| data | (register, 0x4008, 8) | ? | — | 140 | 5095 | 4955 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | OSEventType | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000074b, 4) | 0x41d5f4 | COPY@0x41d5f4 |
| uVar1 | (unique, 0x1000075b, 4) | 0x41d5dc | COPY@0x41d5dc |
| pBVar5 | (unique, 0x10000777, 8) | 0x41d5f4 | COPY@0x41d5f4 |
| pBVar5 | (unique, 0x10000797, 8) | 0x41d5dc | COPY@0x41d5dc |
| pBVar5 | (register, 0x4040, 8) | 0x41d654 | PTRSUB@0x41d654, PTRSUB@0x41d654, PTRSUB@0x41d658, PTRSUB@0x41d65c |
| pBVar5 | (register, 0x4040, 8) | 0x41d600 | PTRSUB@0x41d600, PTRSUB@0x41d600, PTRSUB@0x41d604, PTRSUB@0x41d608 |
| pBVar5 | (register, 0x40a8, 8) | 0x41d628 | PTRADD@0x41d630 |
| pBVar5 | (register, 0x40a8, 8) | 0x41d648 | PTRADD@0x41d64c |
| pBVar5 | (register, 0x40a8, 8) | 0x41d594 | PTRADD@0x41d598 |
| puVar9 | (register, 0x40c0, 8) | 0x41d654 | LOAD@0x41d660, STORE@0x41d668 |
| iVar12 | (register, 0x40d0, 4) | 0x41d654 | STORE@0x41d654 |
| uVar13 | (register, 0x40d8, 8) | 0x41d648 | PTRADD@0x41d64c |
| uVar13 | (register, 0x40d8, 8) | 0x41d574 | MULTIEQUAL@0x41d648 |
| uVar13 | (register, 0x40d8, 8) | 0x41d628 | PTRADD@0x41d630 |
| uVar13 | (register, 0x40d8, 8) | 0x41d480 | MULTIEQUAL@0x41d628 |
| uVar13 | (register, 0x40d8, 8) | 0x41d594 | PTRADD@0x41d598 |
| uVar13 | (register, 0x40d8, 8) | 0x41d12c | MULTIEQUAL@0x41d594 |
| uVar13 | (register, 0x40d8, 8) | 0x41d5f4 | PTRADD@0x41d5f8 |
| uVar13 | (register, 0x40d8, 8) | 0x41d5dc | PTRADD@0x41d5e4 |
| iVar10 | (register, 0x4050, 4) | 0x41d654 | STORE@0x41d654 |
| iVar10 | (register, 0x40c8, 4) | 0x41d600 | STORE@0x41d600 |
| iVar11 | (register, 0x40d0, 4) | 0x41d600 | STORE@0x41d600 |
| dVar14 | (register, 0x5020, 8) | 0x41d4b4 | FLOAT_ADD@0x41d4bc |
| dVar14 | (register, 0x5020, 8) | 0x41d3c0 | FLOAT_ADD@0x41d3c8 |
| dVar14 | (register, 0x5020, 8) | 0x41d2f0 | FLOAT_ADD@0x41d2f8 |
| dVar14 | (register, 0x5020, 8) | 0x41d220 | FLOAT_ADD@0x41d228 |
| dVar14 | (register, 0x5100, 8) | 0x41d654 | STORE@0x41d658 |
| dVar14 | (register, 0x5100, 8) | 0x41d600 | STORE@0x41d604 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 358

## Decompiler AST

Nodes: 2153 | Edges: 2152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41cf84 | — |
| block_1 | BlockNode | B1 | 0x41d1d8 | — |
| block_2 | BlockNode | B2 | 0x41d198 | — |
| block_3 | BlockNode | B3 | 0x41d1c0 | — |
| block_4 | BlockNode | B4 | 0x41d494 | — |
| block_5 | BlockNode | B5 | 0x41d1c4 | — |
| block_6 | BlockNode | B6 | 0x41d4b4 | — |
| block_7 | BlockNode | B7 | 0x41d4d8 | — |
| block_8 | BlockNode | B8 | 0x41d4dc | — |
| block_9 | BlockNode | B9 | 0x41d63c | — |
| block_10 | BlockNode | B10 | 0x41d51c | — |
| block_11 | BlockNode | B11 | 0x41d558 | — |
| block_12 | BlockNode | B12 | 0x41d574 | — |
| block_13 | BlockNode | B13 | 0x41d648 | — |
| block_14 | BlockNode | B14 | 0x41d158 | — |
| block_15 | BlockNode | B15 | 0x41d180 | — |
| block_16 | BlockNode | B16 | 0x41d3a0 | — |
| block_17 | BlockNode | B17 | 0x41d184 | — |
| block_18 | BlockNode | B18 | 0x41d3c0 | — |
| block_19 | BlockNode | B19 | 0x41d3e4 | — |
| block_20 | BlockNode | B20 | 0x41d3e8 | — |
| block_21 | BlockNode | B21 | 0x41d61c | — |
| block_22 | BlockNode | B22 | 0x41d428 | — |
| block_23 | BlockNode | B23 | 0x41d464 | — |
| block_24 | BlockNode | B24 | 0x41d480 | — |
| block_25 | BlockNode | B25 | 0x41d628 | — |
| block_26 | BlockNode | B26 | 0x41d654 | — |
| block_27 | BlockNode | B27 | 0x41d078 | — |
| block_28 | BlockNode | B28 | 0x41d588 | — |
| block_29 | BlockNode | B29 | 0x41d0c0 | — |
| block_30 | BlockNode | B30 | 0x41d110 | — |
| block_31 | BlockNode | B31 | 0x41d12c | — |
| block_32 | BlockNode | B32 | 0x41d594 | — |
| block_33 | BlockNode | B33 | 0x41d050 | — |
| block_34 | BlockNode | B34 | 0x41d014 | — |
| block_35 | BlockNode | B35 | 0x41d038 | — |
| block_36 | BlockNode | B36 | 0x41d2d0 | — |
| block_37 | BlockNode | B37 | 0x41d03c | — |
| block_38 | BlockNode | B38 | 0x41d2f0 | — |
| block_39 | BlockNode | B39 | 0x41d314 | — |
| block_40 | BlockNode | B40 | 0x41d318 | — |
| block_41 | BlockNode | B41 | 0x41d34c | — |
| block_42 | BlockNode | B42 | 0x41d378 | — |
| block_43 | BlockNode | B43 | 0x41d5f4 | — |
| block_44 | BlockNode | B44 | 0x41cfd8 | — |
| block_45 | BlockNode | B45 | 0x41cffc | — |
| block_46 | BlockNode | B46 | 0x41d200 | — |
| block_47 | BlockNode | B47 | 0x41d000 | — |
| block_48 | BlockNode | B48 | 0x41d220 | — |
| block_49 | BlockNode | B49 | 0x41d244 | — |
| block_50 | BlockNode | B50 | 0x41d248 | — |
| block_51 | BlockNode | B51 | 0x41d27c | — |
| block_52 | BlockNode | B52 | 0x41d2a8 | — |
| block_53 | BlockNode | B53 | 0x41d5dc | — |
| block_54 | BlockNode | B54 | 0x41d600 | — |
| block_55 | BlockNode | B55 | 0x41d66c | — |
| stmt_0 | StmtNode | branch | 0x41cfd4 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x41cfd8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008a3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41cfd8 | 2 |
| expr_5 | ExprNode | (unique, 0x100008a3, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41cfdc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41cfe4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41cfe4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x4af, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41cfe4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x4af, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41cfe4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4af, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41cfe4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4af, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41cfe4 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x4af, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41cfe4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x4af, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41cfe4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x4af, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41cfe4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x4af, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41cfe4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x4af, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41cfe4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x4af, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41cfe4 | 15 |
| expr_31 | ExprNode | (unique, 0x100006ff, 4) (ram, 0x9b53a4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41cfe4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000707, 4) (ram, 0x9b53a8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41cff4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41cff8 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x41cff8 | 19 |
| expr_39 | ExprNode | None (ram, 0x41d200, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41cffc | 20 |
| expr_41 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_42 | StmtNode | branch | 0x41cffc | 21 |
| expr_43 | ExprNode | None (ram, 0x41d200, 1), (unique, 0x30800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x41d008 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41d00c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x41d010 | 24 |
| expr_49 | ExprNode | None (ram, 0x41d220, 1) | — | — |
| stmt_50 | StmtNode | load | 0x41d014 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000897, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41d014 | 26 |
| expr_53 | ExprNode | (unique, 0x10000897, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41d018 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_56 | StmtNode | call | 0x41d020 | 28 |
| expr_57 | ExprNode | None (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41d020 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x3b6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41d020 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x3b6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41d020 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41d020 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3b6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41d020 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x3b6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41d020 | 34 |
| expr_69 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x3b6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41d020 | 35 |
| expr_71 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x3b6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41d020 | 36 |
| expr_73 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x3b6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41d020 | 37 |
| expr_75 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x3b6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41d020 | 38 |
| expr_77 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x3b6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41d020 | 39 |
| expr_79 | ExprNode | (unique, 0x10000703, 4) (ram, 0x9b53a4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41d020 | 40 |
| expr_81 | ExprNode | (unique, 0x1000070b, 4) (ram, 0x9b53a8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41d030 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41d034 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x41d034 | 43 |
| expr_87 | ExprNode | None (ram, 0x41d2d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x41d038 | 44 |
| expr_89 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_90 | StmtNode | branch | 0x41d038 | 45 |
| expr_91 | ExprNode | None (ram, 0x41d2d0, 1), (unique, 0x30800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x41d044 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41d048 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x41d04c | 48 |
| expr_97 | ExprNode | None (ram, 0x41d2f0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x41d054 | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000867, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41d054 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41d054 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41d054 | 52 |
| expr_105 | ExprNode | (unique, 0x10000867, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41d058 | 53 |
| expr_107 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000086f, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x41d058 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41d058 | 55 |
| expr_111 | ExprNode | (unique, 0x1000086f, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41d058 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000877, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41d05c | 57 |
| expr_115 | ExprNode | (unique, 0x10000887, 8) (unique, 0x1000087f, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | load | 0x41d05c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41d05c | 59 |
| expr_119 | ExprNode | (unique, 0x1000087f, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41d05c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000887, 8) | — | — |
| stmt_122 | StmtNode | store | 0x41d06c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e7, 8), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41d06c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x3a6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41d06c | 63 |
| expr_127 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x3a6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41d06c | 64 |
| expr_129 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x3a6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41d06c | 65 |
| expr_131 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x3a6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41d06c | 66 |
| expr_133 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x3a6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41d06c | 67 |
| expr_135 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x3a6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41d06c | 68 |
| expr_137 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x3a6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41d06c | 69 |
| expr_139 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x3a6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41d06c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41d06c | 71 |
| expr_143 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x1000013d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x41d06c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41d06c | 73 |
| expr_147 | ExprNode | (register, 0x404c, 4) (unique, 0x100006f7, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41d06c | 74 |
| expr_149 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x1000042d, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41d06c | 75 |
| expr_151 | ExprNode | (unique, 0x100006ef, 8) (unique, 0x1000042d, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x41d06c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ef, 8), (register, 0x404c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41d06c | 77 |
| expr_155 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x1000088f, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41d06c | 78 |
| expr_157 | ExprNode | (unique, 0x1000088f, 8) (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | store | 0x41d070 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41d070 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x3a8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41d070 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x3a8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41d070 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x3a8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41d070 | 83 |
| expr_167 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x3a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41d070 | 84 |
| expr_169 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x3a8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41d070 | 85 |
| expr_171 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x3a8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41d070 | 86 |
| expr_173 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x3a8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41d070 | 87 |
| expr_175 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x3a8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41d070 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41d070 | 89 |
| expr_179 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x1000017d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x41d070 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043d, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x41d074 | 91 |
| expr_183 | ExprNode | None (ram, 0x41d66c, 1) | — | — |
| stmt_184 | StmtNode | load | 0x41d078 | 92 |
| expr_185 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100007ef, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41d078 | 93 |
| expr_187 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x100007f7, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x41d078 | 94 |
| expr_189 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41d078 | 95 |
| expr_191 | ExprNode | (unique, 0x100007ef, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x41d078 | 96 |
| expr_193 | ExprNode | (unique, 0x100007f7, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x41d078 | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100007ff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41d080 | 98 |
| expr_197 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x10000807, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x41d080 | 99 |
| expr_199 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41d080 | 100 |
| expr_201 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x10000817, 8), (const, 0x1c, 8) | — | — |
| stmt_202 | StmtNode | load | 0x41d080 | 101 |
| expr_203 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41d080 | 102 |
| expr_205 | ExprNode | (unique, 0x10000807, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41d080 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000080f, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x41d080 | 104 |
| expr_209 | ExprNode | (unique, 0x10000817, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41d080 | 105 |
| expr_211 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000081f, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41d084 | 106 |
| expr_213 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x10000827, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x41d084 | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41d084 | 108 |
| expr_217 | ExprNode | (unique, 0x10000827, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x41d084 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000082f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x41d090 | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41d090 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41d090 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41d090 | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41d090 | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41d090 | 115 |
| expr_231 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41d090 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (unique, 0x47c00, 4) | — | — |
| stmt_234 | StmtNode | load | 0x41d098 | 117 |
| expr_235 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x41d098 | 118 |
| expr_237 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41d098 | 119 |
| expr_239 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x1000014d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x41d098 | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000044d, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | load | 0x41d0a4 | 121 |
| expr_243 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41d0a4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x41d0a4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000015d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x41d0a4 | 124 |
| expr_249 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000045d, 8), (const, 0x1c, 8) | — | — |
| stmt_250 | StmtNode | load | 0x41d0a8 | 125 |
| expr_251 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41d0a8 | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 8) (unique, 0x49300, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41d0a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000019d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x41d0a8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x1000019d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x41d0a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000046d, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x41d0a8 | 130 |
| expr_261 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000475, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x41d0b0 | 131 |
| expr_263 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100005ef, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x41d0b0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000018d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x41d0b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000018d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x41d0b0 | 134 |
| expr_269 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000485, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x41d0b0 | 135 |
| expr_271 | ExprNode | (unique, 0x100005ef, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x41d0b4 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41d0b8 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x49300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x41d0bc | 138 |
| expr_277 | ExprNode | None (ram, 0x41d588, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x41d0c4 | 139 |
| expr_279 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41d0d4 | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41d0d4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41d0d4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41d0d8 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_288 | StmtNode | call | 0x41d0f0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x41d0f0 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x319, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41d0f0 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x319, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41d0f0 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x319, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41d0f0 | 148 |
| expr_297 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x319, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41d0f0 | 149 |
| expr_299 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x319, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41d0f0 | 150 |
| expr_301 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x319, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x41d0f0 | 151 |
| expr_303 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x319, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41d0f0 | 152 |
| expr_305 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x319, 4) | — | — |
| stmt_306 | StmtNode | load | 0x41d104 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x41d104 | 154 |
| expr_309 | ExprNode | (unique, 0x100001ad, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x41d104 | 155 |
| expr_311 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100001ad, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x41d104 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x41d104 | 157 |
| expr_315 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000049d, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x41d10c | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x41d10c | 159 |
| expr_319 | ExprNode | None (ram, 0x41d12c, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x41d110 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 8) (register, 0x40d8, 8), (const, 0x5, 8) | — | — |
| stmt_322 | StmtNode | call | 0x41d11c | 161 |
| expr_323 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_324 | StmtNode | assignment | 0x41d11c | 162 |
| expr_325 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x32a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41d11c | 163 |
| expr_327 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x32a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41d11c | 164 |
| expr_329 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x32a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41d11c | 165 |
| expr_331 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x32a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41d11c | 166 |
| expr_333 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x32a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41d11c | 167 |
| expr_335 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x32a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41d11c | 168 |
| expr_337 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x32a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41d11c | 169 |
| expr_339 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x32a, 4) | — | — |
| stmt_340 | StmtNode | call | 0x41d124 | 170 |
| expr_341 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x41d124 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x32d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41d124 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x32d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x41d124 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x32d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x41d124 | 174 |
| expr_349 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x32d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x41d124 | 175 |
| expr_351 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x32d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x41d124 | 176 |
| expr_353 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x32d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x41d124 | 177 |
| expr_355 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x32d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41d124 | 178 |
| expr_357 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x32d, 4) | — | — |
| stmt_358 | StmtNode | load | 0x41d128 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x41d128 | 180 |
| expr_361 | ExprNode | (register, 0x40d8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x41d12c | 181 |
| expr_363 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x41d12c | 182 |
| expr_365 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x41d12c | 183 |
| expr_367 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x41d12c | 184 |
| expr_369 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x41d12c | 185 |
| expr_371 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41d12c | 186 |
| expr_373 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41d12c | 187 |
| expr_375 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41d12c | 188 |
| expr_377 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41d12c | 189 |
| expr_379 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x41d130 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x41d130 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x334, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41d130 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x334, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41d130 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x334, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41d130 | 194 |
| expr_389 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x334, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41d130 | 195 |
| expr_391 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x334, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41d130 | 196 |
| expr_393 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x334, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41d130 | 197 |
| expr_395 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x334, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41d130 | 198 |
| expr_397 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x334, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41d130 | 199 |
| expr_399 | ExprNode | (unique, 0x100005ff, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x41d134 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x41d134 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x336, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41d134 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x336, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41d134 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x336, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41d134 | 204 |
| expr_409 | ExprNode | (ram, 0x9b53a4, 4) (ram, 0x9b53a4, 4), (const, 0x336, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41d134 | 205 |
| expr_411 | ExprNode | (ram, 0x9b53a8, 4) (ram, 0x9b53a8, 4), (const, 0x336, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41d134 | 206 |
| expr_413 | ExprNode | (ram, 0x9b53b0, 4) (ram, 0x9b53b0, 4), (const, 0x336, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x41d134 | 207 |
| expr_415 | ExprNode | (ram, 0x9b53b4, 4) (ram, 0x9b53b4, 4), (const, 0x336, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41d134 | 208 |
| expr_417 | ExprNode | (ram, 0x9b53b8, 8) (ram, 0x9b53b8, 8), (const, 0x336, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x41d154 | 209 |
| expr_419 | ExprNode | None (ram, 0x41d594, 1) | — | — |
| stmt_420 | StmtNode | load | 0x41d158 | 210 |
| expr_421 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100007d3, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x41d158 | 211 |
| expr_423 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x41d158 | 212 |
| expr_425 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41d158 | 213 |
| expr_427 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41d158 | 214 |
| expr_429 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41d158 | 215 |
| expr_431 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41d158 | 216 |
| expr_433 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41d158 | 217 |
| expr_435 | ExprNode | (unique, 0x100007d3, 8) (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x41d15c | 218 |
| expr_437 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x100007db, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | load | 0x41d15c | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x41d15c | 220 |
| expr_441 | ExprNode | (unique, 0x100007db, 8) (register, 0x4008, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x41d15c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41cfd4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x41cfd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a3, 8) | exact |
| 2 | 0x41cfd8 | (unique, 0x100008a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008a3, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x41cfdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x41cfe4 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41cfe4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x4af, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x4af, 4) | inferred |
| 6 | 0x41cfe4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x4af, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x4af, 4) | inferred |
| 7 | 0x41cfe4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4af, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4af, 4) | inferred |
| 8 | 0x41cfe4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4af, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4af, 4) | inferred |
| 9 | 0x41cfe4 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x4af, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x4af, 4) | inferred |
| 10 | 0x41cfe4 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x4af, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x4af, 4) | inferred |
| 11 | 0x41cfe4 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x4af, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x4af, 4) | inferred |
| 12 | 0x41cfe4 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x4af, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x4af, 4) | inferred |
| 13 | 0x41cfe4 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x4af, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x4af, 4) | inferred |
| 14 | 0x41cfe4 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x4af, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x4af, 4) | inferred |
| 15 | 0x41cfe4 | (unique, 0x100006ff, 4) = copy((ram, 0x9b53a4, 4)) | (unique, 0x100006ff, 4) | (ram, 0x9b53a4, 4) | inferred |
| 16 | 0x41cfe4 | (unique, 0x10000707, 4) = copy((ram, 0x9b53a8, 4)) | (unique, 0x10000707, 4) | (ram, 0x9b53a8, 4) | inferred |
| 17 | 0x41cff4 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff80, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 18 | 0x41cff8 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | inferred |
| 19 | 0x41cff8 | if ((unique, 0x2800, 1)) goto (ram, 0x41d200, 1) |  | (ram, 0x41d200, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x41cffc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 21 | 0x41cffc | if ((unique, 0x30800, 1)) goto (ram, 0x41d200, 1) |  | (ram, 0x41d200, 1), (unique, 0x30800, 1) | inferred |
| 22 | 0x41d008 | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff88, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 23 | 0x41d00c | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 24 | 0x41d010 | branch((ram, 0x41d220, 1)) |  | (ram, 0x41d220, 1) | inferred |
| 25 | 0x41d014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000897, 8) | exact |
| 26 | 0x41d014 | (unique, 0x10000897, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000897, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x41d018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 28 | 0x41d020 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 29 | 0x41d020 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x3b6, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x3b6, 4) | inferred |
| 30 | 0x41d020 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x3b6, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x3b6, 4) | inferred |
| 31 | 0x41d020 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4) | inferred |
| 32 | 0x41d020 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3b6, 4) | inferred |
| 33 | 0x41d020 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x3b6, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x3b6, 4) | inferred |
| 34 | 0x41d020 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x3b6, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x3b6, 4) | inferred |
| 35 | 0x41d020 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x3b6, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x3b6, 4) | inferred |
| 36 | 0x41d020 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x3b6, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x3b6, 4) | inferred |
| 37 | 0x41d020 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x3b6, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x3b6, 4) | inferred |
| 38 | 0x41d020 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x3b6, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x3b6, 4) | inferred |
| 39 | 0x41d020 | (unique, 0x10000703, 4) = copy((ram, 0x9b53a4, 4)) | (unique, 0x10000703, 4) | (ram, 0x9b53a4, 4) | inferred |
| 40 | 0x41d020 | (unique, 0x1000070b, 4) = copy((ram, 0x9b53a8, 4)) | (unique, 0x1000070b, 4) | (ram, 0x9b53a8, 4) | inferred |
| 41 | 0x41d030 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff80, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x41d034 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | inferred |
| 43 | 0x41d034 | if ((unique, 0x2800, 1)) goto (ram, 0x41d2d0, 1) |  | (ram, 0x41d2d0, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x41d038 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 45 | 0x41d038 | if ((unique, 0x30800, 1)) goto (ram, 0x41d2d0, 1) |  | (ram, 0x41d2d0, 1), (unique, 0x30800, 1) | inferred |
| 46 | 0x41d044 | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff88, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 47 | 0x41d048 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 48 | 0x41d04c | branch((ram, 0x41d2f0, 1)) |  | (ram, 0x41d2f0, 1) | inferred |
| 49 | 0x41d054 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000867, 8) | exact |
| 50 | 0x41d054 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x41d054 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 52 | 0x41d054 | (unique, 0x10000867, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000867, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x41d058 | (unique, 0x10000877, 8) = (unique, 0x1000086f, 8) + (const, 0xc, 8) | (unique, 0x10000877, 8) | (unique, 0x1000086f, 8), (const, 0xc, 8) | exact |
| 54 | 0x41d058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 55 | 0x41d058 | (unique, 0x1000086f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000086f, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x41d058 | (unique, 0xcb00, 8) = cast((unique, 0x10000877, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000877, 8) | inferred |
| 57 | 0x41d05c | (unique, 0x10000887, 8) = (unique, 0x1000087f, 8) + (const, 0x20, 8) | (unique, 0x10000887, 8) | (unique, 0x1000087f, 8), (const, 0x20, 8) | exact |
| 58 | 0x41d05c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x41d05c | (unique, 0x1000087f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000087f, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x41d05c | (unique, 0xc000, 8) = cast((unique, 0x10000887, 8)) | (unique, 0xc000, 8) | (unique, 0x10000887, 8) | inferred |
| 61 | 0x41d06c | *((unique, 0x100006e7, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e7, 8), (register, 0x4048, 4) | exact |
| 62 | 0x41d06c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x3a6, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x3a6, 4) | inferred |
| 63 | 0x41d06c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x3a6, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x3a6, 4) | inferred |
| 64 | 0x41d06c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x3a6, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x3a6, 4) | inferred |
| 65 | 0x41d06c | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x3a6, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x3a6, 4) | inferred |
| 66 | 0x41d06c | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x3a6, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x3a6, 4) | inferred |
| 67 | 0x41d06c | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x3a6, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x3a6, 4) | inferred |
| 68 | 0x41d06c | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x3a6, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x3a6, 4) | inferred |
| 69 | 0x41d06c | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x3a6, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x3a6, 4) | inferred |
| 70 | 0x41d06c | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 71 | 0x41d06c | (unique, 0x1000042d, 8) = ptradd((unique, 0x1000013d, 8), (register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x1000042d, 8) | (unique, 0x1000013d, 8), (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 72 | 0x41d06c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 73 | 0x41d06c | (register, 0x404c, 4) = subpiece((unique, 0x100006f7, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x100006f7, 8), (const, 0x0, 4) | inferred |
| 74 | 0x41d06c | (unique, 0x100006e7, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x18, 8)) | (unique, 0x100006e7, 8) | (unique, 0x1000042d, 8), (const, 0x18, 8) | inferred |
| 75 | 0x41d06c | (unique, 0x100006ef, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x1c, 8)) | (unique, 0x100006ef, 8) | (unique, 0x1000042d, 8), (const, 0x1c, 8) | inferred |
| 76 | 0x41d06c | *((unique, 0x100006ef, 8)) = (register, 0x404c, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ef, 8), (register, 0x404c, 4) | exact |
| 77 | 0x41d06c | (unique, 0x100006f7, 8) = int_right((unique, 0x1000088f, 8), (const, 0x20, 4)) | (unique, 0x100006f7, 8) | (unique, 0x1000088f, 8), (const, 0x20, 4) | inferred |
| 78 | 0x41d06c | (unique, 0x1000088f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000088f, 8) | (register, 0x4048, 8) | inferred |
| 79 | 0x41d070 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x41d070 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x3a8, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x3a8, 4) | inferred |
| 81 | 0x41d070 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x3a8, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x3a8, 4) | inferred |
| 82 | 0x41d070 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x3a8, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x3a8, 4) | inferred |
| 83 | 0x41d070 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x3a8, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x3a8, 4) | inferred |
| 84 | 0x41d070 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x3a8, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x3a8, 4) | inferred |
| 85 | 0x41d070 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x3a8, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x3a8, 4) | inferred |
| 86 | 0x41d070 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x3a8, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x3a8, 4) | inferred |
| 87 | 0x41d070 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x3a8, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x3a8, 4) | inferred |
| 88 | 0x41d070 | (unique, 0x1000017d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000017d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 89 | 0x41d070 | (unique, 0x1000043d, 8) = ptradd((unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x1000043d, 8) | (unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 90 | 0x41d070 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043d, 8), (const, 0x20, 8) | inferred |
| 91 | 0x41d074 | branch((ram, 0x41d66c, 1)) |  | (ram, 0x41d66c, 1) | inferred |
| 92 | 0x41d078 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100007ef, 8) | exact |
| 93 | 0x41d078 | (unique, 0x100007ff, 8) = (unique, 0x100007f7, 8) + (const, 0x4, 8) | (unique, 0x100007ff, 8) | (unique, 0x100007f7, 8), (const, 0x4, 8) | exact |
| 94 | 0x41d078 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 95 | 0x41d078 | (unique, 0x100007ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007ef, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x41d078 | (unique, 0x100007f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007f7, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x41d078 | (unique, 0x47f00, 8) = cast((unique, 0x100007ff, 8)) | (unique, 0x47f00, 8) | (unique, 0x100007ff, 8) | inferred |
| 98 | 0x41d080 | (unique, 0x1000080f, 8) = (unique, 0x10000807, 8) + (const, 0x18, 8) | (unique, 0x1000080f, 8) | (unique, 0x10000807, 8), (const, 0x18, 8) | exact |
| 99 | 0x41d080 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x41d080 | (unique, 0x1000081f, 8) = (unique, 0x10000817, 8) + (const, 0x1c, 8) | (unique, 0x1000081f, 8) | (unique, 0x10000817, 8), (const, 0x1c, 8) | exact |
| 101 | 0x41d080 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 102 | 0x41d080 | (unique, 0x10000807, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000807, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x41d080 | (unique, 0xef00, 8) = cast((unique, 0x1000080f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000080f, 8) | inferred |
| 104 | 0x41d080 | (unique, 0x10000817, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000817, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x41d080 | (unique, 0x47f00, 8) = cast((unique, 0x1000081f, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000081f, 8) | inferred |
| 106 | 0x41d084 | (unique, 0x1000082f, 8) = (unique, 0x10000827, 8) + (const, 0x10, 8) | (unique, 0x1000082f, 8) | (unique, 0x10000827, 8), (const, 0x10, 8) | exact |
| 107 | 0x41d084 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x41d084 | (unique, 0x10000827, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000827, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x41d084 | (unique, 0xc200, 8) = cast((unique, 0x1000082f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082f, 8) | inferred |
| 110 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 111 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 112 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 113 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 114 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 115 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 116 | 0x41d090 | (register, 0x40b0, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x40b0, 8) | (unique, 0x47c00, 4) | inferred |
| 117 | 0x41d098 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 118 | 0x41d098 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 119 | 0x41d098 | (unique, 0x1000044d, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x1000044d, 8) | (unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 120 | 0x41d098 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x18, 8)) | (register, 0x40c8, 8) | (unique, 0x1000044d, 8), (const, 0x18, 8) | inferred |
| 121 | 0x41d0a4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 122 | 0x41d0a4 | (unique, 0x1000015d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000015d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 123 | 0x41d0a4 | (unique, 0x1000045d, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 124 | 0x41d0a4 | (register, 0x40d0, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x1c, 8)) | (register, 0x40d0, 8) | (unique, 0x1000045d, 8), (const, 0x1c, 8) | inferred |
| 125 | 0x41d0a8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 126 | 0x41d0a8 | (register, 0x40d8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40d8, 8) | (unique, 0x49300, 4) | inferred |
| 127 | 0x41d0a8 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 128 | 0x41d0a8 | (unique, 0x1000046d, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x1000046d, 8) | (unique, 0x1000019d, 8), (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 129 | 0x41d0a8 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x28, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x28, 8) | inferred |
| 130 | 0x41d0a8 | (register, 0x40e0, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x4, 8)) | (register, 0x40e0, 8) | (unique, 0x10000475, 8), (const, 0x4, 8) | inferred |
| 131 | 0x41d0b0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 132 | 0x41d0b0 | (unique, 0x1000018d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000018d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 133 | 0x41d0b0 | (unique, 0x10000485, 8) = ptradd((unique, 0x1000018d, 8), (register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000018d, 8), (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 134 | 0x41d0b0 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x28, 8)) | (register, 0x40c0, 8) | (unique, 0x10000485, 8), (const, 0x28, 8) | inferred |
| 135 | 0x41d0b0 | (unique, 0x100005ef, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x41d0b4 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 137 | 0x41d0b8 | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (unique, 0x22f00, 4) | inferred |
| 138 | 0x41d0bc | if ((register, 0x105, 1)) goto (ram, 0x41d588, 1) |  | (ram, 0x41d588, 1), (register, 0x105, 1) | inferred |
| 139 | 0x41d0c4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 140 | 0x41d0d4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 141 | 0x41d0d4 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 142 | 0x41d0d4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 143 | 0x41d0d8 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 144 | 0x41d0f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x41d0f0 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x319, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x319, 4) | inferred |
| 146 | 0x41d0f0 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x319, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x319, 4) | inferred |
| 147 | 0x41d0f0 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x319, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x319, 4) | inferred |
| 148 | 0x41d0f0 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x319, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x319, 4) | inferred |
| 149 | 0x41d0f0 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x319, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x319, 4) | inferred |
| 150 | 0x41d0f0 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x319, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x319, 4) | inferred |
| 151 | 0x41d0f0 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x319, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x319, 4) | inferred |
| 152 | 0x41d0f0 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x319, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x319, 4) | inferred |
| 153 | 0x41d104 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 154 | 0x41d104 | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 155 | 0x41d104 | (unique, 0x10000495, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x10000495, 8) | (unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 156 | 0x41d104 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x28, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x28, 8) | inferred |
| 157 | 0x41d104 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000049d, 8), (const, 0x8, 8) | inferred |
| 158 | 0x41d10c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x41d10c | if ((unique, 0x31600, 1)) goto (ram, 0x41d12c, 1) |  | (ram, 0x41d12c, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x41d110 | (register, 0x4010, 8) = int_left((register, 0x40d8, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 161 | 0x41d11c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 162 | 0x41d11c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x32a, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x32a, 4) | inferred |
| 163 | 0x41d11c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x32a, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x32a, 4) | inferred |
| 164 | 0x41d11c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x32a, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x32a, 4) | inferred |
| 165 | 0x41d11c | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x32a, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x32a, 4) | inferred |
| 166 | 0x41d11c | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x32a, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x32a, 4) | inferred |
| 167 | 0x41d11c | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x32a, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x32a, 4) | inferred |
| 168 | 0x41d11c | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x32a, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x32a, 4) | inferred |
| 169 | 0x41d11c | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x32a, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x32a, 4) | inferred |
| 170 | 0x41d124 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 171 | 0x41d124 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x32d, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x32d, 4) | inferred |
| 172 | 0x41d124 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x32d, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x32d, 4) | inferred |
| 173 | 0x41d124 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x32d, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x32d, 4) | inferred |
| 174 | 0x41d124 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x32d, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x32d, 4) | inferred |
| 175 | 0x41d124 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x32d, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x32d, 4) | inferred |
| 176 | 0x41d124 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x32d, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x32d, 4) | inferred |
| 177 | 0x41d124 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x32d, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x32d, 4) | inferred |
| 178 | 0x41d124 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x32d, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x32d, 4) | inferred |
| 179 | 0x41d128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 180 | 0x41d128 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 181 | 0x41d12c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 182 | 0x41d12c | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 183 | 0x41d12c | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 184 | 0x41d12c | (ram, 0x9b4f08, 8) = phi((ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8) | inferred |
| 185 | 0x41d12c | (ram, 0x9b53a4, 4) = phi((ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (ram, 0x9b53a4, 4) | inferred |
| 186 | 0x41d12c | (ram, 0x9b53a8, 4) = phi((ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (ram, 0x9b53a8, 4) | inferred |
| 187 | 0x41d12c | (ram, 0x9b53b0, 4) = phi((ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (ram, 0x9b53b0, 4) | inferred |
| 188 | 0x41d12c | (ram, 0x9b53b4, 4) = phi((ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (ram, 0x9b53b4, 4) | inferred |
| 189 | 0x41d12c | (ram, 0x9b53b8, 8) = phi((ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (ram, 0x9b53b8, 8) | inferred |
| 190 | 0x41d130 | *((unique, 0x100005ff, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x22f00, 4) | exact |
| 191 | 0x41d130 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x334, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x334, 4) | inferred |
| 192 | 0x41d130 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x334, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x334, 4) | inferred |
| 193 | 0x41d130 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x334, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x334, 4) | inferred |
| 194 | 0x41d130 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x334, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x334, 4) | inferred |
| 195 | 0x41d130 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x334, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x334, 4) | inferred |
| 196 | 0x41d130 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x334, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x334, 4) | inferred |
| 197 | 0x41d130 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x334, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x334, 4) | inferred |
| 198 | 0x41d130 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x334, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x334, 4) | inferred |
| 199 | 0x41d130 | (unique, 0x100005ff, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x41d134 | *((register, 0x40b8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | exact |
| 201 | 0x41d134 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x336, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x336, 4) | inferred |
| 202 | 0x41d134 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x336, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x336, 4) | inferred |
| 203 | 0x41d134 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x336, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x336, 4) | inferred |
| 204 | 0x41d134 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x336, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x336, 4) | inferred |
| 205 | 0x41d134 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x336, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x336, 4) | inferred |
| 206 | 0x41d134 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x336, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x336, 4) | inferred |
| 207 | 0x41d134 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x336, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x336, 4) | inferred |
| 208 | 0x41d134 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x336, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x336, 4) | inferred |
| 209 | 0x41d154 | branch((ram, 0x41d594, 1)) |  | (ram, 0x41d594, 1) | inferred |
| 210 | 0x41d158 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100007d3, 8) | exact |
| 211 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 212 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 213 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 214 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 215 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 216 | 0x41d158 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 217 | 0x41d158 | (unique, 0x100007d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007d3, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x41d15c | (unique, 0x100007e3, 8) = (unique, 0x100007db, 8) + (const, 0x8, 8) | (unique, 0x100007e3, 8) | (unique, 0x100007db, 8), (const, 0x8, 8) | exact |
| 219 | 0x41d15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x41d15c | (unique, 0x100007db, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007db, 8) | (register, 0x4008, 8) | inferred |
| 221 | 0x41d15c | (unique, 0xc000, 8) = cast((unique, 0x100007e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e3, 8) | inferred |
| 222 | 0x41d160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 223 | 0x41d168 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 224 | 0x41d168 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x1cd, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x1cd, 4) | inferred |
| 225 | 0x41d168 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x1cd, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x1cd, 4) | inferred |
| 226 | 0x41d168 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1cd, 4) | inferred |
| 227 | 0x41d168 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4) | inferred |
| 228 | 0x41d168 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x1cd, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x1cd, 4) | inferred |
| 229 | 0x41d168 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x1cd, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x1cd, 4) | inferred |
| 230 | 0x41d168 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x1cd, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x1cd, 4) | inferred |
| 231 | 0x41d168 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x1cd, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x1cd, 4) | inferred |
| 232 | 0x41d168 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x1cd, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x1cd, 4) | inferred |
| 233 | 0x41d168 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x1cd, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x1cd, 4) | inferred |
| 234 | 0x41d178 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff80, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 235 | 0x41d17c | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | inferred |
| 236 | 0x41d17c | if ((unique, 0x2800, 1)) goto (ram, 0x41d3a0, 1) |  | (ram, 0x41d3a0, 1), (unique, 0x2800, 1) | inferred |
| 237 | 0x41d180 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 238 | 0x41d180 | if ((unique, 0x30800, 1)) goto (ram, 0x41d3a0, 1) |  | (ram, 0x41d3a0, 1), (unique, 0x30800, 1) | inferred |
| 239 | 0x41d18c | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff88, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 240 | 0x41d190 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 241 | 0x41d194 | branch((ram, 0x41d3c0, 1)) |  | (ram, 0x41d3c0, 1) | inferred |
| 242 | 0x41d198 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100007b7, 8) | exact |
| 243 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 244 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 245 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 246 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 247 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 248 | 0x41d198 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 249 | 0x41d198 | (unique, 0x100007b7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007b7, 8) | (register, 0x4008, 8) | inferred |
| 250 | 0x41d19c | (unique, 0x100007c7, 8) = (unique, 0x100007bf, 8) + (const, 0x8, 8) | (unique, 0x100007c7, 8) | (unique, 0x100007bf, 8), (const, 0x8, 8) | exact |
| 251 | 0x41d19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x41d19c | (unique, 0x100007bf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007bf, 8) | (register, 0x4008, 8) | inferred |
| 253 | 0x41d19c | (unique, 0xc000, 8) = cast((unique, 0x100007c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c7, 8) | inferred |
| 254 | 0x41d1a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 255 | 0x41d1a8 | (ram, 0x3316c0, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 256 | 0x41d1a8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xbc, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xbc, 4) | inferred |
| 257 | 0x41d1a8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xbc, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xbc, 4) | inferred |
| 258 | 0x41d1a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbc, 4) | inferred |
| 259 | 0x41d1a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbc, 4) | inferred |
| 260 | 0x41d1a8 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xbc, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xbc, 4) | inferred |
| 261 | 0x41d1a8 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0xbc, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0xbc, 4) | inferred |
| 262 | 0x41d1a8 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0xbc, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0xbc, 4) | inferred |
| 263 | 0x41d1a8 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0xbc, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0xbc, 4) | inferred |
| 264 | 0x41d1a8 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0xbc, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0xbc, 4) | inferred |
| 265 | 0x41d1a8 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0xbc, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0xbc, 4) | inferred |
| 266 | 0x41d1b8 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff80, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 267 | 0x41d1bc | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff88, 8), (const, 0xf4241, 8) | inferred |
| 268 | 0x41d1bc | if ((unique, 0x2800, 1)) goto (ram, 0x41d494, 1) |  | (ram, 0x41d494, 1), (unique, 0x2800, 1) | inferred |
| 269 | 0x41d1c0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 270 | 0x41d1c0 | if ((unique, 0x30800, 1)) goto (ram, 0x41d494, 1) |  | (ram, 0x41d494, 1), (unique, 0x30800, 1) | inferred |
| 271 | 0x41d1cc | (register, 0x5040, 8) = int2float((stack, 0xffffffffffffff88, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 272 | 0x41d1d0 | (register, 0x5020, 8) = float_div((register, 0x5040, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x412e848000000000, 8) | inferred |
| 273 | 0x41d1d4 | branch((ram, 0x41d4b4, 1)) |  | (ram, 0x41d4b4, 1) | inferred |
| 274 | 0x41d1dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000079f, 8) | exact |
| 275 | 0x41d1dc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 276 | 0x41d1dc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 277 | 0x41d1dc | (unique, 0x1000079f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000079f, 8) | (register, 0x4008, 8) | inferred |
| 278 | 0x41d1e0 | (unique, 0x100007af, 8) = (unique, 0x100007a7, 8) + (const, 0x10, 8) | (unique, 0x100007af, 8) | (unique, 0x100007a7, 8), (const, 0x10, 8) | exact |
| 279 | 0x41d1e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x41d1e0 | (unique, 0x100007a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007a7, 8) | (register, 0x4008, 8) | inferred |
| 281 | 0x41d1e0 | (unique, 0xc000, 8) = cast((unique, 0x100007af, 8)) | (unique, 0xc000, 8) | (unique, 0x100007af, 8) | inferred |
| 282 | 0x41d1f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x41d1f0 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 284 | 0x41d1f0 | (unique, 0x100004ad, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 285 | 0x41d1f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ad, 8), (const, 0x70, 8) | inferred |
| 286 | 0x41d1f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x41d1f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x41d1f8 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xab, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xab, 4) | inferred |
| 289 | 0x41d1f8 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xab, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xab, 4) | inferred |
| 290 | 0x41d1f8 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xab, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xab, 4) | inferred |
| 291 | 0x41d1f8 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0xab, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0xab, 4) | inferred |
| 292 | 0x41d1f8 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0xab, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0xab, 4) | inferred |
| 293 | 0x41d1f8 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0xab, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0xab, 4) | inferred |
| 294 | 0x41d1f8 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0xab, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0xab, 4) | inferred |
| 295 | 0x41d1f8 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0xab, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0xab, 4) | inferred |
| 296 | 0x41d1f8 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 297 | 0x41d1f8 | (unique, 0x100004bd, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100001dd, 8), (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 298 | 0x41d1f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bd, 8), (const, 0x70, 8) | inferred |
| 299 | 0x41d1fc | branch((ram, 0x41d66c, 1)) |  | (ram, 0x41d66c, 1) | inferred |
| 300 | 0x41d210 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 301 | 0x41d214 | (unique, 0x2b9100, 8) = int_zext((unique, 0x100008ab, 4)) | (unique, 0x2b9100, 8) | (unique, 0x100008ab, 4) | inferred |
| 302 | 0x41d214 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 303 | 0x41d214 | (unique, 0x100008ab, 4) = cast((register, 0x4040, 4)) | (unique, 0x100008ab, 4) | (register, 0x4040, 4) | inferred |
| 304 | 0x41d218 | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 305 | 0x41d21c | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 306 | 0x41d220 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 307 | 0x41d228 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 308 | 0x41d234 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 309 | 0x41d240 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 310 | 0x41d240 | if ((unique, 0x2b00, 1)) goto (ram, 0x41d248, 1) |  | (ram, 0x41d248, 1), (unique, 0x2b00, 1) | inferred |
| 311 | 0x41d244 | (unique, 0x10000737, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000737, 8) | (register, 0x5000, 8) | inferred |
| 312 | 0x41d248 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x10000737, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x10000737, 8) | inferred |
| 313 | 0x41d25c | (register, 0x40d8, 8) = int_zext((ram, 0x9b53b4, 4)) | (register, 0x40d8, 8) | (ram, 0x9b53b4, 4) | inferred |
| 314 | 0x41d26c | (unique, 0x22f00, 4) = (ram, 0x9b53b4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b53b4, 4), (const, 0x1, 4) | exact |
| 315 | 0x41d270 | (register, 0x105, 1) = int_less((ram, 0x9b53b0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9b53b0, 4), (unique, 0x22f00, 4) | inferred |
| 316 | 0x41d274 | (register, 0x5100, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 317 | 0x41d278 | if ((register, 0x105, 1)) goto (ram, 0x41d5d8, 1) |  | (ram, 0x41d5d8, 1), (register, 0x105, 1) | inferred |
| 318 | 0x41d278 | (unique, 0x1000074f, 4) = copy((ram, 0x9b53b0, 4)) | (unique, 0x1000074f, 4) | (ram, 0x9b53b0, 4) | inferred |
| 319 | 0x41d278 | (unique, 0x1000077f, 8) = copy((ram, 0x9b53b8, 8)) | (unique, 0x1000077f, 8) | (ram, 0x9b53b8, 8) | inferred |
| 320 | 0x41d280 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 321 | 0x41d290 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 322 | 0x41d290 | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 323 | 0x41d290 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 324 | 0x41d294 | (register, 0x4000, 8) = int_left((register, 0x40e0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x5, 8) | inferred |
| 325 | 0x41d298 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x41d298 | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0x541, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0x541, 4) | inferred |
| 327 | 0x41d298 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x541, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x541, 4) | inferred |
| 328 | 0x41d298 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x541, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x541, 4) | inferred |
| 329 | 0x41d298 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x541, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x541, 4) | inferred |
| 330 | 0x41d298 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x541, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x541, 4) | inferred |
| 331 | 0x41d298 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x541, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x541, 4) | inferred |
| 332 | 0x41d298 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x541, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x541, 4) | inferred |
| 333 | 0x41d298 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x541, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x541, 4) | inferred |
| 334 | 0x41d298 | (unique, 0x1000070f, 8) = copy((ram, 0x9b53b8, 8)) | (unique, 0x1000070f, 8) | (ram, 0x9b53b8, 8) | inferred |
| 335 | 0x41d2a4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b53b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b53b8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x41d2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x41d2c4, 1) |  | (ram, 0x41d2c4, 1), (unique, 0x31600, 1) | inferred |
| 337 | 0x41d2a4 | (unique, 0x10000753, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000753, 4) | (unique, 0x22f00, 4) | inferred |
| 338 | 0x41d2a4 | (unique, 0x10000787, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000787, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x41d2a8 | (register, 0x4010, 8) = int_left((register, 0x40d8, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 340 | 0x41d2b4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b53b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b53b8, 8), (reg... | inferred |
| 341 | 0x41d2b4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x54b, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x54b, 4) | inferred |
| 342 | 0x41d2b4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x54b, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x54b, 4) | inferred |
| 343 | 0x41d2b4 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x54b, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x54b, 4) | inferred |
| 344 | 0x41d2b4 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x54b, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x54b, 4) | inferred |
| 345 | 0x41d2b4 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x54b, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x54b, 4) | inferred |
| 346 | 0x41d2b4 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x54b, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x54b, 4) | inferred |
| 347 | 0x41d2b4 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x54b, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x54b, 4) | inferred |
| 348 | 0x41d2b4 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x54b, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x54b, 4) | inferred |
| 349 | 0x41d2bc | (ram, 0x32dd10, 8)((unique, 0x1000070f, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000070f, 8) | inferred |
| 350 | 0x41d2bc | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x54e, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x54e, 4) | inferred |
| 351 | 0x41d2bc | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x54e, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x54e, 4) | inferred |
| 352 | 0x41d2bc | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x54e, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x54e, 4) | inferred |
| 353 | 0x41d2bc | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x54e, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x54e, 4) | inferred |
| 354 | 0x41d2bc | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x54e, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x54e, 4) | inferred |
| 355 | 0x41d2bc | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x54e, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x54e, 4) | inferred |
| 356 | 0x41d2bc | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x54e, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x54e, 4) | inferred |
| 357 | 0x41d2bc | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x54e, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x54e, 4) | inferred |
| 358 | 0x41d2c0 | (register, 0x40d8, 8) = int_zext((ram, 0x9b53b4, 4)) | (register, 0x40d8, 8) | (ram, 0x9b53b4, 4) | inferred |
| 359 | 0x41d2c0 | (unique, 0x10000757, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000757, 4) | (unique, 0x22f00, 4) | inferred |
| 360 | 0x41d2c0 | (unique, 0x1000078f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000078f, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x41d2e0 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 362 | 0x41d2e4 | (unique, 0x2b9100, 8) = int_zext((unique, 0x1000089f, 4)) | (unique, 0x2b9100, 8) | (unique, 0x1000089f, 4) | inferred |
| 363 | 0x41d2e4 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 364 | 0x41d2e4 | (unique, 0x1000089f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000089f, 4) | (register, 0x4040, 4) | inferred |
| 365 | 0x41d2e8 | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 366 | 0x41d2ec | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 367 | 0x41d2f0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 368 | 0x41d2f8 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 369 | 0x41d304 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 370 | 0x41d310 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 371 | 0x41d310 | if ((unique, 0x2b00, 1)) goto (ram, 0x41d318, 1) |  | (ram, 0x41d318, 1), (unique, 0x2b00, 1) | inferred |
| 372 | 0x41d314 | (unique, 0x1000072f, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000072f, 8) | (register, 0x5000, 8) | inferred |
| 373 | 0x41d318 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x1000072f, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x1000072f, 8) | inferred |
| 374 | 0x41d32c | (register, 0x40d8, 8) = int_zext((ram, 0x9b53b4, 4)) | (register, 0x40d8, 8) | (ram, 0x9b53b4, 4) | inferred |
| 375 | 0x41d33c | (unique, 0x22f00, 4) = (ram, 0x9b53b4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b53b4, 4), (const, 0x1, 4) | exact |
| 376 | 0x41d340 | (register, 0x105, 1) = int_less((ram, 0x9b53b0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9b53b0, 4), (unique, 0x22f00, 4) | inferred |
| 377 | 0x41d344 | (register, 0x5100, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 378 | 0x41d348 | if ((register, 0x105, 1)) goto (ram, 0x41d5f0, 1) |  | (ram, 0x41d5f0, 1), (register, 0x105, 1) | inferred |
| 379 | 0x41d348 | (unique, 0x1000073f, 4) = copy((ram, 0x9b53b0, 4)) | (unique, 0x1000073f, 4) | (ram, 0x9b53b0, 4) | inferred |
| 380 | 0x41d348 | (unique, 0x1000075f, 8) = copy((ram, 0x9b53b8, 8)) | (unique, 0x1000075f, 8) | (ram, 0x9b53b8, 8) | inferred |
| 381 | 0x41d350 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 382 | 0x41d360 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 383 | 0x41d360 | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 384 | 0x41d360 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 385 | 0x41d364 | (register, 0x4000, 8) = int_left((register, 0x40e0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x5, 8) | inferred |
| 386 | 0x41d368 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x41d368 | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0x448, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0x448, 4) | inferred |
| 388 | 0x41d368 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x448, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x448, 4) | inferred |
| 389 | 0x41d368 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x448, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x448, 4) | inferred |
| 390 | 0x41d368 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x448, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x448, 4) | inferred |
| 391 | 0x41d368 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x448, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x448, 4) | inferred |
| 392 | 0x41d368 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x448, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x448, 4) | inferred |
| 393 | 0x41d368 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x448, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x448, 4) | inferred |
| 394 | 0x41d368 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x448, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x448, 4) | inferred |
| 395 | 0x41d368 | (unique, 0x10000717, 8) = copy((ram, 0x9b53b8, 8)) | (unique, 0x10000717, 8) | (ram, 0x9b53b8, 8) | inferred |
| 396 | 0x41d374 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b53b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b53b8, 8), (const, 0x0, 8) | inferred |
| 397 | 0x41d374 | if ((unique, 0x31600, 1)) goto (ram, 0x41d394, 1) |  | (ram, 0x41d394, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x41d374 | (unique, 0x10000743, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000743, 4) | (unique, 0x22f00, 4) | inferred |
| 399 | 0x41d374 | (unique, 0x10000767, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000767, 8) | (register, 0x4000, 8) | inferred |
| 400 | 0x41d378 | (register, 0x4010, 8) = int_left((register, 0x40d8, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 401 | 0x41d384 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b53b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b53b8, 8), (reg... | inferred |
| 402 | 0x41d384 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x452, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x452, 4) | inferred |
| 403 | 0x41d384 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x452, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x452, 4) | inferred |
| 404 | 0x41d384 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x452, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x452, 4) | inferred |
| 405 | 0x41d384 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x452, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x452, 4) | inferred |
| 406 | 0x41d384 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x452, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x452, 4) | inferred |
| 407 | 0x41d384 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x452, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x452, 4) | inferred |
| 408 | 0x41d384 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x452, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x452, 4) | inferred |
| 409 | 0x41d384 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x452, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x452, 4) | inferred |
| 410 | 0x41d38c | (ram, 0x32dd10, 8)((unique, 0x10000717, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000717, 8) | inferred |
| 411 | 0x41d38c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x455, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x455, 4) | inferred |
| 412 | 0x41d38c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x455, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x455, 4) | inferred |
| 413 | 0x41d38c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x455, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x455, 4) | inferred |
| 414 | 0x41d38c | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x455, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x455, 4) | inferred |
| 415 | 0x41d38c | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x455, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x455, 4) | inferred |
| 416 | 0x41d38c | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x455, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x455, 4) | inferred |
| 417 | 0x41d38c | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x455, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x455, 4) | inferred |
| 418 | 0x41d38c | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x455, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x455, 4) | inferred |
| 419 | 0x41d390 | (register, 0x40d8, 8) = int_zext((ram, 0x9b53b4, 4)) | (register, 0x40d8, 8) | (ram, 0x9b53b4, 4) | inferred |
| 420 | 0x41d390 | (unique, 0x10000747, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000747, 4) | (unique, 0x22f00, 4) | inferred |
| 421 | 0x41d390 | (unique, 0x1000076f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000076f, 8) | (register, 0x4000, 8) | inferred |
| 422 | 0x41d3b0 | (register, 0x4040, 4) = trunc((ram, 0x9b4f20, 8)) | (register, 0x4040, 4) | (ram, 0x9b4f20, 8) | inferred |
| 423 | 0x41d3b4 | (unique, 0x2b9100, 8) = int_zext((unique, 0x100007eb, 4)) | (unique, 0x2b9100, 8) | (unique, 0x100007eb, 4) | inferred |
| 424 | 0x41d3b4 | (register, 0x5060, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5060, 8) | (unique, 0x2b9100, 8) | inferred |
| 425 | 0x41d3b4 | (unique, 0x100007eb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007eb, 4) | (register, 0x4040, 4) | inferred |
| 426 | 0x41d3b8 | (register, 0x5020, 8) = float_sub((ram, 0x9b4f20, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (ram, 0x9b4f20, 8), (register, 0x5060, 8) | inferred |
| 427 | 0x41d3bc | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8) | inferred |
| 428 | 0x41d3c0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 429 | 0x41d3c8 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 430 | 0x41d3d4 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f28, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0x9b4f28, 8) | inferred |
| 431 | 0x41d3e0 | (unique, 0x2b00, 1) = float_less((const, 0x4014000000000000, 8), (register, 0x5020, 8)) | (unique, 0x2b00, 1) | (const, 0x4014000000000000, 8), (register, 0x5020, 8) | inferred |
| 432 | 0x41d3e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x41d3e8, 1) |  | (ram, 0x41d3e8, 1), (unique, 0x2b00, 1) | inferred |
| 433 | 0x41d3e4 | (unique, 0x10000727, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000727, 8) | (register, 0x5000, 8) | inferred |
| 434 | 0x41d3e8 | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (unique, 0x10000727, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (unique, 0x10000727, 8) | inferred |
| 435 | 0x41d408 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000607, 8) | exact |
| 436 | 0x41d408 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 437 | 0x41d408 | (unique, 0x100004cd, 8) = ptradd((unique, 0x1000022d, 8), (register, 0x40a8, 8), (const, 0x188, 8)) | (unique, 0x100004cd, 8) | (unique, 0x1000022d, 8), (register, 0x40a8, 8), (const, 0x188, 8) | inferred |
| 438 | 0x41d408 | (register, 0x40e0, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x58, 8)) | (register, 0x40e0, 8) | (unique, 0x100004cd, 8), (const, 0x58, 8) | inferred |
| 439 | 0x41d408 | (unique, 0x10000607, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x41d40c | (register, 0x5100, 8) = float_sub((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 441 | 0x41d414 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 442 | 0x41d414 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 443 | 0x41d414 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 444 | 0x41d414 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 445 | 0x41d414 | (unique, 0x100004dd, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x40a8, 8), (const, 0x188, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100001ed, 8), (register, 0x40a8, 8), (const, 0x188, 8) | inferred |
| 446 | 0x41d414 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (unique, 0x100004dd, 8), (const, 0x4c, 8) | inferred |
| 447 | 0x41d414 | (unique, 0x100004ed, 8) = ptradd((unique, 0x1000020d, 8), (register, 0x40a8, 8), (const, 0x188, 8)) | (unique, 0x100004ed, 8) | (unique, 0x1000020d, 8), (register, 0x40a8, 8), (const, 0x188, 8) | inferred |
| 448 | 0x41d414 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x50, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004ed, 8), (const, 0x50, 8) | inferred |
| 449 | 0x41d418 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 450 | 0x41d418 | (register, 0x40d8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40d8, 8) | (unique, 0x49300, 4) | inferred |
| 451 | 0x41d418 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 452 | 0x41d418 | (unique, 0x100004fd, 8) = ptradd((unique, 0x1000024d, 8), (register, 0x40a8, 8), (const, 0x188, 8)) | (unique, 0x100004fd, 8) | (unique, 0x1000024d, 8), (register, 0x40a8, 8), (const, 0x188, 8) | inferred |
| 453 | 0x41d418 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x58, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fd, 8), (const, 0x58, 8) | inferred |
| 454 | 0x41d418 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000505, 8), (const, 0x4, 8) | inferred |
| 455 | 0x41d41c | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 456 | 0x41d420 | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (unique, 0x22f00, 4) | inferred |
| 457 | 0x41d424 | if ((register, 0x105, 1)) goto (ram, 0x41d61c, 1) |  | (ram, 0x41d61c, 1), (register, 0x105, 1) | inferred |
| 458 | 0x41d42c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 459 | 0x41d440 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 460 | 0x41d440 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 461 | 0x41d440 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 462 | 0x41d444 | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x5, 8) | inferred |
| 463 | 0x41d44c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 464 | 0x41d44c | (ram, 0x9b4f20, 8) = indirect((register, 0x5000, 8), (const, 0x269, 4)) | (ram, 0x9b4f20, 8) | (register, 0x5000, 8), (const, 0x269, 4) | inferred |
| 465 | 0x41d44c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x269, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x269, 4) | inferred |
| 466 | 0x41d44c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x269, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x269, 4) | inferred |
| 467 | 0x41d44c | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x269, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x269, 4) | inferred |
| 468 | 0x41d44c | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x269, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x269, 4) | inferred |
| 469 | 0x41d44c | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x269, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x269, 4) | inferred |
| 470 | 0x41d44c | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x269, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x269, 4) | inferred |
| 471 | 0x41d44c | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x269, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x269, 4) | inferred |
| 472 | 0x41d458 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 473 | 0x41d458 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 474 | 0x41d458 | (unique, 0x10000515, 8) = ptradd((unique, 0x1000026d, 8), (register, 0x40a8, 8), (const, 0x188, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000026d, 8), (register, 0x40a8, 8), (const, 0x188, 8) | inferred |
| 475 | 0x41d458 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x58, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x58, 8) | inferred |
| 476 | 0x41d458 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000051d, 8), (const, 0x8, 8) | inferred |
| 477 | 0x41d460 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 478 | 0x41d460 | if ((unique, 0x31600, 1)) goto (ram, 0x41d480, 1) |  | (ram, 0x41d480, 1), (unique, 0x31600, 1) | inferred |
| 479 | 0x41d464 | (register, 0x4010, 8) = int_left((register, 0x40d8, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 480 | 0x41d470 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 481 | 0x41d470 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x276, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x276, 4) | inferred |
| 482 | 0x41d470 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x276, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x276, 4) | inferred |
| 483 | 0x41d470 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x276, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x276, 4) | inferred |
| 484 | 0x41d470 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x276, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x276, 4) | inferred |
| 485 | 0x41d470 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x276, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x276, 4) | inferred |
| 486 | 0x41d470 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x276, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x276, 4) | inferred |
| 487 | 0x41d470 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x276, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x276, 4) | inferred |
| 488 | 0x41d470 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x276, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x276, 4) | inferred |
| 489 | 0x41d478 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 490 | 0x41d478 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x279, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x279, 4) | inferred |
| 491 | 0x41d478 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x279, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x279, 4) | inferred |
| 492 | 0x41d478 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x279, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x279, 4) | inferred |
| 493 | 0x41d478 | (ram, 0x9b53a4, 4) = indirect((ram, 0x9b53a4, 4), (const, 0x279, 4)) | (ram, 0x9b53a4, 4) | (ram, 0x9b53a4, 4), (const, 0x279, 4) | inferred |
| 494 | 0x41d478 | (ram, 0x9b53a8, 4) = indirect((ram, 0x9b53a8, 4), (const, 0x279, 4)) | (ram, 0x9b53a8, 4) | (ram, 0x9b53a8, 4), (const, 0x279, 4) | inferred |
| 495 | 0x41d478 | (ram, 0x9b53b0, 4) = indirect((ram, 0x9b53b0, 4), (const, 0x279, 4)) | (ram, 0x9b53b0, 4) | (ram, 0x9b53b0, 4), (const, 0x279, 4) | inferred |
| 496 | 0x41d478 | (ram, 0x9b53b4, 4) = indirect((ram, 0x9b53b4, 4), (const, 0x279, 4)) | (ram, 0x9b53b4, 4) | (ram, 0x9b53b4, 4), (const, 0x279, 4) | inferred |
| 497 | 0x41d478 | (ram, 0x9b53b8, 8) = indirect((ram, 0x9b53b8, 8), (const, 0x279, 4)) | (ram, 0x9b53b8, 8) | (ram, 0x9b53b8, 8), (const, 0x279, 4) | inferred |
| 498 | 0x41d47c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 499 | 0x41d47c | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x41cf84\n0x41cfd4"]
    BB1["Block 1\n0x41d1d8\n0x41d1fc"]
    BB2["Block 2\n0x41d198\n0x41d1bc"]
    BB3["Block 3\n0x41d1c0\n0x41d1c0"]
    BB4["Block 4\n0x41d494\n0x41d4b0"]
    BB5["Block 5\n0x41d1c4\n0x41d1d4"]
    BB6["Block 6\n0x41d4b4\n0x41d4d4"]
    BB7["Block 7\n0x41d4d8\n0x41d4d8"]
    BB8["Block 8\n0x41d4dc\n0x41d518"]
    BB9["Block 9\n0x41d63c\n0x41d644"]
    BB10["Block 10\n0x41d51c\n0x41d554"]
    BB11["Block 11\n0x41d558\n0x41d570"]
    BB12["Block 12\n0x41d574\n0x41d584"]
    BB13["Block 13\n0x41d648\n0x41d650"]
    BB14["Block 14\n0x41d158\n0x41d17c"]
    BB15["Block 15\n0x41d180\n0x41d180"]
    BB16["Block 16\n0x41d3a0\n0x41d3bc"]
    BB17["Block 17\n0x41d184\n0x41d194"]
    BB18["Block 18\n0x41d3c0\n0x41d3e0"]
    BB19["Block 19\n0x41d3e4\n0x41d3e4"]
    BB20["Block 20\n0x41d3e8\n0x41d424"]
    BB21["Block 21\n0x41d61c\n0x41d624"]
    BB22["Block 22\n0x41d428\n0x41d460"]
    BB23["Block 23\n0x41d464\n0x41d47c"]
    BB24["Block 24\n0x41d480\n0x41d490"]
    BB25["Block 25\n0x41d628\n0x41d638"]
    BB26["Block 26\n0x41d654\n0x41d668"]
    BB27["Block 27\n0x41d078\n0x41d0bc"]
    BB28["Block 28\n0x41d588\n0x41d590"]
    BB29["Block 29\n0x41d0c0\n0x41d10c"]
    BB30["Block 30\n0x41d110\n0x41d128"]
    BB31["Block 31\n0x41d12c\n0x41d154"]
    BB32["Block 32\n0x41d594\n0x41d5d4"]
    BB33["Block 33\n0x41d050\n0x41d074"]
    BB34["Block 34\n0x41d014\n0x41d034"]
    BB35["Block 35\n0x41d038\n0x41d038"]
    BB36["Block 36\n0x41d2d0\n0x41d2ec"]
    BB37["Block 37\n0x41d03c\n0x41d04c"]
    BB38["Block 38\n0x41d2f0\n0x41d310"]
    BB39["Block 39\n0x41d314\n0x41d314"]
    BB40["Block 40\n0x41d318\n0x41d348"]
    BB41["Block 41\n0x41d34c\n0x41d374"]
    BB42["Block 42\n0x41d378\n0x41d390"]
    BB43["Block 43\n0x41d5f4\n0x41d5fc"]
    BB44["Block 44\n0x41cfd8\n0x41cff8"]
    BB45["Block 45\n0x41cffc\n0x41cffc"]
    BB46["Block 46\n0x41d200\n0x41d21c"]
    BB47["Block 47\n0x41d000\n0x41d010"]
    BB48["Block 48\n0x41d220\n0x41d240"]
    BB49["Block 49\n0x41d244\n0x41d244"]
    BB50["Block 50\n0x41d248\n0x41d278"]
    BB51["Block 51\n0x41d27c\n0x41d2a4"]
    BB52["Block 52\n0x41d2a8\n0x41d2c0"]
    BB53["Block 53\n0x41d5dc\n0x41d5ec"]
    BB54["Block 54\n0x41d600\n0x41d618"]
    BB55["Block 55\n0x41d66c\n0x41d694"]
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB55
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB55
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB55
    BB33 -->|"fallthrough"| BB55
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB54
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cf84 | 0x41cfd4 | 0 | 8 |
| 1 | 0x41d1d8 | 0x41d1fc | 1 | 1 |
| 2 | 0x41d198 | 0x41d1bc | 1 | 2 |
| 3 | 0x41d1c0 | 0x41d1c0 | 1 | 2 |
| 4 | 0x41d494 | 0x41d4b0 | 2 | 1 |
| 5 | 0x41d1c4 | 0x41d1d4 | 1 | 1 |
| 6 | 0x41d4b4 | 0x41d4d4 | 2 | 2 |
| 7 | 0x41d4d8 | 0x41d4d8 | 1 | 1 |
| 8 | 0x41d4dc | 0x41d518 | 2 | 2 |
| 9 | 0x41d63c | 0x41d644 | 1 | 1 |
| 10 | 0x41d51c | 0x41d554 | 1 | 2 |
| 11 | 0x41d558 | 0x41d570 | 1 | 1 |
| 12 | 0x41d574 | 0x41d584 | 2 | 1 |
| 13 | 0x41d648 | 0x41d650 | 2 | 1 |
| 14 | 0x41d158 | 0x41d17c | 1 | 2 |
| 15 | 0x41d180 | 0x41d180 | 1 | 2 |
| 16 | 0x41d3a0 | 0x41d3bc | 2 | 1 |
| 17 | 0x41d184 | 0x41d194 | 1 | 1 |
| 18 | 0x41d3c0 | 0x41d3e0 | 2 | 2 |
| 19 | 0x41d3e4 | 0x41d3e4 | 1 | 1 |
| 20 | 0x41d3e8 | 0x41d424 | 2 | 2 |
| 21 | 0x41d61c | 0x41d624 | 1 | 1 |
| 22 | 0x41d428 | 0x41d460 | 1 | 2 |
| 23 | 0x41d464 | 0x41d47c | 1 | 1 |
| 24 | 0x41d480 | 0x41d490 | 2 | 1 |
| 25 | 0x41d628 | 0x41d638 | 2 | 1 |
| 26 | 0x41d654 | 0x41d668 | 2 | 1 |
| 27 | 0x41d078 | 0x41d0bc | 1 | 2 |
| 28 | 0x41d588 | 0x41d590 | 1 | 1 |
| 29 | 0x41d0c0 | 0x41d10c | 1 | 2 |
| 30 | 0x41d110 | 0x41d128 | 1 | 1 |
| 31 | 0x41d12c | 0x41d154 | 2 | 1 |
| 32 | 0x41d594 | 0x41d5d4 | 2 | 1 |
| 33 | 0x41d050 | 0x41d074 | 1 | 1 |
| 34 | 0x41d014 | 0x41d034 | 1 | 2 |
| 35 | 0x41d038 | 0x41d038 | 1 | 2 |
| 36 | 0x41d2d0 | 0x41d2ec | 2 | 1 |
| 37 | 0x41d03c | 0x41d04c | 1 | 1 |
| 38 | 0x41d2f0 | 0x41d310 | 2 | 2 |
| 39 | 0x41d314 | 0x41d314 | 1 | 1 |
| 40 | 0x41d318 | 0x41d348 | 2 | 2 |
| 41 | 0x41d34c | 0x41d374 | 1 | 2 |
| 42 | 0x41d378 | 0x41d390 | 1 | 1 |
| 43 | 0x41d5f4 | 0x41d5fc | 3 | 1 |
| 44 | 0x41cfd8 | 0x41cff8 | 1 | 2 |
| 45 | 0x41cffc | 0x41cffc | 1 | 2 |
| 46 | 0x41d200 | 0x41d21c | 2 | 1 |
| 47 | 0x41d000 | 0x41d010 | 1 | 1 |
| 48 | 0x41d220 | 0x41d240 | 2 | 2 |
| 49 | 0x41d244 | 0x41d244 | 1 | 1 |
| 50 | 0x41d248 | 0x41d278 | 2 | 2 |
| 51 | 0x41d27c | 0x41d2a4 | 1 | 2 |
| 52 | 0x41d2a8 | 0x41d2c0 | 1 | 1 |
| 53 | 0x41d5dc | 0x41d5ec | 3 | 1 |
| 54 | 0x41d600 | 0x41d618 | 2 | 1 |
| 55 | 0x41d66c | 0x41d694 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x41cf84\n0x41cfbb"]
    BB1["Block 1\n0x41cfbc\n0x41cfd3"]
    BB2["Block 2\n0x41cfd4\n0x41cfd7"]
    BB3["Block 3\n0x41cfd8\n0x41cffb"]
    BB4["Block 4\n0x41cffc\n0x41cfff"]
    BB5["Block 5\n0x41d000\n0x41d013"]
    BB6["Block 6\n0x41d014\n0x41d037"]
    BB7["Block 7\n0x41d038\n0x41d03b"]
    BB8["Block 8\n0x41d03c\n0x41d04f"]
    BB9["Block 9\n0x41d050\n0x41d077"]
    BB10["Block 10\n0x41d078\n0x41d0bf"]
    BB11["Block 11\n0x41d0c0\n0x41d10f"]
    BB12["Block 12\n0x41d110\n0x41d12b"]
    BB13["Block 13\n0x41d12c\n0x41d157"]
    BB14["Block 14\n0x41d158\n0x41d17f"]
    BB15["Block 15\n0x41d180\n0x41d183"]
    BB16["Block 16\n0x41d184\n0x41d197"]
    BB17["Block 17\n0x41d198\n0x41d1bf"]
    BB18["Block 18\n0x41d1c0\n0x41d1c3"]
    BB19["Block 19\n0x41d1c4\n0x41d1d7"]
    BB20["Block 20\n0x41d1d8\n0x41d1ff"]
    BB21["Block 21\n0x41d200\n0x41d21f"]
    BB22["Block 22\n0x41d220\n0x41d243"]
    BB23["Block 23\n0x41d244\n0x41d247"]
    BB24["Block 24\n0x41d248\n0x41d27b"]
    BB25["Block 25\n0x41d27c\n0x41d2a7"]
    BB26["Block 26\n0x41d2a8\n0x41d2c3"]
    BB27["Block 27\n0x41d2c4\n0x41d2cf"]
    BB28["Block 28\n0x41d2d0\n0x41d2ef"]
    BB29["Block 29\n0x41d2f0\n0x41d313"]
    BB30["Block 30\n0x41d314\n0x41d317"]
    BB31["Block 31\n0x41d318\n0x41d34b"]
    BB32["Block 32\n0x41d34c\n0x41d377"]
    BB33["Block 33\n0x41d378\n0x41d393"]
    BB34["Block 34\n0x41d394\n0x41d39f"]
    BB35["Block 35\n0x41d3a0\n0x41d3bf"]
    BB36["Block 36\n0x41d3c0\n0x41d3e3"]
    BB37["Block 37\n0x41d3e4\n0x41d3e7"]
    BB38["Block 38\n0x41d3e8\n0x41d427"]
    BB39["Block 39\n0x41d428\n0x41d463"]
    BB40["Block 40\n0x41d464\n0x41d47f"]
    BB41["Block 41\n0x41d480\n0x41d493"]
    BB42["Block 42\n0x41d494\n0x41d4b3"]
    BB43["Block 43\n0x41d4b4\n0x41d4d7"]
    BB44["Block 44\n0x41d4d8\n0x41d4db"]
    BB45["Block 45\n0x41d4dc\n0x41d51b"]
    BB46["Block 46\n0x41d51c\n0x41d557"]
    BB47["Block 47\n0x41d558\n0x41d573"]
    BB48["Block 48\n0x41d574\n0x41d587"]
    BB49["Block 49\n0x41d588\n0x41d593"]
    BB50["Block 50\n0x41d594\n0x41d5d7"]
    BB51["Block 51\n0x41d5d8\n0x41d5db"]
    BB52["Block 52\n0x41d5dc\n0x41d5ef"]
    BB53["Block 53\n0x41d5f0\n0x41d5f3"]
    BB54["Block 54\n0x41d5f4\n0x41d5ff"]
    BB55["Block 55\n0x41d600\n0x41d61b"]
    BB56["Block 56\n0x41d61c\n0x41d627"]
    BB57["Block 57\n0x41d628\n0x41d63b"]
    BB58["Block 58\n0x41d63c\n0x41d647"]
    BB59["Block 59\n0x41d648\n0x41d653"]
    BB60["Block 60\n0x41d654\n0x41d66b"]
    BB61["Block 61\n0x41d66c\n0x41d697"]
    BB0 -->|"CONDITIONAL JUMP"| BB61
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB9 -->|"UNCONDITIONAL JUMP"| BB61
    BB10 -->|"CONDITIONAL JUMP"| BB49
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB50
    BB14 -->|"CONDITIONAL JUMP"| BB35
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB36
    BB17 -->|"CONDITIONAL JUMP"| BB42
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB43
    BB20 -->|"UNCONDITIONAL JUMP"| BB61
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB51
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB52
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB54
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB58
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB61
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41cf84 | 0x41cfbb | 14 |
| 1 | 0x41cfbc | 0x41cfd3 | 6 |
| 2 | 0x41cfd4 | 0x41cfd7 | 1 |
| 3 | 0x41cfd8 | 0x41cffb | 9 |
| 4 | 0x41cffc | 0x41cfff | 1 |
| 5 | 0x41d000 | 0x41d013 | 5 |
| 6 | 0x41d014 | 0x41d037 | 9 |
| 7 | 0x41d038 | 0x41d03b | 1 |
| 8 | 0x41d03c | 0x41d04f | 5 |
| 9 | 0x41d050 | 0x41d077 | 10 |
| 10 | 0x41d078 | 0x41d0bf | 18 |
| 11 | 0x41d0c0 | 0x41d10f | 20 |
| 12 | 0x41d110 | 0x41d12b | 7 |
| 13 | 0x41d12c | 0x41d157 | 11 |
| 14 | 0x41d158 | 0x41d17f | 10 |
| 15 | 0x41d180 | 0x41d183 | 1 |
| 16 | 0x41d184 | 0x41d197 | 5 |
| 17 | 0x41d198 | 0x41d1bf | 10 |
| 18 | 0x41d1c0 | 0x41d1c3 | 1 |
| 19 | 0x41d1c4 | 0x41d1d7 | 5 |
| 20 | 0x41d1d8 | 0x41d1ff | 10 |
| 21 | 0x41d200 | 0x41d21f | 8 |
| 22 | 0x41d220 | 0x41d243 | 9 |
| 23 | 0x41d244 | 0x41d247 | 1 |
| 24 | 0x41d248 | 0x41d27b | 13 |
| 25 | 0x41d27c | 0x41d2a7 | 11 |
| 26 | 0x41d2a8 | 0x41d2c3 | 7 |
| 27 | 0x41d2c4 | 0x41d2cf | 3 |
| 28 | 0x41d2d0 | 0x41d2ef | 8 |
| 29 | 0x41d2f0 | 0x41d313 | 9 |
| 30 | 0x41d314 | 0x41d317 | 1 |
| 31 | 0x41d318 | 0x41d34b | 13 |
| 32 | 0x41d34c | 0x41d377 | 11 |
| 33 | 0x41d378 | 0x41d393 | 7 |
| 34 | 0x41d394 | 0x41d39f | 3 |
| 35 | 0x41d3a0 | 0x41d3bf | 8 |
| 36 | 0x41d3c0 | 0x41d3e3 | 9 |
| 37 | 0x41d3e4 | 0x41d3e7 | 1 |
| 38 | 0x41d3e8 | 0x41d427 | 16 |
| 39 | 0x41d428 | 0x41d463 | 15 |
| 40 | 0x41d464 | 0x41d47f | 7 |
| 41 | 0x41d480 | 0x41d493 | 5 |
| 42 | 0x41d494 | 0x41d4b3 | 8 |
| 43 | 0x41d4b4 | 0x41d4d7 | 9 |
| 44 | 0x41d4d8 | 0x41d4db | 1 |
| 45 | 0x41d4dc | 0x41d51b | 16 |
| 46 | 0x41d51c | 0x41d557 | 15 |
| 47 | 0x41d558 | 0x41d573 | 7 |
| 48 | 0x41d574 | 0x41d587 | 5 |
| 49 | 0x41d588 | 0x41d593 | 3 |
| 50 | 0x41d594 | 0x41d5d7 | 17 |
| 51 | 0x41d5d8 | 0x41d5db | 1 |
| 52 | 0x41d5dc | 0x41d5ef | 5 |
| 53 | 0x41d5f0 | 0x41d5f3 | 1 |
| 54 | 0x41d5f4 | 0x41d5ff | 3 |
| 55 | 0x41d600 | 0x41d61b | 7 |
| 56 | 0x41d61c | 0x41d627 | 3 |
| 57 | 0x41d628 | 0x41d63b | 5 |
| 58 | 0x41d63c | 0x41d647 | 3 |
| 59 | 0x41d648 | 0x41d653 | 3 |
| 60 | 0x41d654 | 0x41d66b | 6 |
| 61 | 0x41d66c | 0x41d697 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 0 | 26 |
| 0 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 27 | 32 |
| 0 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |
| 35 | 37 |
| 34 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 0 | 44 |
| 44 | 45 |
| 44 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 0 | 54 |
| 0 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 44, 34, 33, 27, 55, 14, 2, 1 | out_edges=8 |
| indirect_branch | 0 | 0x41cfd4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | OSEventType |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0x100006e7, 8) |
| global_write | addr: (unique, 0x100006ef, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000061f, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000063f, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x10000657, 8) |

## Call Graph

```mermaid
flowchart LR
    LIB_InputEvent["LIB_InputEvent"]
    AND_GamepadUpdate_caller["AND_GamepadUpdate"]
    AND_GamepadUpdate_caller --> LIB_InputEvent
    AND_KeyboardEvent_caller["AND_KeyboardEvent"]
    AND_KeyboardEvent_caller --> LIB_InputEvent
    AND_TouchEvent_caller["AND_TouchEvent"]
    AND_TouchEvent_caller --> LIB_InputEvent
    gettimeofday_callee["gettimeofday"]
    LIB_InputEvent -->|"call"| gettimeofday_callee
    gettimeofday_callee["gettimeofday"]
    LIB_InputEvent -->|"call"| gettimeofday_callee
    malloc_callee["malloc"]
    LIB_InputEvent -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LIB_InputEvent -->|"call"| memcpy_callee
    free_callee["free"]
    LIB_InputEvent -->|"call"| free_callee
    gettimeofday_callee["gettimeofday"]
    LIB_InputEvent -->|"call"| gettimeofday_callee
    gettimeofday_callee["gettimeofday"]
    LIB_InputEvent -->|"call"| gettimeofday_callee
    malloc_callee["malloc"]
    LIB_InputEvent -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LIB_InputEvent -->|"call"| memcpy_callee
    free_callee["free"]
    LIB_InputEvent -->|"call"| free_callee
    malloc_callee["malloc"]
    LIB_InputEvent -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LIB_InputEvent -->|"call"| memcpy_callee
    free_callee["free"]
    LIB_InputEvent -->|"call"| free_callee
    malloc_callee["malloc"]
    LIB_InputEvent -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LIB_InputEvent -->|"call"| memcpy_callee
    free_callee["free"]
    LIB_InputEvent -->|"call"| free_callee
    malloc_callee["malloc"]
    LIB_InputEvent -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LIB_InputEvent -->|"call"| memcpy_callee
    free_callee["free"]
    LIB_InputEvent -->|"call"| free_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_InputEvent -->|"call"| OS_ApplicationEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` |
| `AND_KeyboardEvent` | `—` | `0x41dcfc` |
| `AND_TouchEvent` | `—` | `0x41ec0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41cfe4` | No | Yes | gettimeofday |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41d020` | No | Yes | gettimeofday |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41d0f0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41d11c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41d124` | No | Yes | free |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41d168` | No | Yes | gettimeofday |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41d1a8` | No | Yes | gettimeofday |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41d298` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41d2b4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41d2bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41d368` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41d384` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41d38c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41d44c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41d470` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41d478` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41d540` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41d564` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41d56c` | No | Yes | free |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41d694` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cfa0` | — | — | INDIRECTION | No | Yes |
| `0x8a0ed0` | — | — | DATA | No | Yes |
| `0x41ce00` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dd54` | AND_KeyboardEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dd60` | AND_KeyboardEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dd6c` | AND_KeyboardEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ddd8` | AND_KeyboardEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ef20` | AND_TouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
