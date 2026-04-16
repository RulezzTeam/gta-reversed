# Function: `ProcessEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e778` |
| **Signature** | `bool ProcessEvents(bool hasInput)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x41e778` .. `0x41eb03` |

## Function Metadata

**Comment:**

ANDMain.cpp:119
DWARF DIE: 22b8dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e778
 * Signature: bool ProcessEvents(bool hasInput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVEventGetNextEvent @ 0x41eb04 | (global)
 * CALLEE: AND_KeyboardEvent @ 0x41dcfc | (global)
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: initGraphics @ 0x41e4ac | (global)
 * CALLEE: AND_TouchEvent @ 0x41ec0c | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: /DWARF/nv_event.h/NVEvent
pack()
Structure NVEvent {
   0   NVEventType   4   m_type   ""
   4   NVE | /DWARF/nv_event.h/NVEvent
pack()
Structure NVEvent {
   0   NVEventType   4   m_type   ""
   4   NVEventData   20   m_data   ""
}
Length: 24 Alignment: 4
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* ANDMain.cpp:119
   DWARF DIE: 22b8dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool ProcessEvents(bool hasInput)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int y;
  int iVar5;
  int x;
  int x_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  NVEvent local_78;
  
                    /* Unresolved local var: NVEvent ev@[???] */
  iVar4 = NVEventGetNextEvent(&local_78,-(uint)(IsAndroidPaused != 0 && IsAndroidInMultiplayer == 0)
                             );
  while (bVar3 = false, iVar4 != 0) {
    bVar3 = true;
    uVar6 = ProcessEvents::lastAction[1];
    x_00 = ProcessEvents::lastX[0];
    x = ProcessEvents::lastX[1];
    iVar4 = ProcessEvents::lastY[0];
    y = ProcessEvents::lastY[1];
    switch(local_78.m_type) {
    case NV_EVENT_KEY:
      AND_KeyboardEvent((float)local_78.m_data.m_touch.m_action == 1.4013e-45,
                        local_78.m_data.m_size.m_h,local_78.m_data.m_key.metaState,false);
      uVar6 = ProcessEvents::lastAction[1];
      x_00 = ProcessEvents::lastX[0];
      x = ProcessEvents::lastX[1];
      iVar4 = ProcessEvents::lastY[0];
      y = ProcessEvents::lastY[1];
      break;
    case NV_EVENT_MULTITOUCH:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int[2] pAction@[???]
                       Unresolved local var: int[2] x@[???]
                       Unresolved local var: int[2] y@[???] */
      x = (int)local_78.m_data.m_multi.m_x2;
      y = (int)local_78.m_data.m_multi.m_y2;
      uVar6 = local_78.m_data.m_touch.m_action & 0xff;
      uVar7 = local_78.m_data.m_size.m_w >> 8;
      x_00 = (int)local_78.m_data.m_touch.m_x;
      iVar5 = (int)local_78.m_data.m_touch.m_y;
      uVar8 = uVar7;
      iVar4 = iVar5;
      if ((y == 0 && x == 0) && (ProcessEvents::lastY[1] != 0 || ProcessEvents::lastX[1] != 0)) {
        iVar1 = ProcessEvents::lastX[1] - x_00;
        iVar4 = -iVar1;
        if (-1 < iVar1) {
          iVar4 = iVar1;
        }
        iVar2 = ProcessEvents::lastY[1] - iVar5;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        bVar3 = (uint)windowSize[0] / 10 <= (uint)(iVar1 + iVar4);
        uVar8 = uVar6;
        iVar4 = x_00;
        iVar1 = iVar5;
        if (bVar3) {
          uVar8 = uVar7;
          iVar4 = x;
          iVar1 = y;
        }
        y = iVar1;
        x = iVar4;
        iVar4 = 0;
        if (bVar3) {
          iVar4 = iVar5;
        }
        if (!bVar3) {
          uVar6 = 1;
          x_00 = 0;
        }
      }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
      if ((ProcessEvents::lastAction[0] != uVar6) ||
         (uVar7 = ProcessEvents::lastAction[0], uVar6 != 1)) {
        uVar7 = uVar6;
        switch(uVar6) {
        case 1:
          iVar5 = iVar4;
          if ((x_00 == 0) &&
             (x_00 = ProcessEvents::lastX[0], iVar5 = ProcessEvents::lastY[0], iVar4 != 0)) {
            x_00 = 0;
            iVar5 = iVar4;
          }
          iVar4 = iVar5;
          iVar5 = 1;
          uVar7 = 1;
          break;
        case 2:
switchD_0041e8ec_caseD_2:
          iVar5 = 2;
          uVar7 = 2;
          break;
        case 3:
          if ((ProcessEvents::lastAction[0] & 0xfffffffeU) != 2) goto switchD_0041e8ec_caseD_2;
          iVar5 = 3;
          uVar7 = 3;
          break;
        case 4:
          iVar5 = 4;
          uVar7 = 4;
          break;
        default:
          goto switchD_0041e8ec_default;
        }
        AND_TouchEvent(iVar5,0,x_00,iVar4);
      }
switchD_0041e8ec_default:
      ProcessEvents::lastAction[0] = uVar7;
      if ((ProcessEvents::lastAction[1] != uVar8) ||
         (uVar6 = ProcessEvents::lastAction[1], uVar8 != 1)) {
        uVar6 = uVar8;
        switch(uVar8) {
        case 1:
          iVar5 = y;
          if ((x == 0) && (x = ProcessEvents::lastX[1], iVar5 = ProcessEvents::lastY[1], y != 0)) {
            x = 0;
            iVar5 = y;
          }
          y = iVar5;
          iVar5 = 1;
          uVar6 = 1;
          break;
        case 2:
switchD_0041ea1c_caseD_2:
          iVar5 = 2;
          uVar6 = 2;
          break;
        case 3:
          if ((ProcessEvents::lastAction[1] & 0xfffffffeU) != 2) goto switchD_0041ea1c_caseD_2;
          iVar5 = 3;
          uVar6 = 3;
          break;
        case 4:
          iVar5 = 4;
          uVar6 = 4;
          break;
        default:
          goto switchD_0041e800_caseD_2;
        }
        AND_TouchEvent(iVar5,1,x,y);
      }
      break;
    case NV_EVENT_ACCEL:
      accelerometerValues[1] = (float)local_78.m_data.m_key.m_code;
      accelerometerValues[0] = (float)local_78.m_data.m_touch.m_action;
      accelerometerValues[2] = local_78.m_data.m_touch.m_y;
                    /* Begin: inline void AND_GamepadUpdateAccelerometer(float x, float y, float z)
                        */
      break;
    case NV_EVENT_WINDOW_SIZE:
      windowSize[0] = local_78.m_data.m_size.m_w;
      windowSize[1] = local_78.m_data.m_size.m_h;
      break;
    case NV_EVENT_QUIT:
      goto switchD_0041e800_caseD_7;
    case NV_EVENT_PAUSE:
      if (IsAndroidPaused == 0) {
        OS_ApplicationEvent(OSET_Pause,(void *)0x0);
      }
      IsAndroidPaused = 1;
      WasAndroidPaused = 1;
      uVar6 = ProcessEvents::lastAction[1];
      x_00 = ProcessEvents::lastX[0];
      x = ProcessEvents::lastX[1];
      iVar4 = ProcessEvents::lastY[0];
      y = ProcessEvents::lastY[1];
      break;
    case NV_EVENT_RESUME:
      if (IsAndroidPaused != 0) {
        initGraphics();
        OS_ApplicationEvent(OSET_Resume,(void *)0x0);
        IsAndroidPaused = 0;
        uVar6 = ProcessEvents::lastAction[1];
        x_00 = ProcessEvents::lastX[0];
        x = ProcessEvents::lastX[1];
        iVar4 = ProcessEvents::lastY[0];
        y = ProcessEvents::lastY[1];
      }
      break;
    case NV_EVENT_LOMEM:
      OS_ApplicationEvent(OSET_LowMemory,(void *)0x0);
      uVar6 = ProcessEvents::lastAction[1];
      x_00 = ProcessEvents::lastX[0];
      x = ProcessEvents::lastX[1];
      iVar4 = ProcessEvents::lastY[0];
      y = ProcessEvents::lastY[1];
    }
switchD_0041e800_caseD_2:
    ProcessEvents::lastY[1] = y;
    ProcessEvents::lastY[0] = iVar4;
    ProcessEvents::lastX[1] = x;
    ProcessEvents::lastX[0] = x_00;
    ProcessEvents::lastAction[1] = uVar6;
    iVar4 = NVEventGetNextEvent(&local_78,
                                -(uint)(IsAndroidPaused != 0 && IsAndroidInMultiplayer == 0));
  }
switchD_0041e800_caseD_7:
  accelerometerValues[0] = (float)accelerometerValues._0_8_;
  accelerometerValues[1] = SUB84(accelerometerValues._0_8_,4);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41e7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x41e7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4e94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x41e7c4` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x100000a9, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x41e7c4` | **BOOL_AND** | `(unique, 0x100000a9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 5 | `0x41e7c8` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(unique, 0x24900, 4)` | Two's complement negation (unary minus) |
| 6 | `0x41e7cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41eb04, 8), (unique, 0x23700, 8), (unique, 0x6a800, 4)` | Direct function call |
| 7 | `0x41e7cc` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(ram, 0x95dc60, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41e7cc` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(ram, 0x95dc64, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(ram, 0x9b4e9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(ram, 0x9b4ea0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(ram, 0x9b4ea4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(ram, 0x9b4ea8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41e7cc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41e7cc` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41e7cc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(ram, 0x9b4918, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(ram, 0x9b4e84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41e7cc` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41e7d0` | **INT_NOTEQUAL** | `(unique, 0x100000f4, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x41e7d0` | **CBRANCH** | `` | `(ram, 0x41eae4, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 28 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(ram, 0x95dc60, 4), (ram, 0x95dc60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(ram, 0x95dc64, 4), (ram, 0x95dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(ram, 0x9b4e9c, 4), (ram, 0x9b4e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(ram, 0x9b4ea0, 4), (ram, 0x9b4ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(ram, 0x9b4ea4, 4), (ram, 0x9b4ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(ram, 0x9b4ea8, 4), (ram, 0x9b4ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000131, 8)` | `(ram, 0x9b4918, 8), (ram, 0x9b4918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(ram, 0x9b4920, 4), (ram, 0x9b4920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41e7d0` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41e7d0` | **COPY** | `(unique, 0x10000145, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x41e7d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41e7f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x41e800` | **BRANCHIND** | `` | `(unique, 0x1000010d, 4)` | Indirect (computed) branch; target from register/memory |
| 51 | `0x41e800` | **COPY** | `(unique, 0x100001e5, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 52 | `0x41e800` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| 53 | `0x41e800` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 54 | `0x41e800` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| 55 | `0x41e800` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 56 | `0x41e810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002f1, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 57 | `0x41e810` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 58 | `0x41e818` | **CALL** | `` | `(ram, 0x41dcfc, 8), (register, 0x108, 1), (unique, 0x10000115, 4), (u...` | Direct function call |
| 59 | `0x41e818` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41e818` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41e818` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41e818` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41e818` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41e818` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41e818` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41e81c` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 79 | `0x41e81c` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0x95dc64, 4)` | Direct copy/assignment of a value |
| 80 | `0x41e81c` | **COPY** | `(unique, 0x10000231, 4)` | `(ram, 0x9b4e9c, 4)` | Direct copy/assignment of a value |
| 81 | `0x41e81c` | **COPY** | `(unique, 0x10000261, 4)` | `(ram, 0x9b4ea0, 4)` | Direct copy/assignment of a value |
| 82 | `0x41e81c` | **COPY** | `(unique, 0x10000291, 4)` | `(ram, 0x9b4ea4, 4)` | Direct copy/assignment of a value |
| 83 | `0x41e81c` | **COPY** | `(unique, 0x100002c1, 4)` | `(ram, 0x9b4ea8, 4)` | Direct copy/assignment of a value |
| 84 | `0x41e82c` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x1000011d, 4)` | P-code operation |
| 85 | `0x41e830` | **TRUNC** | `(register, 0x4098, 4)` | `(unique, 0x10000121, 4)` | P-code operation |
| 86 | `0x41e834` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000111, 4), (const, 0xff, 4)` | Bitwise AND |
| 87 | `0x41e838` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000111, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 88 | `0x41e83c` | **TRUNC** | `(register, 0x40b0, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 89 | `0x41e844` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x10000119, 4)` | P-code operation |
| 90 | `0x41e848` | **CBRANCH** | `` | `(ram, 0x41e8b8, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 91 | `0x41e848` | **INT_EQUAL** | `(unique, 0x100000ab, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x41e848` | **INT_EQUAL** | `(unique, 0x100000ac, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x41e848` | **BOOL_AND** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000ac, 1)` | Boolean AND |
| 94 | `0x41e848` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 95 | `0x41e848` | **COPY** | `(unique, 0x1000018d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 96 | `0x41e848` | **COPY** | `(unique, 0x100001a5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 97 | `0x41e868` | **CBRANCH** | `` | `(ram, 0x41e8b8, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 98 | `0x41e868` | **INT_NOTEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x41e868` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x41e868` | **BOOL_OR** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000ae, 1)` | Boolean OR |
| 101 | `0x41e868` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 102 | `0x41e874` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x10000101, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 103 | `0x41e874` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 104 | `0x41e878` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 105 | `0x41e878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 106 | `0x41e878` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x41e878` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 108 | `0x41e878` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 109 | `0x41e87c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x10000109, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 110 | `0x41e87c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 111 | `0x41e884` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 112 | `0x41e884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 113 | `0x41e884` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x41e884` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 115 | `0x41e884` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 116 | `0x41e888` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 117 | `0x41e89c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x100002ed, 4)` | Unsigned integer less-than-or-equal (<=) |
| 118 | `0x41e89c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x100002e9, 4), (const, 0xa, 4)` | Unsigned integer division |
| 119 | `0x41e89c` | **CAST** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| 120 | `0x41e89c` | **CAST** | `(unique, 0x100002ed, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 121 | `0x41e8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x41e8a0` | **COPY** | `(unique, 0x10000161, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 123 | `0x41e8a0` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 124 | `0x41e8a0` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x41e8a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000165, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x41e8a8` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x41e8a8` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x41e8a8` | **COPY** | `(unique, 0x10000165, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 129 | `0x41e8a8` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 130 | `0x41e8a8` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x100001c5, 4)` | Direct copy/assignment of a value |
| 131 | `0x41e8a8` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 132 | `0x41e8a8` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 133 | `0x41e8ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x41e8ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x41e8ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000015d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x41e8ac` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 137 | `0x41e8ac` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 138 | `0x41e8b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x41e8b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 140 | `0x41e8b0` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 141 | `0x41e8b4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 142 | `0x41e8b4` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 143 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000b3, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100000b7, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x3c500, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000185, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000191, 4), (unique, 0x10000195...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x41e8b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a5, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x41e8c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f5, 4), (register, 0x40d0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x41e8c4` | **CBRANCH** | `` | `(ram, 0x41e8d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x41e8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 152 | `0x41e8cc` | **CBRANCH** | `` | `(ram, 0x41e9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x41e8cc` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x100000f5, 4)` | Direct copy/assignment of a value |
| 154 | `0x41e8ec` | **BRANCHIND** | `` | `(register, 0x40d0, 4)` | Indirect (computed) branch; target from register/memory |
| 155 | `0x41e8ec` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 156 | `0x41e8f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x41e8f0` | **CBRANCH** | `` | `(ram, 0x41e9cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x41e8f0` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 159 | `0x41e8f0` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 160 | `0x41e8f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x41e8f4` | **CBRANCH** | `` | `(ram, 0x41e9bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x41e8f4` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| 163 | `0x41e8f4` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| 164 | `0x41e8f8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x41e8fc` | **BRANCH** | `` | `(ram, 0x41e9cc, 1)` | Unconditional jump to target address |
| 166 | `0x41e8fc` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 167 | `0x41e8fc` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 168 | `0x41e904` | **PIECE** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000c3, 4), (unique, 0x100000bf, 4)` | Concatenate two values into a larger one |
| 169 | `0x41e904` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x100002e1, 4)` | Direct copy/assignment of a value |
| 170 | `0x41e904` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x100002e5, 4)` | Direct copy/assignment of a value |
| 171 | `0x41e904` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| 172 | `0x41e904` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 173 | `0x41e918` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 174 | `0x41e918` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| 175 | `0x41e92c` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 176 | `0x41e92c` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x10000111, 4)` | Direct copy/assignment of a value |
| 177 | `0x41e92c` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000115, 4)` | Direct copy/assignment of a value |
| 178 | `0x41e934` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 179 | `0x41e934` | **CBRANCH** | `` | `(ram, 0x41e944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x41e940` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 181 | `0x41e940` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41e940` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x41e940` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41e940` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41e940` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41e940` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41e940` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (ram, 0x95dc60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (ram, 0x95dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (ram, 0x9b4ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (ram, 0x9b4ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (ram, 0x9b4ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x41e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (ram, 0x9b4918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (ram, 0x9b4920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x41e944` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x41e948` | **COPY** | `(ram, 0x95dc5c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 218 | `0x41e954` | **COPY** | `(ram, 0x9b4e84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 219 | `0x41e958` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 220 | `0x41e958` | **COPY** | `(unique, 0x100001f5, 4)` | `(ram, 0x95dc64, 4)` | Direct copy/assignment of a value |
| 221 | `0x41e958` | **COPY** | `(unique, 0x10000225, 4)` | `(ram, 0x9b4e9c, 4)` | Direct copy/assignment of a value |
| 222 | `0x41e958` | **COPY** | `(unique, 0x10000255, 4)` | `(ram, 0x9b4ea0, 4)` | Direct copy/assignment of a value |
| 223 | `0x41e958` | **COPY** | `(unique, 0x10000285, 4)` | `(ram, 0x9b4ea4, 4)` | Direct copy/assignment of a value |
| 224 | `0x41e958` | **COPY** | `(unique, 0x100002b5, 4)` | `(ram, 0x9b4ea8, 4)` | Direct copy/assignment of a value |
| 225 | `0x41e960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x41e960` | **CBRANCH** | `` | `(ram, 0x41eab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x41e964` | **CALL** | `` | `(ram, 0x41e4ac, 8)` | Direct function call |
| 228 | `0x41e964` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41e964` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41e964` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41e964` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x41e964` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x41e964` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41e964` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41e970` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x9, 4), (const, 0x0, 8)` | Direct function call |
| 248 | `0x41e970` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(ram, 0x95dc60, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41e970` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(ram, 0x95dc64, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(ram, 0x9b4e9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(ram, 0x9b4ea0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(ram, 0x9b4ea4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(ram, 0x9b4ea8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x41e970` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x41e970` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41e970` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41e970` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(ram, 0x9b4918, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(ram, 0x9b4e84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x41e970` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x41e974` | **COPY** | `(ram, 0x95dc5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x41e978` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 269 | `0x41e978` | **COPY** | `(unique, 0x100001f1, 4)` | `(ram, 0x95dc64, 4)` | Direct copy/assignment of a value |
| 270 | `0x41e978` | **COPY** | `(unique, 0x10000221, 4)` | `(ram, 0x9b4e9c, 4)` | Direct copy/assignment of a value |
| 271 | `0x41e978` | **COPY** | `(unique, 0x10000251, 4)` | `(ram, 0x9b4ea0, 4)` | Direct copy/assignment of a value |
| 272 | `0x41e978` | **COPY** | `(unique, 0x10000281, 4)` | `(ram, 0x9b4ea4, 4)` | Direct copy/assignment of a value |
| 273 | `0x41e978` | **COPY** | `(unique, 0x100002b1, 4)` | `(ram, 0x9b4ea8, 4)` | Direct copy/assignment of a value |
| 274 | `0x41e984` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 275 | `0x41e984` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x41e984` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41e984` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41e984` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41e984` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41e984` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41e984` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41e988` | **BRANCH** | `` | `(ram, 0x41eab8, 1)` | Unconditional jump to target address |
| 295 | `0x41e988` | **COPY** | `(unique, 0x100001e9, 4)` | `(ram, 0x95dc64, 4)` | Direct copy/assignment of a value |
| 296 | `0x41e988` | **COPY** | `(unique, 0x10000219, 4)` | `(ram, 0x9b4e9c, 4)` | Direct copy/assignment of a value |
| 297 | `0x41e988` | **COPY** | `(unique, 0x10000249, 4)` | `(ram, 0x9b4ea0, 4)` | Direct copy/assignment of a value |
| 298 | `0x41e988` | **COPY** | `(unique, 0x10000279, 4)` | `(ram, 0x9b4ea4, 4)` | Direct copy/assignment of a value |
| 299 | `0x41e988` | **COPY** | `(unique, 0x100002a9, 4)` | `(ram, 0x9b4ea8, 4)` | Direct copy/assignment of a value |
| 300 | `0x41e98c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000f5, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 301 | `0x41e990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 302 | `0x41e994` | **CBRANCH** | `` | `(ram, 0x41e9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x41e998` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 304 | `0x41e99c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 305 | `0x41e9a0` | **BRANCH** | `` | `(ram, 0x41e9d4, 1)` | Unconditional jump to target address |
| 306 | `0x41e9a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 307 | `0x41e9a8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 308 | `0x41e9ac` | **BRANCH** | `` | `(ram, 0x41e9d4, 1)` | Unconditional jump to target address |
| 309 | `0x41e9b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 310 | `0x41e9b4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 311 | `0x41e9b8` | **BRANCH** | `` | `(ram, 0x41e9d4, 1)` | Unconditional jump to target address |
| 312 | `0x41e9cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000019d, 4), (unique, 0x100001a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x41e9cc` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x41e9cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 315 | `0x41e9cc` | **COPY** | `(register, 0x40a0, 4)` | `(unique, 0x100001b9, 4)` | Direct copy/assignment of a value |
| 316 | `0x41e9d0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 317 | `0x41e9d4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x41e9d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x41e9d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x41e9d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x41e9e0` | **CALL** | `` | `(ram, 0x41ec0c, 8), (register, 0x4000, 4), (const, 0x0, 4), (register...` | Direct function call |
| 322 | `0x41e9e0` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x41e9e0` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x41e9e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x41e9e0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x41e9e0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x41e9e0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x41e9e0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x41e9e0` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 342 | `0x41e9ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x41e9ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x41e9ec` | **MULTIEQUAL** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (ram, 0x95dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4), (ram, 0x9b4ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4), (ram, 0x9b4ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000109, 4), (ram, 0x9b4ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000010d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000115, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000119, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (unique, 0x1000011d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x41e9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000121, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000129, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (unique, 0x10000131, 8), (ram, 0x9b4918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000139, 4), (ram, 0x9b4920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x41e9ec` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000141, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x41e9ec` | **COPY** | `(ram, 0x95dc60, 4)` | `(unique, 0x100001e1, 4)` | Direct copy/assignment of a value |
| 364 | `0x41e9f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc64, 4), (register, 0x40e0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x41e9f4` | **CBRANCH** | `` | `(ram, 0x41ea00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x41e9f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 367 | `0x41e9fc` | **CBRANCH** | `` | `(ram, 0x41eaa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x41e9fc` | **COPY** | `(unique, 0x10000205, 4)` | `(ram, 0x95dc64, 4)` | Direct copy/assignment of a value |
| 369 | `0x41e9fc` | **COPY** | `(unique, 0x10000235, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 370 | `0x41e9fc` | **COPY** | `(unique, 0x10000265, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 371 | `0x41e9fc` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 372 | `0x41e9fc` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 373 | `0x41ea1c` | **BRANCHIND** | `` | `(register, 0x40e0, 4)` | Indirect (computed) branch; target from register/memory |
| 374 | `0x41ea1c` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 375 | `0x41ea1c` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 376 | `0x41ea1c` | **COPY** | `(unique, 0x10000269, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 377 | `0x41ea1c` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 378 | `0x41ea1c` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 379 | `0x41ea20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x41ea20` | **CBRANCH** | `` | `(ram, 0x41ea84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 381 | `0x41ea20` | **COPY** | `(unique, 0x10000169, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 382 | `0x41ea20` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 383 | `0x41ea24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x41ea24` | **CBRANCH** | `` | `(ram, 0x41ea6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x41ea24` | **COPY** | `(unique, 0x10000171, 4)` | `(ram, 0x9b4ea0, 4)` | Direct copy/assignment of a value |
| 386 | `0x41ea24` | **COPY** | `(unique, 0x1000017d, 4)` | `(ram, 0x9b4ea8, 4)` | Direct copy/assignment of a value |
| 387 | `0x41ea28` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x41ea2c` | **BRANCH** | `` | `(ram, 0x41ea84, 1)` | Unconditional jump to target address |
| 389 | `0x41ea2c` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 390 | `0x41ea2c` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 391 | `0x41ea30` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x95dc64, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 392 | `0x41ea34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 393 | `0x41ea38` | **CBRANCH** | `` | `(ram, 0x41ea4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x41ea3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 395 | `0x41ea44` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 396 | `0x41ea48` | **BRANCH** | `` | `(ram, 0x41ea90, 1)` | Unconditional jump to target address |
| 397 | `0x41ea4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 398 | `0x41ea54` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 399 | `0x41ea58` | **BRANCH** | `` | `(ram, 0x41ea90, 1)` | Unconditional jump to target address |
| 400 | `0x41ea5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 401 | `0x41ea64` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 402 | `0x41ea68` | **BRANCH** | `` | `(ram, 0x41ea90, 1)` | Unconditional jump to target address |
| 403 | `0x41ea84` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000016d, 4), (unique, 0x10000171...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x41ea84` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4), (unique, 0x1000017d...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x41ea84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 406 | `0x41ea84` | **COPY** | `(register, 0x4098, 4)` | `(unique, 0x10000181, 4)` | Direct copy/assignment of a value |
| 407 | `0x41ea8c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 408 | `0x41ea90` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x41ea90` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x41ea90` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x41ea90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x41ea98` | **CALL** | `` | `(ram, 0x41ec0c, 8), (register, 0x4000, 4), (const, 0x1, 4), (register...` | Direct function call |
| 413 | `0x41ea98` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(ram, 0x95dc60, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x41ea98` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(ram, 0x95dc64, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(ram, 0x9b4e9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(ram, 0x9b4ea0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(ram, 0x9b4ea4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(ram, 0x9b4ea8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x41ea98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x41ea98` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x41ea98` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x41ea98` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(ram, 0x9b4918, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(ram, 0x9b4e84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x41ea98` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x41ea98` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 433 | `0x41ea98` | **COPY** | `(unique, 0x1000023d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 434 | `0x41ea98` | **COPY** | `(unique, 0x1000026d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 435 | `0x41ea98` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 436 | `0x41ea98` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 437 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4), (ram, 0x95dc60, 4), (unique, 0x100000f5, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x41eab8` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x41eab8` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000219, 4), (unique, 0x10000215...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x41eab8` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4), (unique, 0x10000245...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x41eab8` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000279, 4), (unique, 0x10000275...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x41eab8` | **MULTIEQUAL** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4), (unique, 0x100002a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x41eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4), (ram, 0x95dc54, 4), (unique, 0x10000125, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4), (ram, 0x95dc58, 4), (unique, 0x10000129, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4), (ram, 0x95dc5c, 4), (unique, 0x1000012d, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x9b4918, 8)` | `(unique, 0x10000131, 8), (ram, 0x9b4918, 8), (unique, 0x10000131, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4), (ram, 0x9b4920, 4), (unique, 0x10000139, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4), (ram, 0x9b4e84, 4), (unique, 0x1000013d, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x41eab8` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4), (ram, 0x9b4e94, 4), (unique, 0x10000141, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x41eab8` | **COPY** | `(ram, 0x95dc64, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 457 | `0x41eab8` | **COPY** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| 458 | `0x41eab8` | **COPY** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| 459 | `0x41eab8` | **COPY** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x100002a1, 4)` | Direct copy/assignment of a value |
| 460 | `0x41eab8` | **COPY** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x100002d1, 4)` | Direct copy/assignment of a value |
| 461 | `0x41eac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x41eac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 463 | `0x41eacc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4e94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x41ead4` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x100000aa, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x41ead4` | **BOOL_AND** | `(unique, 0x100000aa, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 466 | `0x41ead8` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(unique, 0x24900, 4)` | Two's complement negation (unary minus) |
| 467 | `0x41eadc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41eb04, 8), (unique, 0x23700, 8), (unique, 0x6a800, 4)` | Direct function call |
| 468 | `0x41eadc` | **INDIRECT** | `(ram, 0x95dc60, 4)` | `(ram, 0x95dc60, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x41eadc` | **INDIRECT** | `(ram, 0x95dc64, 4)` | `(ram, 0x95dc64, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4e9c, 4)` | `(ram, 0x9b4e9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4ea0, 4)` | `(ram, 0x9b4ea0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4ea4, 4)` | `(ram, 0x9b4ea4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4ea8, 4)` | `(ram, 0x9b4ea8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x41eadc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x41eadc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x41eadc` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x41eadc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4918, 8)` | `(ram, 0x9b4918, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4e84, 4)` | `(ram, 0x9b4e84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x41eadc` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x41eae4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000145, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x41eb00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 489 | `0x41eb00` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 490 | `0x41eb00` | **COPY** | `(ram, 0x95dc60, 4)` | `(unique, 0x100000f5, 4)` | Direct copy/assignment of a value |
| 491 | `0x41eb00` | **COPY** | `(ram, 0x95dc64, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 492 | `0x41eb00` | **COPY** | `(ram, 0x9b4e9c, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| 493 | `0x41eb00` | **COPY** | `(ram, 0x9b4ea0, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 494 | `0x41eb00` | **COPY** | `(ram, 0x9b4ea4, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| 495 | `0x41eb00` | **COPY** | `(ram, 0x9b4ea8, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 496 | `0x41eb00` | **COPY** | `(ram, 0x95dc54, 4)` | `(unique, 0x10000125, 4)` | Direct copy/assignment of a value |
| 497 | `0x41eb00` | **COPY** | `(ram, 0x95dc58, 4)` | `(unique, 0x10000129, 4)` | Direct copy/assignment of a value |
| 498 | `0x41eb00` | **COPY** | `(ram, 0x95dc5c, 4)` | `(unique, 0x1000012d, 4)` | Direct copy/assignment of a value |
| 499 | `0x41eb00` | **COPY** | `(ram, 0x9b4920, 4)` | `(unique, 0x10000139, 4)` | Direct copy/assignment of a value |
| 500 | `0x41eb00` | **COPY** | `(ram, 0x9b4e84, 4)` | `(unique, 0x1000013d, 4)` | Direct copy/assignment of a value |
| 501 | `0x41eb00` | **COPY** | `(ram, 0x9b4e94, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| 502 | `0x41eb00` | **SUBPIECE** | `(unique, 0x10000131, 4)` | `(unique, 0x10000131, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x41eb00` | **SUBPIECE** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 504 | `0x41eb00` | **COPY** | `(ram, 0x9b4918, 4)` | `(unique, 0x10000131, 4)` | Direct copy/assignment of a value |
| 505 | `0x41eb00` | **COPY** | `(ram, 0x9b491c, 4)` | `(unique, 0x10000135, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_DIV | Unsigned integer division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x10000175, 4) | ? | — | 2052 | 2806 | 754 |
| iVar5 | (unique, 0x10000179, 4) | ? | — | 2052 | 2807 | 755 |
| iVar5 | (unique, 0x1000017d, 4) | ? | — | 2052 | 2808 | 756 |
| iVar5 | (unique, 0x10000181, 4) | ? | — | 2052 | 2809 | 757 |
| iVar5 | (unique, 0x100001ad, 4) | ? | — | 2090 | 2820 | 730 |
| iVar5 | (unique, 0x100001b1, 4) | ? | — | 2090 | 2821 | 731 |
| iVar5 | (unique, 0x100001b5, 4) | ? | — | 2090 | 2822 | 732 |
| iVar5 | (unique, 0x100001b9, 4) | ? | — | 2090 | 2823 | 733 |
| iVar5 | (register, 0x4000, 4) | ? | — | 660 | 2119 | 1459 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2119 | 2122 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2118 | 2119 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2119 | 2121 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2119 | 2120 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 709 | 2132 | 1423 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2132 | 2135 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2131 | 2132 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2132 | 2134 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2132 | 2133 | 1 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 345 | 2827 | 2482 |
| y | (unique, 0x100000b7, 4) | ? | — | 2048 | 2829 | 781 |
| y | (unique, 0x100002a5, 4) | ? | — | 2298 | 2882 | 584 |
| y | (unique, 0x100002a9, 4) | ? | — | 2298 | 2883 | 585 |
| y | (unique, 0x100002b1, 4) | ? | — | 2298 | 2885 | 587 |
| y | (unique, 0x100002b5, 4) | ? | — | 2298 | 2886 | 588 |
| y | (unique, 0x100002c1, 4) | ? | — | 2298 | 2889 | 591 |
| y | (unique, 0x100002c5, 4) | ? | — | 2298 | 2890 | 592 |
| y | (unique, 0x100002c9, 4) | ? | — | 2298 | 2891 | 593 |
| y | (unique, 0x100002cd, 4) | ? | — | 2298 | 2892 | 594 |
| y | (unique, 0x100002d1, 4) | ? | — | 2298 | 2893 | 595 |
| y | (register, 0x4098, 4) | ? | — | 709 | 2892 | 2183 |
| y | (register, 0x4098, 4) | ? | — | 738 | 2891 | 2153 |
| y | (register, 0x4098, 4) | ? | — | 335 | 2828 | 2493 |
| y | (register, 0x4098, 4) | ? | — | 2051 | 2809 | 758 |
| iVar4 | (unique, 0x39c00, 4) | ? | — | 414 | 1006 | 592 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 1012 | 2086 | 1074 |
| iVar4 | (unique, 0x10000151, 4) | ? | — | 1006 | 2797 | 1791 |
| iVar4 | (unique, 0x10000155, 4) | ? | — | 1006 | 2798 | 1792 |
| iVar4 | (unique, 0x10000159, 4) | ? | — | 1012 | 2799 | 1787 |
| iVar4 | (unique, 0x1000015d, 4) | ? | — | 1012 | 2800 | 1788 |
| iVar4 | (unique, 0x100001a5, 4) | ? | — | 2086 | 2818 | 732 |
| iVar4 | (unique, 0x100001bd, 4) | ? | — | 2149 | 2824 | 675 |
| iVar4 | (unique, 0x100001c1, 4) | ? | — | 2149 | 2825 | 676 |
| iVar4 | (unique, 0x100001c5, 4) | ? | — | 2149 | 2826 | 677 |
| iVar4 | (unique, 0x10000275, 4) | ? | — | 2273 | 2870 | 597 |
| iVar4 | (unique, 0x10000279, 4) | ? | — | 2273 | 2871 | 598 |
| iVar4 | (unique, 0x10000281, 4) | ? | — | 2273 | 2873 | 600 |
| iVar4 | (unique, 0x10000285, 4) | ? | — | 2273 | 2874 | 601 |
| iVar4 | (unique, 0x10000291, 4) | ? | — | 2273 | 2877 | 604 |
| iVar4 | (unique, 0x10000295, 4) | ? | — | 2273 | 2878 | 605 |
| iVar4 | (unique, 0x10000299, 4) | ? | — | 2273 | 2879 | 606 |
| iVar4 | (unique, 0x1000029d, 4) | ? | — | 2273 | 2880 | 607 |
| iVar4 | (unique, 0x100002a1, 4) | ? | — | 2273 | 2881 | 608 |
| iVar4 | (register, 0x4000, 4) | ? | — | 94 | 2785 | 2691 |
| iVar4 | (register, 0x4000, 4) | ? | — | 93 | 2785 | 2692 |
| iVar4 | (register, 0x4000, 4) | ? | — | 189 | 2785 | 2596 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 2087 | 2880 | 793 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 687 | 2821 | 2134 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 660 | 2089 | 1429 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 2089 | 2823 | 734 |
| bVar3 | (unique, 0x10000145, 1) | ? | — | 2761 | 2784 | 23 |
| bVar3 | (register, 0x105, 1) | ? | — | 424 | 2786 | 2362 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1320 | 2761 | 1441 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2759 | 2761 | 2 |
| uVar7 | (unique, 0x26500, 4) | ? | — | 339 | 2810 | 2471 |
| uVar7 | (unique, 0x100001d5, 4) | ? | — | 2173 | 2830 | 657 |
| uVar7 | (unique, 0x100001d9, 4) | ? | — | 2173 | 2831 | 658 |
| uVar7 | (unique, 0x100001dd, 4) | ? | — | 2173 | 2832 | 659 |
| uVar7 | (unique, 0x100001e1, 4) | ? | — | 2173 | 2833 | 660 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 2058 | 2832 | 774 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 2058 | 2062 | 4 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 2058 | 2061 | 3 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 2058 | 2060 | 2 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 2058 | 2059 | 1 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 337 | 2801 | 2464 |
| uVar6 | (unique, 0x3c500, 4) | ? | — | 463 | 2056 | 1593 |
| uVar6 | (unique, 0x100001e5, 4) | ? | — | 2197 | 2834 | 637 |
| uVar6 | (unique, 0x100001e9, 4) | ? | — | 2197 | 2835 | 638 |
| uVar6 | (unique, 0x100001f1, 4) | ? | — | 2197 | 2837 | 640 |
| uVar6 | (unique, 0x100001f5, 4) | ? | — | 2197 | 2838 | 641 |
| uVar6 | (unique, 0x10000201, 4) | ? | — | 2197 | 2841 | 644 |
| uVar6 | (unique, 0x10000205, 4) | ? | — | 2197 | 2842 | 645 |
| uVar6 | (unique, 0x10000209, 4) | ? | — | 2197 | 2843 | 646 |
| uVar6 | (unique, 0x1000020d, 4) | ? | — | 2197 | 2844 | 647 |
| uVar6 | (unique, 0x10000211, 4) | ? | — | 2197 | 2845 | 648 |
| uVar6 | (register, 0x40d0, 4) | ? | — | 473 | 2831 | 2358 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 2067 | 2844 | 777 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 2067 | 2071 | 4 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 2067 | 2070 | 3 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 2067 | 2069 | 2 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 2067 | 2068 | 1 |
| x_00 | (unique, 0x1000018d, 4) | ? | — | 2075 | 2812 | 737 |
| x_00 | (unique, 0x10000191, 4) | ? | — | 2075 | 2813 | 738 |
| x_00 | (unique, 0x10000195, 4) | ? | — | 2075 | 2814 | 739 |
| x_00 | (unique, 0x10000199, 4) | ? | — | 2079 | 2815 | 736 |
| x_00 | (unique, 0x1000019d, 4) | ? | — | 2079 | 2816 | 737 |
| x_00 | (unique, 0x100001a1, 4) | ? | — | 2079 | 2817 | 738 |
| x_00 | (unique, 0x10000215, 4) | ? | — | 2223 | 2846 | 623 |
| x_00 | (unique, 0x10000219, 4) | ? | — | 2223 | 2847 | 624 |
| x_00 | (unique, 0x10000221, 4) | ? | — | 2223 | 2849 | 626 |
| x_00 | (unique, 0x10000225, 4) | ? | — | 2223 | 2850 | 627 |
| x_00 | (unique, 0x10000231, 4) | ? | — | 2223 | 2853 | 630 |
| x_00 | (unique, 0x10000235, 4) | ? | — | 2223 | 2854 | 631 |
| x_00 | (unique, 0x10000239, 4) | ? | — | 2223 | 2855 | 632 |
| x_00 | (unique, 0x1000023d, 4) | ? | — | 2223 | 2856 | 633 |
| x_00 | (unique, 0x10000241, 4) | ? | — | 2223 | 2857 | 634 |
| x_00 | (register, 0x40b0, 4) | ? | — | 2076 | 2856 | 780 |
| x_00 | (register, 0x40b0, 4) | ? | — | 685 | 2815 | 2130 |
| x_00 | (register, 0x40b0, 4) | ? | — | 341 | 2824 | 2483 |
| x_00 | (register, 0x40b0, 4) | ? | — | 660 | 2078 | 1418 |
| x_00 | (register, 0x40b0, 4) | ? | — | 2078 | 2079 | 1 |
| x | (unique, 0x100000b3, 4) | ? | — | 2038 | 2826 | 788 |
| x | (unique, 0x10000169, 4) | ? | — | 2042 | 2803 | 761 |
| x | (unique, 0x1000016d, 4) | ? | — | 2042 | 2804 | 762 |
| x | (unique, 0x10000171, 4) | ? | — | 2042 | 2805 | 763 |
| x | (unique, 0x10000245, 4) | ? | — | 2248 | 2858 | 610 |
| x | (unique, 0x10000249, 4) | ? | — | 2248 | 2859 | 611 |
| x | (unique, 0x10000251, 4) | ? | — | 2248 | 2861 | 613 |
| x | (unique, 0x10000255, 4) | ? | — | 2248 | 2862 | 614 |
| x | (unique, 0x10000261, 4) | ? | — | 2248 | 2865 | 617 |
| x | (unique, 0x10000265, 4) | ? | — | 2248 | 2866 | 618 |
| x | (unique, 0x10000269, 4) | ? | — | 2248 | 2867 | 619 |
| x | (unique, 0x1000026d, 4) | ? | — | 2248 | 2868 | 620 |
| x | (unique, 0x10000271, 4) | ? | — | 2248 | 2869 | 621 |
| x | (register, 0x40a8, 4) | ? | — | 709 | 2868 | 2159 |
| x | (register, 0x40a8, 4) | ? | — | 736 | 2867 | 2131 |
| x | (register, 0x40a8, 4) | ? | — | 333 | 2825 | 2492 |
| x | (register, 0x40a8, 4) | ? | — | 2041 | 2042 | 1 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1013 | 2065 | 1052 |
| uVar8 | (unique, 0x10000161, 4) | ? | — | 1013 | 2801 | 1788 |
| uVar8 | (unique, 0x10000165, 4) | ? | — | 1013 | 2802 | 1789 |
| uVar8 | (unique, 0x10000185, 4) | ? | — | 2065 | 2810 | 745 |
| uVar8 | (register, 0x40e0, 4) | ? | — | 539 | 2843 | 2304 |
| hasInput | (register, 0x4000, 1) | ? | — | — | — | — |
| local_78 | (unique, 0x1000010d, 4) | ? | — | 145 | 2771 | 2626 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2302 | 2302 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2302 | 2771 | 469 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2309 | 2315 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2306 | 2316 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2315 | 2316 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2304 | 2305 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2305 | 2315 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2303 | 2315 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2307 | 2314 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2308 | 2315 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2308 | 2315 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2310 | 2315 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2310 | 2771 | 461 |
| iVar2 | (unique, 0x7b600, 4) | ? | — | 396 | 2796 | 2400 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 414 | 1004 | 590 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 381 | 2798 | 2417 |
| iVar1 | (unique, 0x10000149, 4) | ? | — | 1004 | 2795 | 1791 |
| iVar1 | (unique, 0x1000014d, 4) | ? | — | 1004 | 2796 | 1792 |
| iVar1 | (unique, 0x100001c9, 4) | ? | — | 2150 | 2827 | 677 |
| iVar1 | (unique, 0x100001cd, 4) | ? | — | 2150 | 2828 | 678 |
| iVar1 | (unique, 0x100001d1, 4) | ? | — | 2150 | 2829 | 679 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hasInput | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| hasInput | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x10000181, 4) | 0x41ea84 | COPY@0x41ea84 |
| iVar5 | (unique, 0x100001b9, 4) | 0x41e9cc | COPY@0x41e9cc |
| iVar5 | (register, 0x4000, 4) | 0x41e9d4 | CALL@0x41e9e0 |
| iVar5 | (register, 0x4000, 4) | 0x41ea90 | CALL@0x41ea98 |
| y | (unique, 0x100002d1, 4) | 0x41eab8 | COPY@0x41eab8 |
| y | (register, 0x4098, 4) | 0x41ea90 | CALL@0x41ea98, COPY@0x41ea98 |
| y | (register, 0x4098, 4) | 0x41e8b8 | COPY@0x41e9fc, COPY@0x41ea1c, COPY@0x41ea20, INT_NOTEQUAL@0x41ea24, COPY@0x41ea2c, MULT... |
| iVar4 | (unique, 0x39c00, 4) | 0x41e878 | INT_ADD@0x41e888 |
| iVar4 | (unique, 0x3b200, 4) | 0x41e8ac | MULTIEQUAL@0x41e8b8, MULTIEQUAL@0x41e8b8 |
| iVar4 | (unique, 0x100001c5, 4) | 0x41e8a8 | COPY@0x41e8a8 |
| iVar4 | (unique, 0x100002a1, 4) | 0x41eab8 | COPY@0x41eab8 |
| iVar4 | (register, 0x4000, 4) | 0x41e7d0 | INT_NOTEQUAL@0x41e7d0 |
| iVar4 | (register, 0x40a0, 4) | 0x41e9ec | COPY@0x41e9fc, COPY@0x41ea1c, COPY@0x41ea98 |
| iVar4 | (register, 0x40a0, 4) | 0x41e8b8 | COPY@0x41e8f0, INT_NOTEQUAL@0x41e8f4, COPY@0x41e8fc, MULTIEQUAL@0x41e9d4, MULTIEQUAL@0x... |
| iVar4 | (register, 0x40a0, 4) | 0x41e9d4 | CALL@0x41e9e0, MULTIEQUAL@0x41e9ec |
| bVar3 | (register, 0x4000, 1) | 0x41eae4 | COPY@0x41eb00 |
| uVar7 | (unique, 0x100001e1, 4) | 0x41e9ec | COPY@0x41e9ec |
| uVar7 | (register, 0x40d0, 4) | 0x41e9d4 | COPY@0x41e9e0 |
| uVar6 | (unique, 0x10000211, 4) | 0x41eab8 | COPY@0x41eab8 |
| uVar6 | (register, 0x40d0, 4) | 0x41e8b8 | INT_NOTEQUAL@0x41e8c0, INT_NOTEQUAL@0x41e8c8, COPY@0x41e8ec, BRANCHIND@0x41e8ec |
| uVar6 | (register, 0x40e0, 4) | 0x41ea90 | COPY@0x41ea98 |
| x_00 | (unique, 0x10000241, 4) | 0x41eab8 | COPY@0x41eab8 |
| x_00 | (register, 0x40b0, 4) | 0x41e9ec | COPY@0x41e9fc, COPY@0x41ea1c, COPY@0x41ea98 |
| x_00 | (register, 0x40b0, 4) | 0x41e8b8 | INT_EQUAL@0x41e8f0, COPY@0x41e8f0, MULTIEQUAL@0x41e9d4, MULTIEQUAL@0x41e9d4, MULTIEQUAL... |
| x_00 | (register, 0x40b0, 4) | 0x41e9d4 | CALL@0x41e9e0, MULTIEQUAL@0x41e9ec |
| x_00 | (register, 0x40b0, 4) | 0x41e9cc | MULTIEQUAL@0x41e9d4 |
| x | (unique, 0x10000271, 4) | 0x41eab8 | COPY@0x41eab8 |
| x | (register, 0x40a8, 4) | 0x41ea90 | CALL@0x41ea98, COPY@0x41ea98 |
| x | (register, 0x40a8, 4) | 0x41e8b8 | COPY@0x41e9fc, COPY@0x41ea1c, INT_EQUAL@0x41ea20, COPY@0x41ea20, MULTIEQUAL@0x41ea90, M... |
| x | (register, 0x40a8, 4) | 0x41ea84 | MULTIEQUAL@0x41ea90 |
| uVar8 | (unique, 0x3b200, 4) | 0x41e8a8 | MULTIEQUAL@0x41e8b8, MULTIEQUAL@0x41e8b8 |
| uVar8 | (register, 0x40e0, 4) | 0x41e8b8 | INT_NOTEQUAL@0x41e9f0, INT_NOTEQUAL@0x41e9f8, COPY@0x41ea1c, BRANCHIND@0x41ea1c |
| local_78 | (unique, 0x1000010d, 4) | 0x41e7d0 | BRANCHIND@0x41e800, INDIRECT@0x41e984, INDIRECT@0x41e964, INDIRECT@0x41e940, MULTIEQUAL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41e944 | MULTIEQUAL@0x41eab8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41e9ec | INDIRECT@0x41ea98, MULTIEQUAL@0x41eab8, MULTIEQUAL@0x41eab8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x41eab8 | INDIRECT@0x41eadc |
| iVar1 | (unique, 0x39c00, 4) | 0x41e884 | INT_ADD@0x41e888 |
| iVar1 | (unique, 0x100001d1, 4) | 0x41e8a8 | COPY@0x41e8a8 |

### SSA Def-Use Graph

Nodes: 155 | Edges: 405

## Decompiler AST

Nodes: 1063 | Edges: 1062

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e778 | — |
| block_1 | BlockNode | B1 | 0x41e7d0 | — |
| block_2 | BlockNode | B2 | 0x41e7e4 | — |
| block_3 | BlockNode | B3 | 0x41e97c | — |
| block_4 | BlockNode | B4 | 0x41e95c | — |
| block_5 | BlockNode | B5 | 0x41e964 | — |
| block_6 | BlockNode | B6 | 0x41e930 | — |
| block_7 | BlockNode | B7 | 0x41e938 | — |
| block_8 | BlockNode | B8 | 0x41e944 | — |
| block_9 | BlockNode | B9 | 0x41e91c | — |
| block_10 | BlockNode | B10 | 0x41e900 | — |
| block_11 | BlockNode | B11 | 0x41e820 | — |
| block_12 | BlockNode | B12 | 0x41e84c | — |
| block_13 | BlockNode | B13 | 0x41e86c | — |
| block_14 | BlockNode | B14 | 0x41e878 | — |
| block_15 | BlockNode | B15 | 0x41e878 | — |
| block_16 | BlockNode | B16 | 0x41e884 | — |
| block_17 | BlockNode | B17 | 0x41e884 | — |
| block_18 | BlockNode | B18 | 0x41e8a0 | — |
| block_19 | BlockNode | B19 | 0x41e8a8 | — |
| block_20 | BlockNode | B20 | 0x41e8ac | — |
| block_21 | BlockNode | B21 | 0x41e8ac | — |
| block_22 | BlockNode | B22 | 0x41e8b4 | — |
| block_23 | BlockNode | B23 | 0x41e8b8 | — |
| block_24 | BlockNode | B24 | 0x41e8c8 | — |
| block_25 | BlockNode | B25 | 0x41e8d0 | — |
| block_26 | BlockNode | B26 | 0x41e9b0 | — |
| block_27 | BlockNode | B27 | 0x41e98c | — |
| block_28 | BlockNode | B28 | 0x41e998 | — |
| block_29 | BlockNode | B29 | 0x41e9a4 | — |
| block_30 | BlockNode | B30 | 0x41e8f0 | — |
| block_31 | BlockNode | B31 | 0x41e8f4 | — |
| block_32 | BlockNode | B32 | 0x41e8f8 | — |
| block_33 | BlockNode | B33 | 0x41e9cc | — |
| block_34 | BlockNode | B34 | 0x41e9d4 | — |
| block_35 | BlockNode | B35 | 0x41e9ec | — |
| block_36 | BlockNode | B36 | 0x41e9f8 | — |
| block_37 | BlockNode | B37 | 0x41ea00 | — |
| block_38 | BlockNode | B38 | 0x41ea5c | — |
| block_39 | BlockNode | B39 | 0x41ea30 | — |
| block_40 | BlockNode | B40 | 0x41ea3c | — |
| block_41 | BlockNode | B41 | 0x41ea4c | — |
| block_42 | BlockNode | B42 | 0x41ea20 | — |
| block_43 | BlockNode | B43 | 0x41ea24 | — |
| block_44 | BlockNode | B44 | 0x41ea28 | — |
| block_45 | BlockNode | B45 | 0x41ea84 | — |
| block_46 | BlockNode | B46 | 0x41ea90 | — |
| block_47 | BlockNode | B47 | 0x41e804 | — |
| block_48 | BlockNode | B48 | 0x41eab8 | — |
| block_49 | BlockNode | B49 | 0x41eae4 | — |
| stmt_0 | StmtNode | assignment | 0x41e7a4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e7b0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x95dc5c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e7bc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9b4e94, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e7c4 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 4) (unique, 0x100000a9, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e7c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e7c8 | 5 |
| expr_11 | ExprNode | (unique, 0x6a800, 4) (unique, 0x24900, 4) | — | — |
| stmt_12 | StmtNode | call | 0x41e7cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x41eb04, 8), (unique, 0x23700, 8), (unique, 0x6a... | — | — |
| stmt_14 | StmtNode | assignment | 0x41e7cc | 7 |
| expr_15 | ExprNode | (ram, 0x95dc60, 4) (ram, 0x95dc60, 4), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41e7cc | 8 |
| expr_17 | ExprNode | (ram, 0x95dc64, 4) (ram, 0x95dc64, 4), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41e7cc | 9 |
| expr_19 | ExprNode | (ram, 0x9b4e9c, 4) (ram, 0x9b4e9c, 4), (const, 0x5d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e7cc | 10 |
| expr_21 | ExprNode | (ram, 0x9b4ea0, 4) (ram, 0x9b4ea0, 4), (const, 0x5d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41e7cc | 11 |
| expr_23 | ExprNode | (ram, 0x9b4ea4, 4) (ram, 0x9b4ea4, 4), (const, 0x5d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e7cc | 12 |
| expr_25 | ExprNode | (ram, 0x9b4ea8, 4) (ram, 0x9b4ea8, 4), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41e7cc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e7cc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e7cc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e7cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e7cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e7cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e7cc | 19 |
| expr_39 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e7cc | 20 |
| expr_41 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41e7cc | 21 |
| expr_43 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x5d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41e7cc | 22 |
| expr_45 | ExprNode | (ram, 0x9b4918, 8) (ram, 0x9b4918, 8), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e7cc | 23 |
| expr_47 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e7cc | 24 |
| expr_49 | ExprNode | (ram, 0x9b4e84, 4) (ram, 0x9b4e84, 4), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41e7cc | 25 |
| expr_51 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e7d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x41e7d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x41eae4, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e7d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f5, 4) (ram, 0x95dc60, 4), (ram, 0x95dc60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41e7d0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f9, 4) (ram, 0x95dc64, 4), (ram, 0x95dc64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41e7d0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fd, 4) (ram, 0x9b4e9c, 4), (ram, 0x9b4e9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41e7d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000101, 4) (ram, 0x9b4ea0, 4), (ram, 0x9b4ea0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e7d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000105, 4) (ram, 0x9b4ea4, 4), (ram, 0x9b4ea4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41e7d0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000109, 4) (ram, 0x9b4ea8, 4), (ram, 0x9b4ea8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41e7d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010d, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x41e7d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000111, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x41e7d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000115, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x41e7d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000119, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x41e7d0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011d, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x41e7d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000121, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x41e7d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000125, 4) (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41e7d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000129, 4) (ram, 0x95dc58, 4), (ram, 0x95dc58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41e7d0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012d, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41e7d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000131, 8) (ram, 0x9b4918, 8), (ram, 0x9b4918, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41e7d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 4) (ram, 0x9b4920, 4), (ram, 0x9b4920, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41e7d0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013d, 4) (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41e7d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000141, 4) (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41e7d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000145, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x41e7d0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41e7f8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x41e800 | 50 |
| expr_101 | ExprNode | None (unique, 0x1000010d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41e800 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e5, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41e800 | 52 |
| expr_105 | ExprNode | (unique, 0x10000215, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41e800 | 53 |
| expr_107 | ExprNode | (unique, 0x10000245, 4) (unique, 0x10000101, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41e800 | 54 |
| expr_109 | ExprNode | (unique, 0x10000275, 4) (unique, 0x10000105, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41e800 | 55 |
| expr_111 | ExprNode | (unique, 0x100002a5, 4) (unique, 0x10000109, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41e810 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x100002f1, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41e810 | 57 |
| expr_115 | ExprNode | (unique, 0x100002f1, 4) (unique, 0x10000111, 4) | — | — |
| stmt_116 | StmtNode | call | 0x41e818 | 58 |
| expr_117 | ExprNode | None (ram, 0x41dcfc, 8), (register, 0x108, 1), (unique, 0x10000115, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x41e818 | 59 |
| expr_119 | ExprNode | (ram, 0x95dc60, 4) (unique, 0x100000f5, 4), (const, 0x28a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41e818 | 60 |
| expr_121 | ExprNode | (ram, 0x95dc64, 4) (unique, 0x100000f9, 4), (const, 0x28a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41e818 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4e9c, 4) (unique, 0x100000fd, 4), (const, 0x28a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41e818 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4ea0, 4) (unique, 0x10000101, 4), (const, 0x28a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41e818 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4ea4, 4) (unique, 0x10000105, 4), (const, 0x28a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41e818 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4ea8, 4) (unique, 0x10000109, 4), (const, 0x28a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41e818 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000010d, 4), (const, 0x28a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41e818 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000111, 4), (const, 0x28a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41e818 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000115, 4), (const, 0x28a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41e818 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000119, 4), (const, 0x28a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41e818 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000011d, 4), (const, 0x28a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41e818 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000121, 4), (const, 0x28a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41e818 | 71 |
| expr_143 | ExprNode | (ram, 0x95dc54, 4) (unique, 0x10000125, 4), (const, 0x28a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41e818 | 72 |
| expr_145 | ExprNode | (ram, 0x95dc58, 4) (unique, 0x10000129, 4), (const, 0x28a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41e818 | 73 |
| expr_147 | ExprNode | (ram, 0x95dc5c, 4) (unique, 0x1000012d, 4), (const, 0x28a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41e818 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4918, 8) (unique, 0x10000131, 8), (const, 0x28a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41e818 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4920, 4) (unique, 0x10000139, 4), (const, 0x28a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41e818 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4e84, 4) (unique, 0x1000013d, 4), (const, 0x28a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41e818 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4e94, 4) (unique, 0x10000141, 4), (const, 0x28a, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x41e81c | 78 |
| expr_157 | ExprNode | None (ram, 0x41eab8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x41e81c | 79 |
| expr_159 | ExprNode | (unique, 0x10000201, 4) (ram, 0x95dc64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41e81c | 80 |
| expr_161 | ExprNode | (unique, 0x10000231, 4) (ram, 0x9b4e9c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41e81c | 81 |
| expr_163 | ExprNode | (unique, 0x10000261, 4) (ram, 0x9b4ea0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41e81c | 82 |
| expr_165 | ExprNode | (unique, 0x10000291, 4) (ram, 0x9b4ea4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41e81c | 83 |
| expr_167 | ExprNode | (unique, 0x100002c1, 4) (ram, 0x9b4ea8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41e82c | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000011d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41e830 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 4) (unique, 0x10000121, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41e834 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000111, 4), (const, 0xff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41e838 | 87 |
| expr_175 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000111, 4), (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41e83c | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000115, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41e844 | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000119, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x41e848 | 90 |
| expr_181 | ExprNode | None (ram, 0x41e8b8, 1), (unique, 0x100000c9, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x41e848 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ab, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41e848 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ac, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41e848 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000ab, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x41e848 | 94 |
| expr_189 | ExprNode | (unique, 0x10000185, 4) (unique, 0x26500, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41e848 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018d, 4) (register, 0x40b0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41e848 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a5, 4) (register, 0x40a0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x41e868 | 97 |
| expr_195 | ExprNode | None (ram, 0x41e8b8, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x41e868 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x10000109, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41e868 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x10000101, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41e868 | 100 |
| expr_201 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x41e868 | 101 |
| expr_203 | ExprNode | (unique, 0x10000191, 4) (register, 0x40b0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41e874 | 102 |
| expr_205 | ExprNode | (unique, 0x7b600, 4) (unique, 0x10000101, 4), (register, 0x40b0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41e874 | 103 |
| expr_207 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41e878 | 104 |
| expr_209 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x41e878 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x41e878 | 106 |
| expr_213 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000151, 4), (unique, 0x10000155, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41e878 | 107 |
| expr_215 | ExprNode | (unique, 0x10000151, 4) (unique, 0x39c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41e878 | 108 |
| expr_217 | ExprNode | (unique, 0x10000155, 4) (unique, 0x7b600, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41e87c | 109 |
| expr_219 | ExprNode | (unique, 0x7b600, 4) (unique, 0x10000109, 4), (register, 0x40a0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41e87c | 110 |
| expr_221 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41e884 | 111 |
| expr_223 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x41e884 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x41e884 | 113 |
| expr_227 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41e884 | 114 |
| expr_229 | ExprNode | (unique, 0x10000149, 4) (unique, 0x39c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41e884 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x7b600, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41e888 | 116 |
| expr_233 | ExprNode | (unique, 0x23d00, 4) (unique, 0x39c00, 4), (unique, 0x39c00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41e89c | 117 |
| expr_235 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x100002ed, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41e89c | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (unique, 0x100002e9, 4), (const, 0xa, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41e89c | 119 |
| expr_239 | ExprNode | (unique, 0x100002e9, 4) (unique, 0x10000125, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41e89c | 120 |
| expr_241 | ExprNode | (unique, 0x100002ed, 4) (unique, 0x23d00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x41e8a0 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x41e8a0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000161, 4) (unique, 0x24300, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41e8a0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001bd, 4) (register, 0x40b0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41e8a0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c9, 4) (register, 0x40a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x41e8a8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000161, 4), (unique, 0x10000165, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41e8a8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x100001bd, 4), (unique, 0x100001c1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41e8a8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d1, 4) (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41e8a8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000165, 4) (unique, 0x26500, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x41e8a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c1, 4) (register, 0x40a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41e8a8 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x100001c5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41e8a8 | 131 |
| expr_263 | ExprNode | (unique, 0x100001cd, 4) (register, 0x4098, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41e8a8 | 132 |
| expr_265 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x100001d1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41e8ac | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x41e8ac | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x41e8ac | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000159, 4), (unique, 0x1000015d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41e8ac | 136 |
| expr_273 | ExprNode | (unique, 0x10000159, 4) (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41e8ac | 137 |
| expr_275 | ExprNode | (unique, 0x1000015d, 4) (register, 0x40a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41e8b0 | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x41e8b0 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x10000146, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x41e8b0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000146, 1) (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x41e8b4 | 141 |
| expr_283 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41e8b4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000195, 4) (unique, 0x3b200, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41e8b8 | 143 |
| expr_287 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x41e8b8 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x41e8b8 | 145 |
| expr_291 | ExprNode | (register, 0x40d0, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x41e8b8 | 146 |
| expr_293 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000185, 4), (unique, 0x10000185, 4), (uniq... | — | — |
| stmt_294 | StmtNode | assignment | 0x41e8b8 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000018d, 4), (unique, 0x10000191, 4), (uniq... | — | — |
| stmt_296 | StmtNode | assignment | 0x41e8b8 | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001a5, 4), (unique, 0x100001a5, 4), (uniq... | — | — |
| stmt_298 | StmtNode | assignment | 0x41e8c0 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x100000f5, 4), (register, 0x40d0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x41e8c4 | 150 |
| expr_301 | ExprNode | None (ram, 0x41e8d0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x41e8c8 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x41e8cc | 152 |
| expr_305 | ExprNode | None (ram, 0x41e9ec, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x41e8cc | 153 |
| expr_307 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x100000f5, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x41e8ec | 154 |
| expr_309 | ExprNode | None (register, 0x40d0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41e8ec | 155 |
| expr_311 | ExprNode | (unique, 0x100001d9, 4) (register, 0x40d0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41e8f0 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x41e8f0 | 157 |
| expr_315 | ExprNode | None (ram, 0x41e9cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x41e8f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000199, 4) (register, 0x40b0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41e8f0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001ad, 4) (register, 0x40a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41e8f4 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x41e8f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x41e9bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x41e8f4 | 162 |
| expr_325 | ExprNode | (unique, 0x100001a1, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41e8f4 | 163 |
| expr_327 | ExprNode | (unique, 0x100001b5, 4) (unique, 0x10000105, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41e8f8 | 164 |
| expr_329 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x41e8fc | 165 |
| expr_331 | ExprNode | None (ram, 0x41e9cc, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x41e8fc | 166 |
| expr_333 | ExprNode | (unique, 0x1000019d, 4) (register, 0x40b0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41e8fc | 167 |
| expr_335 | ExprNode | (unique, 0x100001b1, 4) (register, 0x40a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41e904 | 168 |
| expr_337 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000c3, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41e904 | 169 |
| expr_339 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x100002e1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41e904 | 170 |
| expr_341 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x100002e5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41e904 | 171 |
| expr_343 | ExprNode | (unique, 0x100002e1, 4) (unique, 0x10000115, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41e904 | 172 |
| expr_345 | ExprNode | (unique, 0x100002e5, 4) (unique, 0x10000111, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x41e918 | 173 |
| expr_347 | ExprNode | None (ram, 0x41eab8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x41e918 | 174 |
| expr_349 | ExprNode | (unique, 0x100002dd, 4) (unique, 0x10000119, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x41e92c | 175 |
| expr_351 | ExprNode | None (ram, 0x41eab8, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x41e92c | 176 |
| expr_353 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x10000111, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x41e92c | 177 |
| expr_355 | ExprNode | (unique, 0x100002d9, 4) (unique, 0x10000115, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41e934 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000012d, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x41e934 | 179 |
| expr_359 | ExprNode | None (ram, 0x41e944, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | call | 0x41e940 | 180 |
| expr_361 | ExprNode | None (ram, 0x329980, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x41e940 | 181 |
| expr_363 | ExprNode | (ram, 0x95dc60, 4) (unique, 0x100000f5, 4), (const, 0x109, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41e940 | 182 |
| expr_365 | ExprNode | (ram, 0x95dc64, 4) (unique, 0x100000f9, 4), (const, 0x109, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41e940 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4e9c, 4) (unique, 0x100000fd, 4), (const, 0x109, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41e940 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4ea0, 4) (unique, 0x10000101, 4), (const, 0x109, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41e940 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4ea4, 4) (unique, 0x10000105, 4), (const, 0x109, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41e940 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4ea8, 4) (unique, 0x10000109, 4), (const, 0x109, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41e940 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000010d, 4), (const, 0x109, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41e940 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000111, 4), (const, 0x109, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41e940 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000115, 4), (const, 0x109, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x41e940 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000119, 4), (const, 0x109, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x41e940 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000011d, 4), (const, 0x109, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41e940 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000121, 4), (const, 0x109, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41e940 | 193 |
| expr_387 | ExprNode | (ram, 0x95dc54, 4) (unique, 0x10000125, 4), (const, 0x109, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41e940 | 194 |
| expr_389 | ExprNode | (ram, 0x95dc58, 4) (unique, 0x10000129, 4), (const, 0x109, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41e940 | 195 |
| expr_391 | ExprNode | (ram, 0x95dc5c, 4) (unique, 0x1000012d, 4), (const, 0x109, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41e940 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4918, 8) (unique, 0x10000131, 8), (const, 0x109, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41e940 | 197 |
| expr_395 | ExprNode | (ram, 0x9b4920, 4) (unique, 0x10000139, 4), (const, 0x109, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41e940 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4e84, 4) (unique, 0x1000013d, 4), (const, 0x109, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41e940 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4e94, 4) (unique, 0x10000141, 4), (const, 0x109, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41e944 | 200 |
| expr_401 | ExprNode | (ram, 0x95dc60, 4) (unique, 0x100000f5, 4), (ram, 0x95dc60, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41e944 | 201 |
| expr_403 | ExprNode | (ram, 0x95dc64, 4) (unique, 0x100000f9, 4), (ram, 0x95dc64, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41e944 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4e9c, 4) (unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41e944 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4ea0, 4) (unique, 0x10000101, 4), (ram, 0x9b4ea0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41e944 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4ea4, 4) (unique, 0x10000105, 4), (ram, 0x9b4ea4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41e944 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4ea8, 4) (unique, 0x10000109, 4), (ram, 0x9b4ea8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41e944 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000010d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x41e944 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000111, 4), (stack, 0xfffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x41e944 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000115, 4), (stack, 0xfffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x41e944 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000119, 4), (stack, 0xfffffffffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x41e944 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000011d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x41e944 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000121, 4), (stack, 0xfffffffffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x41e944 | 212 |
| expr_425 | ExprNode | (ram, 0x95dc54, 4) (unique, 0x10000125, 4), (ram, 0x95dc54, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41e944 | 213 |
| expr_427 | ExprNode | (ram, 0x95dc58, 4) (unique, 0x10000129, 4), (ram, 0x95dc58, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41e944 | 214 |
| expr_429 | ExprNode | (ram, 0x9b4918, 8) (unique, 0x10000131, 8), (ram, 0x9b4918, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x41e944 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4920, 4) (unique, 0x10000139, 4), (ram, 0x9b4920, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41e944 | 216 |
| expr_433 | ExprNode | (ram, 0x9b4e94, 4) (unique, 0x10000141, 4), (ram, 0x9b4e94, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41e948 | 217 |
| expr_435 | ExprNode | (ram, 0x95dc5c, 4) (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41e954 | 218 |
| expr_437 | ExprNode | (ram, 0x9b4e84, 4) (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x41e958 | 219 |
| expr_439 | ExprNode | None (ram, 0x41eab8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x41e958 | 220 |
| expr_441 | ExprNode | (unique, 0x100001f5, 4) (ram, 0x95dc64, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41e958 | 221 |
| expr_443 | ExprNode | (unique, 0x10000225, 4) (ram, 0x9b4e9c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41e958 | 222 |
| expr_445 | ExprNode | (unique, 0x10000255, 4) (ram, 0x9b4ea0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x41e958 | 223 |
| expr_447 | ExprNode | (unique, 0x10000285, 4) (ram, 0x9b4ea4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x41e958 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e7a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 1 | 0x41e7b0 | (register, 0x108, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x41e7bc | (register, 0x108, 1) = int_equal((ram, 0x9b4e94, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9b4e94, 4), (const, 0x0, 4) | inferred |
| 3 | 0x41e7c4 | (unique, 0x24900, 4) = int_zext((unique, 0x100000a9, 1)) | (unique, 0x24900, 4) | (unique, 0x100000a9, 1) | inferred |
| 4 | 0x41e7c4 | (unique, 0x100000a9, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000a9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 5 | 0x41e7c8 | (unique, 0x6a800, 4) = int_2comp((unique, 0x24900, 4)) | (unique, 0x6a800, 4) | (unique, 0x24900, 4) | inferred |
| 6 | 0x41e7cc | (register, 0x4000, 4) = (ram, 0x41eb04, 8)((unique, 0x23700, 8), (unique, 0x6a800, 4)) | (register, 0x4000, 4) | (ram, 0x41eb04, 8), (unique, 0x23700, 8), (unique, 0x6a800, 4) | inferred |
| 7 | 0x41e7cc | (ram, 0x95dc60, 4) = indirect((ram, 0x95dc60, 4), (const, 0x5d, 4)) | (ram, 0x95dc60, 4) | (ram, 0x95dc60, 4), (const, 0x5d, 4) | inferred |
| 8 | 0x41e7cc | (ram, 0x95dc64, 4) = indirect((ram, 0x95dc64, 4), (const, 0x5d, 4)) | (ram, 0x95dc64, 4) | (ram, 0x95dc64, 4), (const, 0x5d, 4) | inferred |
| 9 | 0x41e7cc | (ram, 0x9b4e9c, 4) = indirect((ram, 0x9b4e9c, 4), (const, 0x5d, 4)) | (ram, 0x9b4e9c, 4) | (ram, 0x9b4e9c, 4), (const, 0x5d, 4) | inferred |
| 10 | 0x41e7cc | (ram, 0x9b4ea0, 4) = indirect((ram, 0x9b4ea0, 4), (const, 0x5d, 4)) | (ram, 0x9b4ea0, 4) | (ram, 0x9b4ea0, 4), (const, 0x5d, 4) | inferred |
| 11 | 0x41e7cc | (ram, 0x9b4ea4, 4) = indirect((ram, 0x9b4ea4, 4), (const, 0x5d, 4)) | (ram, 0x9b4ea4, 4) | (ram, 0x9b4ea4, 4), (const, 0x5d, 4) | inferred |
| 12 | 0x41e7cc | (ram, 0x9b4ea8, 4) = indirect((ram, 0x9b4ea8, 4), (const, 0x5d, 4)) | (ram, 0x9b4ea8, 4) | (ram, 0x9b4ea8, 4), (const, 0x5d, 4) | inferred |
| 13 | 0x41e7cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | inferred |
| 14 | 0x41e7cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | inferred |
| 15 | 0x41e7cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x41e7cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 17 | 0x41e7cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 18 | 0x41e7cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 19 | 0x41e7cc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x5d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x41e7cc | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x5d, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x5d, 4) | inferred |
| 21 | 0x41e7cc | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x5d, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x5d, 4) | inferred |
| 22 | 0x41e7cc | (ram, 0x9b4918, 8) = indirect((ram, 0x9b4918, 8), (const, 0x5d, 4)) | (ram, 0x9b4918, 8) | (ram, 0x9b4918, 8), (const, 0x5d, 4) | inferred |
| 23 | 0x41e7cc | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0x5d, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0x5d, 4) | inferred |
| 24 | 0x41e7cc | (ram, 0x9b4e84, 4) = indirect((ram, 0x9b4e84, 4), (const, 0x5d, 4)) | (ram, 0x9b4e84, 4) | (ram, 0x9b4e84, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x41e7cc | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x5d, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x41e7d0 | (unique, 0x100000f4, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000f4, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x41e7d0 | if ((unique, 0x100000f4, 1)) goto (ram, 0x41eae4, 1) |  | (ram, 0x41eae4, 1), (unique, 0x100000f4, 1) | inferred |
| 28 | 0x41e7d0 | (unique, 0x100000f5, 4) = phi((ram, 0x95dc60, 4), (ram, 0x95dc60, 4)) | (unique, 0x100000f5, 4) | (ram, 0x95dc60, 4), (ram, 0x95dc60, 4) | inferred |
| 29 | 0x41e7d0 | (unique, 0x100000f9, 4) = phi((ram, 0x95dc64, 4), (ram, 0x95dc64, 4)) | (unique, 0x100000f9, 4) | (ram, 0x95dc64, 4), (ram, 0x95dc64, 4) | inferred |
| 30 | 0x41e7d0 | (unique, 0x100000fd, 4) = phi((ram, 0x9b4e9c, 4), (ram, 0x9b4e9c, 4)) | (unique, 0x100000fd, 4) | (ram, 0x9b4e9c, 4), (ram, 0x9b4e9c, 4) | inferred |
| 31 | 0x41e7d0 | (unique, 0x10000101, 4) = phi((ram, 0x9b4ea0, 4), (ram, 0x9b4ea0, 4)) | (unique, 0x10000101, 4) | (ram, 0x9b4ea0, 4), (ram, 0x9b4ea0, 4) | inferred |
| 32 | 0x41e7d0 | (unique, 0x10000105, 4) = phi((ram, 0x9b4ea4, 4), (ram, 0x9b4ea4, 4)) | (unique, 0x10000105, 4) | (ram, 0x9b4ea4, 4), (ram, 0x9b4ea4, 4) | inferred |
| 33 | 0x41e7d0 | (unique, 0x10000109, 4) = phi((ram, 0x9b4ea8, 4), (ram, 0x9b4ea8, 4)) | (unique, 0x10000109, 4) | (ram, 0x9b4ea8, 4), (ram, 0x9b4ea8, 4) | inferred |
| 34 | 0x41e7d0 | (unique, 0x1000010d, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000010d, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 35 | 0x41e7d0 | (unique, 0x10000111, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000111, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 36 | 0x41e7d0 | (unique, 0x10000115, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000115, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 37 | 0x41e7d0 | (unique, 0x10000119, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x10000119, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 38 | 0x41e7d0 | (unique, 0x1000011d, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000011d, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 39 | 0x41e7d0 | (unique, 0x10000121, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000121, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 40 | 0x41e7d0 | (unique, 0x10000125, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (unique, 0x10000125, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 41 | 0x41e7d0 | (unique, 0x10000129, 4) = phi((ram, 0x95dc58, 4), (ram, 0x95dc58, 4)) | (unique, 0x10000129, 4) | (ram, 0x95dc58, 4), (ram, 0x95dc58, 4) | inferred |
| 42 | 0x41e7d0 | (unique, 0x1000012d, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (unique, 0x1000012d, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 43 | 0x41e7d0 | (unique, 0x10000131, 8) = phi((ram, 0x9b4918, 8), (ram, 0x9b4918, 8)) | (unique, 0x10000131, 8) | (ram, 0x9b4918, 8), (ram, 0x9b4918, 8) | inferred |
| 44 | 0x41e7d0 | (unique, 0x10000139, 4) = phi((ram, 0x9b4920, 4), (ram, 0x9b4920, 4)) | (unique, 0x10000139, 4) | (ram, 0x9b4920, 4), (ram, 0x9b4920, 4) | inferred |
| 45 | 0x41e7d0 | (unique, 0x1000013d, 4) = phi((ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4)) | (unique, 0x1000013d, 4) | (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4) | inferred |
| 46 | 0x41e7d0 | (unique, 0x10000141, 4) = phi((ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)) | (unique, 0x10000141, 4) | (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4) | inferred |
| 47 | 0x41e7d0 | (unique, 0x10000145, 1) = copy((const, 0x0, 1)) | (unique, 0x10000145, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x41e7d0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x41e7f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x41e800 | goto *((unique, 0x1000010d, 4)) |  | (unique, 0x1000010d, 4) | inferred |
| 51 | 0x41e800 | (unique, 0x100001e5, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100001e5, 4) | (unique, 0x100000f9, 4) | inferred |
| 52 | 0x41e800 | (unique, 0x10000215, 4) = copy((unique, 0x100000fd, 4)) | (unique, 0x10000215, 4) | (unique, 0x100000fd, 4) | inferred |
| 53 | 0x41e800 | (unique, 0x10000245, 4) = copy((unique, 0x10000101, 4)) | (unique, 0x10000245, 4) | (unique, 0x10000101, 4) | inferred |
| 54 | 0x41e800 | (unique, 0x10000275, 4) = copy((unique, 0x10000105, 4)) | (unique, 0x10000275, 4) | (unique, 0x10000105, 4) | inferred |
| 55 | 0x41e800 | (unique, 0x100002a5, 4) = copy((unique, 0x10000109, 4)) | (unique, 0x100002a5, 4) | (unique, 0x10000109, 4) | inferred |
| 56 | 0x41e810 | (register, 0x108, 1) = int_equal((unique, 0x100002f1, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x100002f1, 4), (const, 0x1, 4) | inferred |
| 57 | 0x41e810 | (unique, 0x100002f1, 4) = cast((unique, 0x10000111, 4)) | (unique, 0x100002f1, 4) | (unique, 0x10000111, 4) | inferred |
| 58 | 0x41e818 | (ram, 0x41dcfc, 8)((register, 0x108, 1), (unique, 0x10000115, 4), (unique, 0x10000119, 4), (const, 0x0, 1)) |  | (ram, 0x41dcfc, 8), (register, 0x108, 1), (unique, 0x10000115, 4), ... | inferred |
| 59 | 0x41e818 | (ram, 0x95dc60, 4) = indirect((unique, 0x100000f5, 4), (const, 0x28a, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (const, 0x28a, 4) | inferred |
| 60 | 0x41e818 | (ram, 0x95dc64, 4) = indirect((unique, 0x100000f9, 4), (const, 0x28a, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (const, 0x28a, 4) | inferred |
| 61 | 0x41e818 | (ram, 0x9b4e9c, 4) = indirect((unique, 0x100000fd, 4), (const, 0x28a, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (const, 0x28a, 4) | inferred |
| 62 | 0x41e818 | (ram, 0x9b4ea0, 4) = indirect((unique, 0x10000101, 4), (const, 0x28a, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (const, 0x28a, 4) | inferred |
| 63 | 0x41e818 | (ram, 0x9b4ea4, 4) = indirect((unique, 0x10000105, 4), (const, 0x28a, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (const, 0x28a, 4) | inferred |
| 64 | 0x41e818 | (ram, 0x9b4ea8, 4) = indirect((unique, 0x10000109, 4), (const, 0x28a, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (const, 0x28a, 4) | inferred |
| 65 | 0x41e818 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000010d, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (const, 0x28a, 4) | inferred |
| 66 | 0x41e818 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000111, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (const, 0x28a, 4) | inferred |
| 67 | 0x41e818 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000115, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (const, 0x28a, 4) | inferred |
| 68 | 0x41e818 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000119, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (const, 0x28a, 4) | inferred |
| 69 | 0x41e818 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000011d, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (const, 0x28a, 4) | inferred |
| 70 | 0x41e818 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000121, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (const, 0x28a, 4) | inferred |
| 71 | 0x41e818 | (ram, 0x95dc54, 4) = indirect((unique, 0x10000125, 4), (const, 0x28a, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (const, 0x28a, 4) | inferred |
| 72 | 0x41e818 | (ram, 0x95dc58, 4) = indirect((unique, 0x10000129, 4), (const, 0x28a, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (const, 0x28a, 4) | inferred |
| 73 | 0x41e818 | (ram, 0x95dc5c, 4) = indirect((unique, 0x1000012d, 4), (const, 0x28a, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (const, 0x28a, 4) | inferred |
| 74 | 0x41e818 | (ram, 0x9b4918, 8) = indirect((unique, 0x10000131, 8), (const, 0x28a, 4)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (const, 0x28a, 4) | inferred |
| 75 | 0x41e818 | (ram, 0x9b4920, 4) = indirect((unique, 0x10000139, 4), (const, 0x28a, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (const, 0x28a, 4) | inferred |
| 76 | 0x41e818 | (ram, 0x9b4e84, 4) = indirect((unique, 0x1000013d, 4), (const, 0x28a, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (const, 0x28a, 4) | inferred |
| 77 | 0x41e818 | (ram, 0x9b4e94, 4) = indirect((unique, 0x10000141, 4), (const, 0x28a, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (const, 0x28a, 4) | inferred |
| 78 | 0x41e81c | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 79 | 0x41e81c | (unique, 0x10000201, 4) = copy((ram, 0x95dc64, 4)) | (unique, 0x10000201, 4) | (ram, 0x95dc64, 4) | inferred |
| 80 | 0x41e81c | (unique, 0x10000231, 4) = copy((ram, 0x9b4e9c, 4)) | (unique, 0x10000231, 4) | (ram, 0x9b4e9c, 4) | inferred |
| 81 | 0x41e81c | (unique, 0x10000261, 4) = copy((ram, 0x9b4ea0, 4)) | (unique, 0x10000261, 4) | (ram, 0x9b4ea0, 4) | inferred |
| 82 | 0x41e81c | (unique, 0x10000291, 4) = copy((ram, 0x9b4ea4, 4)) | (unique, 0x10000291, 4) | (ram, 0x9b4ea4, 4) | inferred |
| 83 | 0x41e81c | (unique, 0x100002c1, 4) = copy((ram, 0x9b4ea8, 4)) | (unique, 0x100002c1, 4) | (ram, 0x9b4ea8, 4) | inferred |
| 84 | 0x41e82c | (register, 0x40a8, 4) = trunc((unique, 0x1000011d, 4)) | (register, 0x40a8, 4) | (unique, 0x1000011d, 4) | inferred |
| 85 | 0x41e830 | (register, 0x4098, 4) = trunc((unique, 0x10000121, 4)) | (register, 0x4098, 4) | (unique, 0x10000121, 4) | inferred |
| 86 | 0x41e834 | (unique, 0x24300, 4) = int_and((unique, 0x10000111, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000111, 4), (const, 0xff, 4) | inferred |
| 87 | 0x41e838 | (unique, 0x26500, 4) = int_sright((unique, 0x10000111, 4), (const, 0x8, 4)) | (unique, 0x26500, 4) | (unique, 0x10000111, 4), (const, 0x8, 4) | inferred |
| 88 | 0x41e83c | (register, 0x40b0, 4) = trunc((unique, 0x10000115, 4)) | (register, 0x40b0, 4) | (unique, 0x10000115, 4) | inferred |
| 89 | 0x41e844 | (register, 0x40a0, 4) = trunc((unique, 0x10000119, 4)) | (register, 0x40a0, 4) | (unique, 0x10000119, 4) | inferred |
| 90 | 0x41e848 | if ((unique, 0x100000c9, 1)) goto (ram, 0x41e8b8, 1) |  | (ram, 0x41e8b8, 1), (unique, 0x100000c9, 1) | inferred |
| 91 | 0x41e848 | (unique, 0x100000ab, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x100000ab, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 92 | 0x41e848 | (unique, 0x100000ac, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x100000ac, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 93 | 0x41e848 | (unique, 0x100000c9, 1) = bool_and((unique, 0x100000ab, 1), (unique, 0x100000ac, 1)) | (unique, 0x100000c9, 1) | (unique, 0x100000ab, 1), (unique, 0x100000ac, 1) | inferred |
| 94 | 0x41e848 | (unique, 0x10000185, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000185, 4) | (unique, 0x26500, 4) | inferred |
| 95 | 0x41e848 | (unique, 0x1000018d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000018d, 4) | (register, 0x40b0, 4) | inferred |
| 96 | 0x41e848 | (unique, 0x100001a5, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001a5, 4) | (register, 0x40a0, 4) | inferred |
| 97 | 0x41e868 | if ((unique, 0x100000cc, 1)) goto (ram, 0x41e8b8, 1) |  | (ram, 0x41e8b8, 1), (unique, 0x100000cc, 1) | inferred |
| 98 | 0x41e868 | (unique, 0x100000ad, 1) = int_notequal((unique, 0x10000109, 4), (const, 0x0, 4)) | (unique, 0x100000ad, 1) | (unique, 0x10000109, 4), (const, 0x0, 4) | inferred |
| 99 | 0x41e868 | (unique, 0x100000ae, 1) = int_notequal((unique, 0x10000101, 4), (const, 0x0, 4)) | (unique, 0x100000ae, 1) | (unique, 0x10000101, 4), (const, 0x0, 4) | inferred |
| 100 | 0x41e868 | (unique, 0x100000cc, 1) = bool_or((unique, 0x100000ad, 1), (unique, 0x100000ae, 1)) | (unique, 0x100000cc, 1) | (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | inferred |
| 101 | 0x41e868 | (unique, 0x10000191, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000191, 4) | (register, 0x40b0, 4) | inferred |
| 102 | 0x41e874 | (unique, 0x7b600, 4) = (unique, 0x10000101, 4) - (register, 0x40b0, 4) | (unique, 0x7b600, 4) | (unique, 0x10000101, 4), (register, 0x40b0, 4) | exact |
| 103 | 0x41e874 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 104 | 0x41e878 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 105 | 0x41e878 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 106 | 0x41e878 | (unique, 0x39c00, 4) = phi((unique, 0x10000151, 4), (unique, 0x10000155, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000151, 4), (unique, 0x10000155, 4) | inferred |
| 107 | 0x41e878 | (unique, 0x10000151, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000151, 4) | (unique, 0x39c00, 4) | inferred |
| 108 | 0x41e878 | (unique, 0x10000155, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000155, 4) | (unique, 0x7b600, 4) | inferred |
| 109 | 0x41e87c | (unique, 0x7b600, 4) = (unique, 0x10000109, 4) - (register, 0x40a0, 4) | (unique, 0x7b600, 4) | (unique, 0x10000109, 4), (register, 0x40a0, 4) | exact |
| 110 | 0x41e87c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 111 | 0x41e884 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 112 | 0x41e884 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 113 | 0x41e884 | (unique, 0x39c00, 4) = phi((unique, 0x10000149, 4), (unique, 0x1000014d, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | inferred |
| 114 | 0x41e884 | (unique, 0x10000149, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000149, 4) | (unique, 0x39c00, 4) | inferred |
| 115 | 0x41e884 | (unique, 0x1000014d, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000014d, 4) | (unique, 0x7b600, 4) | inferred |
| 116 | 0x41e888 | (unique, 0x23d00, 4) = (unique, 0x39c00, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (unique, 0x39c00, 4), (unique, 0x39c00, 4) | exact |
| 117 | 0x41e89c | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x100002ed, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x100002ed, 4) | inferred |
| 118 | 0x41e89c | (register, 0x4048, 4) = int_div((unique, 0x100002e9, 4), (const, 0xa, 4)) | (register, 0x4048, 4) | (unique, 0x100002e9, 4), (const, 0xa, 4) | inferred |
| 119 | 0x41e89c | (unique, 0x100002e9, 4) = cast((unique, 0x10000125, 4)) | (unique, 0x100002e9, 4) | (unique, 0x10000125, 4) | inferred |
| 120 | 0x41e89c | (unique, 0x100002ed, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002ed, 4) | (unique, 0x23d00, 4) | inferred |
| 121 | 0x41e8a0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 122 | 0x41e8a0 | (unique, 0x10000161, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000161, 4) | (unique, 0x24300, 4) | inferred |
| 123 | 0x41e8a0 | (unique, 0x100001bd, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100001bd, 4) | (register, 0x40b0, 4) | inferred |
| 124 | 0x41e8a0 | (unique, 0x100001c9, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001c9, 4) | (register, 0x40a0, 4) | inferred |
| 125 | 0x41e8a8 | (unique, 0x3b200, 4) = phi((unique, 0x10000161, 4), (unique, 0x10000165, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000161, 4), (unique, 0x10000165, 4) | inferred |
| 126 | 0x41e8a8 | (unique, 0x100001c5, 4) = phi((unique, 0x100001bd, 4), (unique, 0x100001c1, 4)) | (unique, 0x100001c5, 4) | (unique, 0x100001bd, 4), (unique, 0x100001c1, 4) | inferred |
| 127 | 0x41e8a8 | (unique, 0x100001d1, 4) = phi((unique, 0x100001c9, 4), (unique, 0x100001cd, 4)) | (unique, 0x100001d1, 4) | (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | inferred |
| 128 | 0x41e8a8 | (unique, 0x10000165, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000165, 4) | (unique, 0x26500, 4) | inferred |
| 129 | 0x41e8a8 | (unique, 0x100001c1, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100001c1, 4) | (register, 0x40a8, 4) | inferred |
| 130 | 0x41e8a8 | (unique, 0x100000b3, 4) = copy((unique, 0x100001c5, 4)) | (unique, 0x100000b3, 4) | (unique, 0x100001c5, 4) | inferred |
| 131 | 0x41e8a8 | (unique, 0x100001cd, 4) = copy((register, 0x4098, 4)) | (unique, 0x100001cd, 4) | (register, 0x4098, 4) | inferred |
| 132 | 0x41e8a8 | (unique, 0x100000b7, 4) = copy((unique, 0x100001d1, 4)) | (unique, 0x100000b7, 4) | (unique, 0x100001d1, 4) | inferred |
| 133 | 0x41e8ac | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x41e8ac | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 135 | 0x41e8ac | (unique, 0x3b200, 4) = phi((unique, 0x10000159, 4), (unique, 0x1000015d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000159, 4), (unique, 0x1000015d, 4) | inferred |
| 136 | 0x41e8ac | (unique, 0x10000159, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000159, 4) | (unique, 0x3b200, 4) | inferred |
| 137 | 0x41e8ac | (unique, 0x1000015d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000015d, 4) | (register, 0x40a0, 4) | inferred |
| 138 | 0x41e8b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x41e8b0 | if ((unique, 0x10000146, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000146, 1) | inferred |
| 140 | 0x41e8b0 | (unique, 0x10000146, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x10000146, 1) | (register, 0x105, 1) | inferred |
| 141 | 0x41e8b4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 142 | 0x41e8b4 | (unique, 0x10000195, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000195, 4) | (unique, 0x3b200, 4) | inferred |
| 143 | 0x41e8b8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000b3, 4), (unique, 0x100000b3, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x100000b3, ... | inferred |
| 144 | 0x41e8b8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100000b7, 4), (unique, 0x100000b7, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x100000b7, ... | inferred |
| 145 | 0x41e8b8 | (register, 0x40d0, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x3c500, 4), (unique, 0x24300, 4)) | (register, 0x40d0, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x3c500, 4), (... | inferred |
| 146 | 0x41e8b8 | (register, 0x40e0, 4) = phi((unique, 0x10000185, 4), (unique, 0x10000185, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40e0, 4) | (unique, 0x10000185, 4), (unique, 0x10000185, 4), (unique, 0x3b200,... | inferred |
| 147 | 0x41e8b8 | (register, 0x40b0, 4) = phi((unique, 0x1000018d, 4), (unique, 0x10000191, 4), (unique, 0x10000195, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x1000018d, 4), (unique, 0x10000191, 4), (unique, 0x100001... | inferred |
| 148 | 0x41e8b8 | (register, 0x40a0, 4) = phi((unique, 0x100001a5, 4), (unique, 0x100001a5, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40a0, 4) | (unique, 0x100001a5, 4), (unique, 0x100001a5, 4), (unique, 0x3b200,... | inferred |
| 149 | 0x41e8c0 | (register, 0x108, 1) = int_notequal((unique, 0x100000f5, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (unique, 0x100000f5, 4), (register, 0x40d0, 4) | inferred |
| 150 | 0x41e8c4 | if ((register, 0x108, 1)) goto (ram, 0x41e8d0, 1) |  | (ram, 0x41e8d0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x41e8c8 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 152 | 0x41e8cc | if ((register, 0x108, 1)) goto (ram, 0x41e9ec, 1) |  | (ram, 0x41e9ec, 1), (register, 0x108, 1) | inferred |
| 153 | 0x41e8cc | (unique, 0x100001d5, 4) = copy((unique, 0x100000f5, 4)) | (unique, 0x100001d5, 4) | (unique, 0x100000f5, 4) | inferred |
| 154 | 0x41e8ec | goto *((register, 0x40d0, 4)) |  | (register, 0x40d0, 4) | inferred |
| 155 | 0x41e8ec | (unique, 0x100001d9, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100001d9, 4) | (register, 0x40d0, 4) | inferred |
| 156 | 0x41e8f0 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 157 | 0x41e8f0 | if ((unique, 0x31300, 1)) goto (ram, 0x41e9cc, 1) |  | (ram, 0x41e9cc, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x41e8f0 | (unique, 0x10000199, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000199, 4) | (register, 0x40b0, 4) | inferred |
| 159 | 0x41e8f0 | (unique, 0x100001ad, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001ad, 4) | (register, 0x40a0, 4) | inferred |
| 160 | 0x41e8f4 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 161 | 0x41e8f4 | if ((unique, 0x31500, 1)) goto (ram, 0x41e9bc, 1) |  | (ram, 0x41e9bc, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x41e8f4 | (unique, 0x100001a1, 4) = copy((unique, 0x100000fd, 4)) | (unique, 0x100001a1, 4) | (unique, 0x100000fd, 4) | inferred |
| 163 | 0x41e8f4 | (unique, 0x100001b5, 4) = copy((unique, 0x10000105, 4)) | (unique, 0x100001b5, 4) | (unique, 0x10000105, 4) | inferred |
| 164 | 0x41e8f8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x41e8fc | branch((ram, 0x41e9cc, 1)) |  | (ram, 0x41e9cc, 1) | inferred |
| 166 | 0x41e8fc | (unique, 0x1000019d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000019d, 4) | (register, 0x40b0, 4) | inferred |
| 167 | 0x41e8fc | (unique, 0x100001b1, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001b1, 4) | (register, 0x40a0, 4) | inferred |
| 168 | 0x41e904 | (unique, 0x100000bf, 8) = piece((unique, 0x100000c3, 4), (unique, 0x100000bf, 4)) | (unique, 0x100000bf, 8) | (unique, 0x100000c3, 4), (unique, 0x100000bf, 4) | inferred |
| 169 | 0x41e904 | (unique, 0x100000c3, 4) = copy((unique, 0x100002e1, 4)) | (unique, 0x100000c3, 4) | (unique, 0x100002e1, 4) | inferred |
| 170 | 0x41e904 | (unique, 0x100000bf, 4) = copy((unique, 0x100002e5, 4)) | (unique, 0x100000bf, 4) | (unique, 0x100002e5, 4) | inferred |
| 171 | 0x41e904 | (unique, 0x100002e1, 4) = cast((unique, 0x10000115, 4)) | (unique, 0x100002e1, 4) | (unique, 0x10000115, 4) | inferred |
| 172 | 0x41e904 | (unique, 0x100002e5, 4) = cast((unique, 0x10000111, 4)) | (unique, 0x100002e5, 4) | (unique, 0x10000111, 4) | inferred |
| 173 | 0x41e918 | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 174 | 0x41e918 | (unique, 0x100002dd, 4) = copy((unique, 0x10000119, 4)) | (unique, 0x100002dd, 4) | (unique, 0x10000119, 4) | inferred |
| 175 | 0x41e92c | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 176 | 0x41e92c | (unique, 0x100002d5, 4) = copy((unique, 0x10000111, 4)) | (unique, 0x100002d5, 4) | (unique, 0x10000111, 4) | inferred |
| 177 | 0x41e92c | (unique, 0x100002d9, 4) = copy((unique, 0x10000115, 4)) | (unique, 0x100002d9, 4) | (unique, 0x10000115, 4) | inferred |
| 178 | 0x41e934 | (unique, 0x31300, 1) = int_equal((unique, 0x1000012d, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000012d, 4), (const, 0x0, 4) | inferred |
| 179 | 0x41e934 | if ((unique, 0x31300, 1)) goto (ram, 0x41e944, 1) |  | (ram, 0x41e944, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x41e940 | (ram, 0x329980, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 181 | 0x41e940 | (ram, 0x95dc60, 4) = indirect((unique, 0x100000f5, 4), (const, 0x109, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (const, 0x109, 4) | inferred |
| 182 | 0x41e940 | (ram, 0x95dc64, 4) = indirect((unique, 0x100000f9, 4), (const, 0x109, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (const, 0x109, 4) | inferred |
| 183 | 0x41e940 | (ram, 0x9b4e9c, 4) = indirect((unique, 0x100000fd, 4), (const, 0x109, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (const, 0x109, 4) | inferred |
| 184 | 0x41e940 | (ram, 0x9b4ea0, 4) = indirect((unique, 0x10000101, 4), (const, 0x109, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (const, 0x109, 4) | inferred |
| 185 | 0x41e940 | (ram, 0x9b4ea4, 4) = indirect((unique, 0x10000105, 4), (const, 0x109, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (const, 0x109, 4) | inferred |
| 186 | 0x41e940 | (ram, 0x9b4ea8, 4) = indirect((unique, 0x10000109, 4), (const, 0x109, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (const, 0x109, 4) | inferred |
| 187 | 0x41e940 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000010d, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (const, 0x109, 4) | inferred |
| 188 | 0x41e940 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000111, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (const, 0x109, 4) | inferred |
| 189 | 0x41e940 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000115, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (const, 0x109, 4) | inferred |
| 190 | 0x41e940 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000119, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (const, 0x109, 4) | inferred |
| 191 | 0x41e940 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000011d, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (const, 0x109, 4) | inferred |
| 192 | 0x41e940 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000121, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (const, 0x109, 4) | inferred |
| 193 | 0x41e940 | (ram, 0x95dc54, 4) = indirect((unique, 0x10000125, 4), (const, 0x109, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (const, 0x109, 4) | inferred |
| 194 | 0x41e940 | (ram, 0x95dc58, 4) = indirect((unique, 0x10000129, 4), (const, 0x109, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (const, 0x109, 4) | inferred |
| 195 | 0x41e940 | (ram, 0x95dc5c, 4) = indirect((unique, 0x1000012d, 4), (const, 0x109, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (const, 0x109, 4) | inferred |
| 196 | 0x41e940 | (ram, 0x9b4918, 8) = indirect((unique, 0x10000131, 8), (const, 0x109, 4)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (const, 0x109, 4) | inferred |
| 197 | 0x41e940 | (ram, 0x9b4920, 4) = indirect((unique, 0x10000139, 4), (const, 0x109, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (const, 0x109, 4) | inferred |
| 198 | 0x41e940 | (ram, 0x9b4e84, 4) = indirect((unique, 0x1000013d, 4), (const, 0x109, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (const, 0x109, 4) | inferred |
| 199 | 0x41e940 | (ram, 0x9b4e94, 4) = indirect((unique, 0x10000141, 4), (const, 0x109, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (const, 0x109, 4) | inferred |
| 200 | 0x41e944 | (ram, 0x95dc60, 4) = phi((unique, 0x100000f5, 4), (ram, 0x95dc60, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (ram, 0x95dc60, 4) | inferred |
| 201 | 0x41e944 | (ram, 0x95dc64, 4) = phi((unique, 0x100000f9, 4), (ram, 0x95dc64, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (ram, 0x95dc64, 4) | inferred |
| 202 | 0x41e944 | (ram, 0x9b4e9c, 4) = phi((unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4) | inferred |
| 203 | 0x41e944 | (ram, 0x9b4ea0, 4) = phi((unique, 0x10000101, 4), (ram, 0x9b4ea0, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (ram, 0x9b4ea0, 4) | inferred |
| 204 | 0x41e944 | (ram, 0x9b4ea4, 4) = phi((unique, 0x10000105, 4), (ram, 0x9b4ea4, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (ram, 0x9b4ea4, 4) | inferred |
| 205 | 0x41e944 | (ram, 0x9b4ea8, 4) = phi((unique, 0x10000109, 4), (ram, 0x9b4ea8, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (ram, 0x9b4ea8, 4) | inferred |
| 206 | 0x41e944 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 207 | 0x41e944 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 208 | 0x41e944 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 209 | 0x41e944 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 210 | 0x41e944 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 211 | 0x41e944 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 212 | 0x41e944 | (ram, 0x95dc54, 4) = phi((unique, 0x10000125, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (ram, 0x95dc54, 4) | inferred |
| 213 | 0x41e944 | (ram, 0x95dc58, 4) = phi((unique, 0x10000129, 4), (ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (ram, 0x95dc58, 4) | inferred |
| 214 | 0x41e944 | (ram, 0x9b4918, 8) = phi((unique, 0x10000131, 8), (ram, 0x9b4918, 8)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (ram, 0x9b4918, 8) | inferred |
| 215 | 0x41e944 | (ram, 0x9b4920, 4) = phi((unique, 0x10000139, 4), (ram, 0x9b4920, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (ram, 0x9b4920, 4) | inferred |
| 216 | 0x41e944 | (ram, 0x9b4e94, 4) = phi((unique, 0x10000141, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (ram, 0x9b4e94, 4) | inferred |
| 217 | 0x41e948 | (ram, 0x95dc5c, 4) = copy((const, 0x1, 4)) | (ram, 0x95dc5c, 4) | (const, 0x1, 4) | inferred |
| 218 | 0x41e954 | (ram, 0x9b4e84, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4e84, 4) | (const, 0x1, 4) | inferred |
| 219 | 0x41e958 | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 220 | 0x41e958 | (unique, 0x100001f5, 4) = copy((ram, 0x95dc64, 4)) | (unique, 0x100001f5, 4) | (ram, 0x95dc64, 4) | inferred |
| 221 | 0x41e958 | (unique, 0x10000225, 4) = copy((ram, 0x9b4e9c, 4)) | (unique, 0x10000225, 4) | (ram, 0x9b4e9c, 4) | inferred |
| 222 | 0x41e958 | (unique, 0x10000255, 4) = copy((ram, 0x9b4ea0, 4)) | (unique, 0x10000255, 4) | (ram, 0x9b4ea0, 4) | inferred |
| 223 | 0x41e958 | (unique, 0x10000285, 4) = copy((ram, 0x9b4ea4, 4)) | (unique, 0x10000285, 4) | (ram, 0x9b4ea4, 4) | inferred |
| 224 | 0x41e958 | (unique, 0x100002b5, 4) = copy((ram, 0x9b4ea8, 4)) | (unique, 0x100002b5, 4) | (ram, 0x9b4ea8, 4) | inferred |
| 225 | 0x41e960 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000012d, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000012d, 4), (const, 0x0, 4) | inferred |
| 226 | 0x41e960 | if ((unique, 0x31500, 1)) goto (ram, 0x41eab8, 1) |  | (ram, 0x41eab8, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x41e964 | (ram, 0x41e4ac, 8)() |  | (ram, 0x41e4ac, 8) | inferred |
| 228 | 0x41e964 | (ram, 0x95dc60, 4) = indirect((unique, 0x100000f5, 4), (const, 0xf8, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (const, 0xf8, 4) | inferred |
| 229 | 0x41e964 | (ram, 0x95dc64, 4) = indirect((unique, 0x100000f9, 4), (const, 0xf8, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (const, 0xf8, 4) | inferred |
| 230 | 0x41e964 | (ram, 0x9b4e9c, 4) = indirect((unique, 0x100000fd, 4), (const, 0xf8, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (const, 0xf8, 4) | inferred |
| 231 | 0x41e964 | (ram, 0x9b4ea0, 4) = indirect((unique, 0x10000101, 4), (const, 0xf8, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (const, 0xf8, 4) | inferred |
| 232 | 0x41e964 | (ram, 0x9b4ea4, 4) = indirect((unique, 0x10000105, 4), (const, 0xf8, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (const, 0xf8, 4) | inferred |
| 233 | 0x41e964 | (ram, 0x9b4ea8, 4) = indirect((unique, 0x10000109, 4), (const, 0xf8, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (const, 0xf8, 4) | inferred |
| 234 | 0x41e964 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000010d, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (const, 0xf8, 4) | inferred |
| 235 | 0x41e964 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000111, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (const, 0xf8, 4) | inferred |
| 236 | 0x41e964 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000115, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (const, 0xf8, 4) | inferred |
| 237 | 0x41e964 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000119, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (const, 0xf8, 4) | inferred |
| 238 | 0x41e964 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000011d, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (const, 0xf8, 4) | inferred |
| 239 | 0x41e964 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000121, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (const, 0xf8, 4) | inferred |
| 240 | 0x41e964 | (ram, 0x95dc54, 4) = indirect((unique, 0x10000125, 4), (const, 0xf8, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (const, 0xf8, 4) | inferred |
| 241 | 0x41e964 | (ram, 0x95dc58, 4) = indirect((unique, 0x10000129, 4), (const, 0xf8, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (const, 0xf8, 4) | inferred |
| 242 | 0x41e964 | (ram, 0x95dc5c, 4) = indirect((unique, 0x1000012d, 4), (const, 0xf8, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (const, 0xf8, 4) | inferred |
| 243 | 0x41e964 | (ram, 0x9b4918, 8) = indirect((unique, 0x10000131, 8), (const, 0xf8, 4)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (const, 0xf8, 4) | inferred |
| 244 | 0x41e964 | (ram, 0x9b4920, 4) = indirect((unique, 0x10000139, 4), (const, 0xf8, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (const, 0xf8, 4) | inferred |
| 245 | 0x41e964 | (ram, 0x9b4e84, 4) = indirect((unique, 0x1000013d, 4), (const, 0xf8, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (const, 0xf8, 4) | inferred |
| 246 | 0x41e964 | (ram, 0x9b4e94, 4) = indirect((unique, 0x10000141, 4), (const, 0xf8, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (const, 0xf8, 4) | inferred |
| 247 | 0x41e970 | (ram, 0x329980, 8)((const, 0x9, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0x9, 4), (const, 0x0, 8) | inferred |
| 248 | 0x41e970 | (ram, 0x95dc60, 4) = indirect((ram, 0x95dc60, 4), (const, 0xfc, 4)) | (ram, 0x95dc60, 4) | (ram, 0x95dc60, 4), (const, 0xfc, 4) | inferred |
| 249 | 0x41e970 | (ram, 0x95dc64, 4) = indirect((ram, 0x95dc64, 4), (const, 0xfc, 4)) | (ram, 0x95dc64, 4) | (ram, 0x95dc64, 4), (const, 0xfc, 4) | inferred |
| 250 | 0x41e970 | (ram, 0x9b4e9c, 4) = indirect((ram, 0x9b4e9c, 4), (const, 0xfc, 4)) | (ram, 0x9b4e9c, 4) | (ram, 0x9b4e9c, 4), (const, 0xfc, 4) | inferred |
| 251 | 0x41e970 | (ram, 0x9b4ea0, 4) = indirect((ram, 0x9b4ea0, 4), (const, 0xfc, 4)) | (ram, 0x9b4ea0, 4) | (ram, 0x9b4ea0, 4), (const, 0xfc, 4) | inferred |
| 252 | 0x41e970 | (ram, 0x9b4ea4, 4) = indirect((ram, 0x9b4ea4, 4), (const, 0xfc, 4)) | (ram, 0x9b4ea4, 4) | (ram, 0x9b4ea4, 4), (const, 0xfc, 4) | inferred |
| 253 | 0x41e970 | (ram, 0x9b4ea8, 4) = indirect((ram, 0x9b4ea8, 4), (const, 0xfc, 4)) | (ram, 0x9b4ea8, 4) | (ram, 0x9b4ea8, 4), (const, 0xfc, 4) | inferred |
| 254 | 0x41e970 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfc, 4) | inferred |
| 255 | 0x41e970 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4) | inferred |
| 256 | 0x41e970 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfc, 4) | inferred |
| 257 | 0x41e970 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfc, 4) | inferred |
| 258 | 0x41e970 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfc, 4) | inferred |
| 259 | 0x41e970 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4) | inferred |
| 260 | 0x41e970 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xfc, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xfc, 4) | inferred |
| 261 | 0x41e970 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xfc, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xfc, 4) | inferred |
| 262 | 0x41e970 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xfc, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xfc, 4) | inferred |
| 263 | 0x41e970 | (ram, 0x9b4918, 8) = indirect((ram, 0x9b4918, 8), (const, 0xfc, 4)) | (ram, 0x9b4918, 8) | (ram, 0x9b4918, 8), (const, 0xfc, 4) | inferred |
| 264 | 0x41e970 | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0xfc, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0xfc, 4) | inferred |
| 265 | 0x41e970 | (ram, 0x9b4e84, 4) = indirect((ram, 0x9b4e84, 4), (const, 0xfc, 4)) | (ram, 0x9b4e84, 4) | (ram, 0x9b4e84, 4), (const, 0xfc, 4) | inferred |
| 266 | 0x41e970 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0xfc, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0xfc, 4) | inferred |
| 267 | 0x41e974 | (ram, 0x95dc5c, 4) = copy((const, 0x0, 4)) | (ram, 0x95dc5c, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x41e978 | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 269 | 0x41e978 | (unique, 0x100001f1, 4) = copy((ram, 0x95dc64, 4)) | (unique, 0x100001f1, 4) | (ram, 0x95dc64, 4) | inferred |
| 270 | 0x41e978 | (unique, 0x10000221, 4) = copy((ram, 0x9b4e9c, 4)) | (unique, 0x10000221, 4) | (ram, 0x9b4e9c, 4) | inferred |
| 271 | 0x41e978 | (unique, 0x10000251, 4) = copy((ram, 0x9b4ea0, 4)) | (unique, 0x10000251, 4) | (ram, 0x9b4ea0, 4) | inferred |
| 272 | 0x41e978 | (unique, 0x10000281, 4) = copy((ram, 0x9b4ea4, 4)) | (unique, 0x10000281, 4) | (ram, 0x9b4ea4, 4) | inferred |
| 273 | 0x41e978 | (unique, 0x100002b1, 4) = copy((ram, 0x9b4ea8, 4)) | (unique, 0x100002b1, 4) | (ram, 0x9b4ea8, 4) | inferred |
| 274 | 0x41e984 | (ram, 0x329980, 8)((const, 0x14, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 275 | 0x41e984 | (ram, 0x95dc60, 4) = indirect((unique, 0x100000f5, 4), (const, 0xf0, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (const, 0xf0, 4) | inferred |
| 276 | 0x41e984 | (ram, 0x95dc64, 4) = indirect((unique, 0x100000f9, 4), (const, 0xf0, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (const, 0xf0, 4) | inferred |
| 277 | 0x41e984 | (ram, 0x9b4e9c, 4) = indirect((unique, 0x100000fd, 4), (const, 0xf0, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (const, 0xf0, 4) | inferred |
| 278 | 0x41e984 | (ram, 0x9b4ea0, 4) = indirect((unique, 0x10000101, 4), (const, 0xf0, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (const, 0xf0, 4) | inferred |
| 279 | 0x41e984 | (ram, 0x9b4ea4, 4) = indirect((unique, 0x10000105, 4), (const, 0xf0, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (const, 0xf0, 4) | inferred |
| 280 | 0x41e984 | (ram, 0x9b4ea8, 4) = indirect((unique, 0x10000109, 4), (const, 0xf0, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (const, 0xf0, 4) | inferred |
| 281 | 0x41e984 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000010d, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (const, 0xf0, 4) | inferred |
| 282 | 0x41e984 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000111, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (const, 0xf0, 4) | inferred |
| 283 | 0x41e984 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000115, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (const, 0xf0, 4) | inferred |
| 284 | 0x41e984 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000119, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (const, 0xf0, 4) | inferred |
| 285 | 0x41e984 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000011d, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (const, 0xf0, 4) | inferred |
| 286 | 0x41e984 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000121, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (const, 0xf0, 4) | inferred |
| 287 | 0x41e984 | (ram, 0x95dc54, 4) = indirect((unique, 0x10000125, 4), (const, 0xf0, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (const, 0xf0, 4) | inferred |
| 288 | 0x41e984 | (ram, 0x95dc58, 4) = indirect((unique, 0x10000129, 4), (const, 0xf0, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (const, 0xf0, 4) | inferred |
| 289 | 0x41e984 | (ram, 0x95dc5c, 4) = indirect((unique, 0x1000012d, 4), (const, 0xf0, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (const, 0xf0, 4) | inferred |
| 290 | 0x41e984 | (ram, 0x9b4918, 8) = indirect((unique, 0x10000131, 8), (const, 0xf0, 4)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (const, 0xf0, 4) | inferred |
| 291 | 0x41e984 | (ram, 0x9b4920, 4) = indirect((unique, 0x10000139, 4), (const, 0xf0, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (const, 0xf0, 4) | inferred |
| 292 | 0x41e984 | (ram, 0x9b4e84, 4) = indirect((unique, 0x1000013d, 4), (const, 0xf0, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (const, 0xf0, 4) | inferred |
| 293 | 0x41e984 | (ram, 0x9b4e94, 4) = indirect((unique, 0x10000141, 4), (const, 0xf0, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (const, 0xf0, 4) | inferred |
| 294 | 0x41e988 | branch((ram, 0x41eab8, 1)) |  | (ram, 0x41eab8, 1) | inferred |
| 295 | 0x41e988 | (unique, 0x100001e9, 4) = copy((ram, 0x95dc64, 4)) | (unique, 0x100001e9, 4) | (ram, 0x95dc64, 4) | inferred |
| 296 | 0x41e988 | (unique, 0x10000219, 4) = copy((ram, 0x9b4e9c, 4)) | (unique, 0x10000219, 4) | (ram, 0x9b4e9c, 4) | inferred |
| 297 | 0x41e988 | (unique, 0x10000249, 4) = copy((ram, 0x9b4ea0, 4)) | (unique, 0x10000249, 4) | (ram, 0x9b4ea0, 4) | inferred |
| 298 | 0x41e988 | (unique, 0x10000279, 4) = copy((ram, 0x9b4ea4, 4)) | (unique, 0x10000279, 4) | (ram, 0x9b4ea4, 4) | inferred |
| 299 | 0x41e988 | (unique, 0x100002a9, 4) = copy((ram, 0x9b4ea8, 4)) | (unique, 0x100002a9, 4) | (ram, 0x9b4ea8, 4) | inferred |
| 300 | 0x41e98c | (unique, 0x24300, 4) = int_and((unique, 0x100000f5, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x100000f5, 4), (const, 0xfffffffe, 4) | inferred |
| 301 | 0x41e990 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 302 | 0x41e994 | if ((register, 0x108, 1)) goto (ram, 0x41e9a4, 1) |  | (ram, 0x41e9a4, 1), (register, 0x108, 1) | inferred |
| 303 | 0x41e998 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 304 | 0x41e99c | (register, 0x40d0, 4) = copy((const, 0x3, 4)) | (register, 0x40d0, 4) | (const, 0x3, 4) | inferred |
| 305 | 0x41e9a0 | branch((ram, 0x41e9d4, 1)) |  | (ram, 0x41e9d4, 1) | inferred |
| 306 | 0x41e9a4 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 307 | 0x41e9a8 | (register, 0x40d0, 4) = copy((const, 0x2, 4)) | (register, 0x40d0, 4) | (const, 0x2, 4) | inferred |
| 308 | 0x41e9ac | branch((ram, 0x41e9d4, 1)) |  | (ram, 0x41e9d4, 1) | inferred |
| 309 | 0x41e9b0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 310 | 0x41e9b4 | (register, 0x40d0, 4) = copy((const, 0x4, 4)) | (register, 0x40d0, 4) | (const, 0x4, 4) | inferred |
| 311 | 0x41e9b8 | branch((ram, 0x41e9d4, 1)) |  | (ram, 0x41e9d4, 1) | inferred |
| 312 | 0x41e9cc | (register, 0x40b0, 4) = phi((unique, 0x10000199, 4), (unique, 0x1000019d, 4), (unique, 0x100001a1, 4)) | (register, 0x40b0, 4) | (unique, 0x10000199, 4), (unique, 0x1000019d, 4), (unique, 0x100001... | inferred |
| 313 | 0x41e9cc | (unique, 0x100001b9, 4) = phi((unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001b5, 4)) | (unique, 0x100001b9, 4) | (unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001... | inferred |
| 314 | 0x41e9cc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 315 | 0x41e9cc | (register, 0x40a0, 4) = copy((unique, 0x100001b9, 4)) | (register, 0x40a0, 4) | (unique, 0x100001b9, 4) | inferred |
| 316 | 0x41e9d0 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 317 | 0x41e9d4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)... | inferred |
| 318 | 0x41e9d4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 319 | 0x41e9d4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 320 | 0x41e9d4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 321 | 0x41e9e0 | (ram, 0x41ec0c, 8)((register, 0x4000, 4), (const, 0x0, 4), (register, 0x40b0, 4), (register, 0x40a0, 4)) |  | (ram, 0x41ec0c, 8), (register, 0x4000, 4), (const, 0x0, 4), (regist... | inferred |
| 322 | 0x41e9e0 | (ram, 0x95dc60, 4) = indirect((unique, 0x100000f5, 4), (const, 0x294, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (const, 0x294, 4) | inferred |
| 323 | 0x41e9e0 | (ram, 0x95dc64, 4) = indirect((unique, 0x100000f9, 4), (const, 0x294, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (const, 0x294, 4) | inferred |
| 324 | 0x41e9e0 | (ram, 0x9b4e9c, 4) = indirect((unique, 0x100000fd, 4), (const, 0x294, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (const, 0x294, 4) | inferred |
| 325 | 0x41e9e0 | (ram, 0x9b4ea0, 4) = indirect((unique, 0x10000101, 4), (const, 0x294, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (const, 0x294, 4) | inferred |
| 326 | 0x41e9e0 | (ram, 0x9b4ea4, 4) = indirect((unique, 0x10000105, 4), (const, 0x294, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (const, 0x294, 4) | inferred |
| 327 | 0x41e9e0 | (ram, 0x9b4ea8, 4) = indirect((unique, 0x10000109, 4), (const, 0x294, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (const, 0x294, 4) | inferred |
| 328 | 0x41e9e0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000010d, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (const, 0x294, 4) | inferred |
| 329 | 0x41e9e0 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000111, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (const, 0x294, 4) | inferred |
| 330 | 0x41e9e0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000115, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (const, 0x294, 4) | inferred |
| 331 | 0x41e9e0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000119, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (const, 0x294, 4) | inferred |
| 332 | 0x41e9e0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000011d, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (const, 0x294, 4) | inferred |
| 333 | 0x41e9e0 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000121, 4), (const, 0x294, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (const, 0x294, 4) | inferred |
| 334 | 0x41e9e0 | (ram, 0x95dc54, 4) = indirect((unique, 0x10000125, 4), (const, 0x294, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (const, 0x294, 4) | inferred |
| 335 | 0x41e9e0 | (ram, 0x95dc58, 4) = indirect((unique, 0x10000129, 4), (const, 0x294, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (const, 0x294, 4) | inferred |
| 336 | 0x41e9e0 | (ram, 0x95dc5c, 4) = indirect((unique, 0x1000012d, 4), (const, 0x294, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (const, 0x294, 4) | inferred |
| 337 | 0x41e9e0 | (ram, 0x9b4918, 8) = indirect((unique, 0x10000131, 8), (const, 0x294, 4)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (const, 0x294, 4) | inferred |
| 338 | 0x41e9e0 | (ram, 0x9b4920, 4) = indirect((unique, 0x10000139, 4), (const, 0x294, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (const, 0x294, 4) | inferred |
| 339 | 0x41e9e0 | (ram, 0x9b4e84, 4) = indirect((unique, 0x1000013d, 4), (const, 0x294, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (const, 0x294, 4) | inferred |
| 340 | 0x41e9e0 | (ram, 0x9b4e94, 4) = indirect((unique, 0x10000141, 4), (const, 0x294, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (const, 0x294, 4) | inferred |
| 341 | 0x41e9e0 | (unique, 0x100001dd, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100001dd, 4) | (register, 0x40d0, 4) | inferred |
| 342 | 0x41e9ec | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 343 | 0x41e9ec | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 344 | 0x41e9ec | (unique, 0x100001e1, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd, 4)) | (unique, 0x100001e1, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001... | inferred |
| 345 | 0x41e9ec | (ram, 0x95dc64, 4) = phi((unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (ram, 0x95dc64, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (ram, 0x95dc64, 4) | inferred |
| 346 | 0x41e9ec | (ram, 0x9b4e9c, 4) = phi((unique, 0x100000fd, 4), (unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4), (unique, 0x100000fd, 4), (ram, 0x9b4e9c, 4) | inferred |
| 347 | 0x41e9ec | (ram, 0x9b4ea0, 4) = phi((unique, 0x10000101, 4), (unique, 0x10000101, 4), (ram, 0x9b4ea0, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4), (unique, 0x10000101, 4), (ram, 0x9b4ea0, 4) | inferred |
| 348 | 0x41e9ec | (ram, 0x9b4ea4, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000105, 4), (ram, 0x9b4ea4, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4), (unique, 0x10000105, 4), (ram, 0x9b4ea4, 4) | inferred |
| 349 | 0x41e9ec | (ram, 0x9b4ea8, 4) = phi((unique, 0x10000109, 4), (unique, 0x10000109, 4), (ram, 0x9b4ea8, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4), (unique, 0x10000109, 4), (ram, 0x9b4ea8, 4) | inferred |
| 350 | 0x41e9ec | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000010d, 4), (unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (unique, 0x1000010d, 4), (stack, 0xfffffff... | inferred |
| 351 | 0x41e9ec | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000111, 4), (unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (unique, 0x10000111, 4), (stack, 0xfffffff... | inferred |
| 352 | 0x41e9ec | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000115, 4), (unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (unique, 0x10000115, 4), (stack, 0xfffffff... | inferred |
| 353 | 0x41e9ec | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000119, 4), (unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (unique, 0x10000119, 4), (stack, 0xfffffff... | inferred |
| 354 | 0x41e9ec | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000011d, 4), (unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (unique, 0x1000011d, 4), (stack, 0xfffffff... | inferred |
| 355 | 0x41e9ec | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000121, 4), (unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (unique, 0x10000121, 4), (stack, 0xfffffff... | inferred |
| 356 | 0x41e9ec | (ram, 0x95dc54, 4) = phi((unique, 0x10000125, 4), (unique, 0x10000125, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (unique, 0x10000125, 4), (ram, 0x95dc54, 4) | inferred |
| 357 | 0x41e9ec | (ram, 0x95dc58, 4) = phi((unique, 0x10000129, 4), (unique, 0x10000129, 4), (ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (unique, 0x10000129, 4), (ram, 0x95dc58, 4) | inferred |
| 358 | 0x41e9ec | (ram, 0x95dc5c, 4) = phi((unique, 0x1000012d, 4), (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4) | inferred |
| 359 | 0x41e9ec | (ram, 0x9b4918, 8) = phi((unique, 0x10000131, 8), (unique, 0x10000131, 8), (ram, 0x9b4918, 8)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (unique, 0x10000131, 8), (ram, 0x9b4918, 8) | inferred |
| 360 | 0x41e9ec | (ram, 0x9b4920, 4) = phi((unique, 0x10000139, 4), (unique, 0x10000139, 4), (ram, 0x9b4920, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (unique, 0x10000139, 4), (ram, 0x9b4920, 4) | inferred |
| 361 | 0x41e9ec | (ram, 0x9b4e84, 4) = phi((unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4) | inferred |
| 362 | 0x41e9ec | (ram, 0x9b4e94, 4) = phi((unique, 0x10000141, 4), (unique, 0x10000141, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (unique, 0x10000141, 4), (ram, 0x9b4e94, 4) | inferred |
| 363 | 0x41e9ec | (ram, 0x95dc60, 4) = copy((unique, 0x100001e1, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100001e1, 4) | inferred |
| 364 | 0x41e9f0 | (register, 0x108, 1) = int_notequal((ram, 0x95dc64, 4), (register, 0x40e0, 4)) | (register, 0x108, 1) | (ram, 0x95dc64, 4), (register, 0x40e0, 4) | inferred |
| 365 | 0x41e9f4 | if ((register, 0x108, 1)) goto (ram, 0x41ea00, 1) |  | (ram, 0x41ea00, 1), (register, 0x108, 1) | inferred |
| 366 | 0x41e9f8 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0x1, 4) | inferred |
| 367 | 0x41e9fc | if ((register, 0x108, 1)) goto (ram, 0x41eaa0, 1) |  | (ram, 0x41eaa0, 1), (register, 0x108, 1) | inferred |
| 368 | 0x41e9fc | (unique, 0x10000205, 4) = copy((ram, 0x95dc64, 4)) | (unique, 0x10000205, 4) | (ram, 0x95dc64, 4) | inferred |
| 369 | 0x41e9fc | (unique, 0x10000235, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000235, 4) | (register, 0x40b0, 4) | inferred |
| 370 | 0x41e9fc | (unique, 0x10000265, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000265, 4) | (register, 0x40a8, 4) | inferred |
| 371 | 0x41e9fc | (unique, 0x10000295, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000295, 4) | (register, 0x40a0, 4) | inferred |
| 372 | 0x41e9fc | (unique, 0x100002c5, 4) = copy((register, 0x4098, 4)) | (unique, 0x100002c5, 4) | (register, 0x4098, 4) | inferred |
| 373 | 0x41ea1c | goto *((register, 0x40e0, 4)) |  | (register, 0x40e0, 4) | inferred |
| 374 | 0x41ea1c | (unique, 0x10000209, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000209, 4) | (register, 0x40e0, 4) | inferred |
| 375 | 0x41ea1c | (unique, 0x10000239, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000239, 4) | (register, 0x40b0, 4) | inferred |
| 376 | 0x41ea1c | (unique, 0x10000269, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000269, 4) | (register, 0x40a8, 4) | inferred |
| 377 | 0x41ea1c | (unique, 0x10000299, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000299, 4) | (register, 0x40a0, 4) | inferred |
| 378 | 0x41ea1c | (unique, 0x100002c9, 4) = copy((register, 0x4098, 4)) | (unique, 0x100002c9, 4) | (register, 0x4098, 4) | inferred |
| 379 | 0x41ea20 | (unique, 0x31300, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 380 | 0x41ea20 | if ((unique, 0x31300, 1)) goto (ram, 0x41ea84, 1) |  | (ram, 0x41ea84, 1), (unique, 0x31300, 1) | inferred |
| 381 | 0x41ea20 | (unique, 0x10000169, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000169, 4) | (register, 0x40a8, 4) | inferred |
| 382 | 0x41ea20 | (unique, 0x10000175, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000175, 4) | (register, 0x4098, 4) | inferred |
| 383 | 0x41ea24 | (unique, 0x31500, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 384 | 0x41ea24 | if ((unique, 0x31500, 1)) goto (ram, 0x41ea6c, 1) |  | (ram, 0x41ea6c, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x41ea24 | (unique, 0x10000171, 4) = copy((ram, 0x9b4ea0, 4)) | (unique, 0x10000171, 4) | (ram, 0x9b4ea0, 4) | inferred |
| 386 | 0x41ea24 | (unique, 0x1000017d, 4) = copy((ram, 0x9b4ea8, 4)) | (unique, 0x1000017d, 4) | (ram, 0x9b4ea8, 4) | inferred |
| 387 | 0x41ea28 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x41ea2c | branch((ram, 0x41ea84, 1)) |  | (ram, 0x41ea84, 1) | inferred |
| 389 | 0x41ea2c | (unique, 0x1000016d, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000016d, 4) | (register, 0x40a8, 4) | inferred |
| 390 | 0x41ea2c | (unique, 0x10000179, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000179, 4) | (register, 0x4098, 4) | inferred |
| 391 | 0x41ea30 | (unique, 0x24300, 4) = int_and((ram, 0x95dc64, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (ram, 0x95dc64, 4), (const, 0xfffffffe, 4) | inferred |
| 392 | 0x41ea34 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 393 | 0x41ea38 | if ((register, 0x108, 1)) goto (ram, 0x41ea4c, 1) |  | (ram, 0x41ea4c, 1), (register, 0x108, 1) | inferred |
| 394 | 0x41ea3c | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 395 | 0x41ea44 | (register, 0x40e0, 4) = copy((const, 0x3, 4)) | (register, 0x40e0, 4) | (const, 0x3, 4) | inferred |
| 396 | 0x41ea48 | branch((ram, 0x41ea90, 1)) |  | (ram, 0x41ea90, 1) | inferred |
| 397 | 0x41ea4c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 398 | 0x41ea54 | (register, 0x40e0, 4) = copy((const, 0x2, 4)) | (register, 0x40e0, 4) | (const, 0x2, 4) | inferred |
| 399 | 0x41ea58 | branch((ram, 0x41ea90, 1)) |  | (ram, 0x41ea90, 1) | inferred |
| 400 | 0x41ea5c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 401 | 0x41ea64 | (register, 0x40e0, 4) = copy((const, 0x4, 4)) | (register, 0x40e0, 4) | (const, 0x4, 4) | inferred |
| 402 | 0x41ea68 | branch((ram, 0x41ea90, 1)) |  | (ram, 0x41ea90, 1) | inferred |
| 403 | 0x41ea84 | (register, 0x40a8, 4) = phi((unique, 0x10000169, 4), (unique, 0x1000016d, 4), (unique, 0x10000171, 4)) | (register, 0x40a8, 4) | (unique, 0x10000169, 4), (unique, 0x1000016d, 4), (unique, 0x100001... | inferred |
| 404 | 0x41ea84 | (unique, 0x10000181, 4) = phi((unique, 0x10000175, 4), (unique, 0x10000179, 4), (unique, 0x1000017d, 4)) | (unique, 0x10000181, 4) | (unique, 0x10000175, 4), (unique, 0x10000179, 4), (unique, 0x100001... | inferred |
| 405 | 0x41ea84 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 406 | 0x41ea84 | (register, 0x4098, 4) = copy((unique, 0x10000181, 4)) | (register, 0x4098, 4) | (unique, 0x10000181, 4) | inferred |
| 407 | 0x41ea8c | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 408 | 0x41ea90 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 409 | 0x41ea90 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 410 | 0x41ea90 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 411 | 0x41ea90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 412 | 0x41ea98 | (ram, 0x41ec0c, 8)((register, 0x4000, 4), (const, 0x1, 4), (register, 0x40a8, 4), (register, 0x4098, 4)) |  | (ram, 0x41ec0c, 8), (register, 0x4000, 4), (const, 0x1, 4), (regist... | inferred |
| 413 | 0x41ea98 | (ram, 0x95dc60, 4) = indirect((ram, 0x95dc60, 4), (const, 0x2c5, 4)) | (ram, 0x95dc60, 4) | (ram, 0x95dc60, 4), (const, 0x2c5, 4) | inferred |
| 414 | 0x41ea98 | (ram, 0x95dc64, 4) = indirect((ram, 0x95dc64, 4), (const, 0x2c5, 4)) | (ram, 0x95dc64, 4) | (ram, 0x95dc64, 4), (const, 0x2c5, 4) | inferred |
| 415 | 0x41ea98 | (ram, 0x9b4e9c, 4) = indirect((ram, 0x9b4e9c, 4), (const, 0x2c5, 4)) | (ram, 0x9b4e9c, 4) | (ram, 0x9b4e9c, 4), (const, 0x2c5, 4) | inferred |
| 416 | 0x41ea98 | (ram, 0x9b4ea0, 4) = indirect((ram, 0x9b4ea0, 4), (const, 0x2c5, 4)) | (ram, 0x9b4ea0, 4) | (ram, 0x9b4ea0, 4), (const, 0x2c5, 4) | inferred |
| 417 | 0x41ea98 | (ram, 0x9b4ea4, 4) = indirect((ram, 0x9b4ea4, 4), (const, 0x2c5, 4)) | (ram, 0x9b4ea4, 4) | (ram, 0x9b4ea4, 4), (const, 0x2c5, 4) | inferred |
| 418 | 0x41ea98 | (ram, 0x9b4ea8, 4) = indirect((ram, 0x9b4ea8, 4), (const, 0x2c5, 4)) | (ram, 0x9b4ea8, 4) | (ram, 0x9b4ea8, 4), (const, 0x2c5, 4) | inferred |
| 419 | 0x41ea98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4) | inferred |
| 420 | 0x41ea98 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4) | inferred |
| 421 | 0x41ea98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4) | inferred |
| 422 | 0x41ea98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4) | inferred |
| 423 | 0x41ea98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4) | inferred |
| 424 | 0x41ea98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4) | inferred |
| 425 | 0x41ea98 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x2c5, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x2c5, 4) | inferred |
| 426 | 0x41ea98 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x2c5, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x2c5, 4) | inferred |
| 427 | 0x41ea98 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x2c5, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x2c5, 4) | inferred |
| 428 | 0x41ea98 | (ram, 0x9b4918, 8) = indirect((ram, 0x9b4918, 8), (const, 0x2c5, 4)) | (ram, 0x9b4918, 8) | (ram, 0x9b4918, 8), (const, 0x2c5, 4) | inferred |
| 429 | 0x41ea98 | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0x2c5, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0x2c5, 4) | inferred |
| 430 | 0x41ea98 | (ram, 0x9b4e84, 4) = indirect((ram, 0x9b4e84, 4), (const, 0x2c5, 4)) | (ram, 0x9b4e84, 4) | (ram, 0x9b4e84, 4), (const, 0x2c5, 4) | inferred |
| 431 | 0x41ea98 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x2c5, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x2c5, 4) | inferred |
| 432 | 0x41ea98 | (unique, 0x1000020d, 4) = copy((register, 0x40e0, 4)) | (unique, 0x1000020d, 4) | (register, 0x40e0, 4) | inferred |
| 433 | 0x41ea98 | (unique, 0x1000023d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000023d, 4) | (register, 0x40b0, 4) | inferred |
| 434 | 0x41ea98 | (unique, 0x1000026d, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000026d, 4) | (register, 0x40a8, 4) | inferred |
| 435 | 0x41ea98 | (unique, 0x1000029d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000029d, 4) | (register, 0x40a0, 4) | inferred |
| 436 | 0x41ea98 | (unique, 0x100002cd, 4) = copy((register, 0x4098, 4)) | (unique, 0x100002cd, 4) | (register, 0x4098, 4) | inferred |
| 437 | 0x41eab8 | (ram, 0x95dc60, 4) = phi((unique, 0x100000f5, 4), (ram, 0x95dc60, 4), (unique, 0x100000f5, 4), (ram, 0x95dc60, 4), (ram, 0x95dc60, 4), (unique, 0x100000f5, 4), (unique, 0x100000f5, 4), (ram, 0x95dc60, 4), (ram, 0x95dc60, 4), (ram, 0x95dc60, 4), (ram, 0x95dc60, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4), (ram, 0x95dc60, 4), (unique, 0x100000f5, 4... | inferred |
| 438 | 0x41eab8 | (unique, 0x10000211, 4) = phi((unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001e5, 4), (unique, 0x100001f1, 4), (unique, 0x100001f5, 4), (unique, 0x100001e5, 4), (unique, 0x100001e5, 4), (unique, 0x10000201, 4), (unique, 0x10000205, 4), (unique, 0x10000209, 4), (unique, 0x1000020d, 4)) | (unique, 0x10000211, 4) | (unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001... | inferred |
| 439 | 0x41eab8 | (unique, 0x10000241, 4) = phi((unique, 0x10000215, 4), (unique, 0x10000219, 4), (unique, 0x10000215, 4), (unique, 0x10000221, 4), (unique, 0x10000225, 4), (unique, 0x10000215, 4), (unique, 0x10000215, 4), (unique, 0x10000231, 4), (unique, 0x10000235, 4), (unique, 0x10000239, 4), (unique, 0x1000023d, 4)) | (unique, 0x10000241, 4) | (unique, 0x10000215, 4), (unique, 0x10000219, 4), (unique, 0x100002... | inferred |
| 440 | 0x41eab8 | (unique, 0x10000271, 4) = phi((unique, 0x10000245, 4), (unique, 0x10000249, 4), (unique, 0x10000245, 4), (unique, 0x10000251, 4), (unique, 0x10000255, 4), (unique, 0x10000245, 4), (unique, 0x10000245, 4), (unique, 0x10000261, 4), (unique, 0x10000265, 4), (unique, 0x10000269, 4), (unique, 0x1000026d, 4)) | (unique, 0x10000271, 4) | (unique, 0x10000245, 4), (unique, 0x10000249, 4), (unique, 0x100002... | inferred |
| 441 | 0x41eab8 | (unique, 0x100002a1, 4) = phi((unique, 0x10000275, 4), (unique, 0x10000279, 4), (unique, 0x10000275, 4), (unique, 0x10000281, 4), (unique, 0x10000285, 4), (unique, 0x10000275, 4), (unique, 0x10000275, 4), (unique, 0x10000291, 4), (unique, 0x10000295, 4), (unique, 0x10000299, 4), (unique, 0x1000029d, 4)) | (unique, 0x100002a1, 4) | (unique, 0x10000275, 4), (unique, 0x10000279, 4), (unique, 0x100002... | inferred |
| 442 | 0x41eab8 | (unique, 0x100002d1, 4) = phi((unique, 0x100002a5, 4), (unique, 0x100002a9, 4), (unique, 0x100002a5, 4), (unique, 0x100002b1, 4), (unique, 0x100002b5, 4), (unique, 0x100002a5, 4), (unique, 0x100002a5, 4), (unique, 0x100002c1, 4), (unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (unique, 0x100002cd, 4)) | (unique, 0x100002d1, 4) | (unique, 0x100002a5, 4), (unique, 0x100002a9, 4), (unique, 0x100002... | inferred |
| 443 | 0x41eab8 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x1000010d, 4), (unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000010d, 4), (stack, 0xffffffffffffff88, 4), (unique, 0... | inferred |
| 444 | 0x41eab8 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0x10000111, 4), (unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000111, 4), (stack, 0xffffffffffffff8c, 4), (unique, 0... | inferred |
| 445 | 0x41eab8 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (unique, 0x10000115, 4), (unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000115, 4), (stack, 0xffffffffffffff90, 4), (unique, 0... | inferred |
| 446 | 0x41eab8 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (unique, 0x10000119, 4), (unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000119, 4), (stack, 0xffffffffffffff94, 4), (unique, 0... | inferred |
| 447 | 0x41eab8 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1000011d, 4), (unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000011d, 4), (stack, 0xffffffffffffff98, 4), (unique, 0... | inferred |
| 448 | 0x41eab8 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0x10000121, 4), (unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000121, 4), (stack, 0xffffffffffffff9c, 4), (unique, 0... | inferred |
| 449 | 0x41eab8 | (ram, 0x95dc54, 4) = phi((unique, 0x10000125, 4), (ram, 0x95dc54, 4), (unique, 0x10000125, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (unique, 0x100002d5, 4), (unique, 0x10000125, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4), (ram, 0x95dc54, 4), (unique, 0x10000125, 4... | inferred |
| 450 | 0x41eab8 | (ram, 0x95dc58, 4) = phi((unique, 0x10000129, 4), (ram, 0x95dc58, 4), (unique, 0x10000129, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4), (unique, 0x100002d9, 4), (unique, 0x10000129, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4), (ram, 0x95dc58, 4), (unique, 0x10000129, 4... | inferred |
| 451 | 0x41eab8 | (ram, 0x95dc5c, 4) = phi((unique, 0x1000012d, 4), (ram, 0x95dc5c, 4), (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (unique, 0x1000012d, 4), (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4), (ram, 0x95dc5c, 4), (unique, 0x1000012d, 4... | inferred |
| 452 | 0x41eab8 | (ram, 0x9b4918, 8) = phi((unique, 0x10000131, 8), (ram, 0x9b4918, 8), (unique, 0x10000131, 8), (ram, 0x9b4918, 8), (ram, 0x9b4918, 8), (unique, 0x10000131, 8), (unique, 0x100000bf, 8), (ram, 0x9b4918, 8), (ram, 0x9b4918, 8), (ram, 0x9b4918, 8), (ram, 0x9b4918, 8)) | (ram, 0x9b4918, 8) | (unique, 0x10000131, 8), (ram, 0x9b4918, 8), (unique, 0x10000131, 8... | inferred |
| 453 | 0x41eab8 | (ram, 0x9b4920, 4) = phi((unique, 0x10000139, 4), (ram, 0x9b4920, 4), (unique, 0x10000139, 4), (ram, 0x9b4920, 4), (ram, 0x9b4920, 4), (unique, 0x10000139, 4), (unique, 0x100002dd, 4), (ram, 0x9b4920, 4), (ram, 0x9b4920, 4), (ram, 0x9b4920, 4), (ram, 0x9b4920, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4), (ram, 0x9b4920, 4), (unique, 0x10000139, 4... | inferred |
| 454 | 0x41eab8 | (ram, 0x9b4e84, 4) = phi((unique, 0x1000013d, 4), (ram, 0x9b4e84, 4), (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4), (unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4), (ram, 0x9b4e84, 4)) | (ram, 0x9b4e84, 4) | (unique, 0x1000013d, 4), (ram, 0x9b4e84, 4), (unique, 0x1000013d, 4... | inferred |
| 455 | 0x41eab8 | (ram, 0x9b4e94, 4) = phi((unique, 0x10000141, 4), (ram, 0x9b4e94, 4), (unique, 0x10000141, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (unique, 0x10000141, 4), (unique, 0x10000141, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (unique, 0x10000141, 4), (ram, 0x9b4e94, 4), (unique, 0x10000141, 4... | inferred |
| 456 | 0x41eab8 | (ram, 0x95dc64, 4) = copy((unique, 0x10000211, 4)) | (ram, 0x95dc64, 4) | (unique, 0x10000211, 4) | inferred |
| 457 | 0x41eab8 | (ram, 0x9b4e9c, 4) = copy((unique, 0x10000241, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x10000241, 4) | inferred |
| 458 | 0x41eab8 | (ram, 0x9b4ea0, 4) = copy((unique, 0x10000271, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000271, 4) | inferred |
| 459 | 0x41eab8 | (ram, 0x9b4ea4, 4) = copy((unique, 0x100002a1, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x100002a1, 4) | inferred |
| 460 | 0x41eab8 | (ram, 0x9b4ea8, 4) = copy((unique, 0x100002d1, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x100002d1, 4) | inferred |
| 461 | 0x41eac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 462 | 0x41eac4 | (register, 0x108, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 463 | 0x41eacc | (register, 0x108, 1) = int_equal((ram, 0x9b4e94, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9b4e94, 4), (const, 0x0, 4) | inferred |
| 464 | 0x41ead4 | (unique, 0x24900, 4) = int_zext((unique, 0x100000aa, 1)) | (unique, 0x24900, 4) | (unique, 0x100000aa, 1) | inferred |
| 465 | 0x41ead4 | (unique, 0x100000aa, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000aa, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 466 | 0x41ead8 | (unique, 0x6a800, 4) = int_2comp((unique, 0x24900, 4)) | (unique, 0x6a800, 4) | (unique, 0x24900, 4) | inferred |
| 467 | 0x41eadc | (register, 0x4000, 4) = (ram, 0x41eb04, 8)((unique, 0x23700, 8), (unique, 0x6a800, 4)) | (register, 0x4000, 4) | (ram, 0x41eb04, 8), (unique, 0x23700, 8), (unique, 0x6a800, 4) | inferred |
| 468 | 0x41eadc | (ram, 0x95dc60, 4) = indirect((ram, 0x95dc60, 4), (const, 0xbd, 4)) | (ram, 0x95dc60, 4) | (ram, 0x95dc60, 4), (const, 0xbd, 4) | inferred |
| 469 | 0x41eadc | (ram, 0x95dc64, 4) = indirect((ram, 0x95dc64, 4), (const, 0xbd, 4)) | (ram, 0x95dc64, 4) | (ram, 0x95dc64, 4), (const, 0xbd, 4) | inferred |
| 470 | 0x41eadc | (ram, 0x9b4e9c, 4) = indirect((ram, 0x9b4e9c, 4), (const, 0xbd, 4)) | (ram, 0x9b4e9c, 4) | (ram, 0x9b4e9c, 4), (const, 0xbd, 4) | inferred |
| 471 | 0x41eadc | (ram, 0x9b4ea0, 4) = indirect((ram, 0x9b4ea0, 4), (const, 0xbd, 4)) | (ram, 0x9b4ea0, 4) | (ram, 0x9b4ea0, 4), (const, 0xbd, 4) | inferred |
| 472 | 0x41eadc | (ram, 0x9b4ea4, 4) = indirect((ram, 0x9b4ea4, 4), (const, 0xbd, 4)) | (ram, 0x9b4ea4, 4) | (ram, 0x9b4ea4, 4), (const, 0xbd, 4) | inferred |
| 473 | 0x41eadc | (ram, 0x9b4ea8, 4) = indirect((ram, 0x9b4ea8, 4), (const, 0xbd, 4)) | (ram, 0x9b4ea8, 4) | (ram, 0x9b4ea8, 4), (const, 0xbd, 4) | inferred |
| 474 | 0x41eadc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbd, 4) | inferred |
| 475 | 0x41eadc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbd, 4) | inferred |
| 476 | 0x41eadc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | inferred |
| 477 | 0x41eadc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbd, 4) | inferred |
| 478 | 0x41eadc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbd, 4) | inferred |
| 479 | 0x41eadc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | inferred |
| 480 | 0x41eadc | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xbd, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xbd, 4) | inferred |
| 481 | 0x41eadc | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xbd, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xbd, 4) | inferred |
| 482 | 0x41eadc | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xbd, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xbd, 4) | inferred |
| 483 | 0x41eadc | (ram, 0x9b4918, 8) = indirect((ram, 0x9b4918, 8), (const, 0xbd, 4)) | (ram, 0x9b4918, 8) | (ram, 0x9b4918, 8), (const, 0xbd, 4) | inferred |
| 484 | 0x41eadc | (ram, 0x9b4920, 4) = indirect((ram, 0x9b4920, 4), (const, 0xbd, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4), (const, 0xbd, 4) | inferred |
| 485 | 0x41eadc | (ram, 0x9b4e84, 4) = indirect((ram, 0x9b4e84, 4), (const, 0xbd, 4)) | (ram, 0x9b4e84, 4) | (ram, 0x9b4e84, 4), (const, 0xbd, 4) | inferred |
| 486 | 0x41eadc | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0xbd, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0xbd, 4) | inferred |
| 487 | 0x41eae4 | (register, 0x4000, 1) = phi((unique, 0x10000145, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000145, 1), (register, 0x4000, 1) | inferred |
| 488 | 0x41eb00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 489 | 0x41eb00 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 490 | 0x41eb00 | (ram, 0x95dc60, 4) = copy((unique, 0x100000f5, 4)) | (ram, 0x95dc60, 4) | (unique, 0x100000f5, 4) | inferred |
| 491 | 0x41eb00 | (ram, 0x95dc64, 4) = copy((unique, 0x100000f9, 4)) | (ram, 0x95dc64, 4) | (unique, 0x100000f9, 4) | inferred |
| 492 | 0x41eb00 | (ram, 0x9b4e9c, 4) = copy((unique, 0x100000fd, 4)) | (ram, 0x9b4e9c, 4) | (unique, 0x100000fd, 4) | inferred |
| 493 | 0x41eb00 | (ram, 0x9b4ea0, 4) = copy((unique, 0x10000101, 4)) | (ram, 0x9b4ea0, 4) | (unique, 0x10000101, 4) | inferred |
| 494 | 0x41eb00 | (ram, 0x9b4ea4, 4) = copy((unique, 0x10000105, 4)) | (ram, 0x9b4ea4, 4) | (unique, 0x10000105, 4) | inferred |
| 495 | 0x41eb00 | (ram, 0x9b4ea8, 4) = copy((unique, 0x10000109, 4)) | (ram, 0x9b4ea8, 4) | (unique, 0x10000109, 4) | inferred |
| 496 | 0x41eb00 | (ram, 0x95dc54, 4) = copy((unique, 0x10000125, 4)) | (ram, 0x95dc54, 4) | (unique, 0x10000125, 4) | inferred |
| 497 | 0x41eb00 | (ram, 0x95dc58, 4) = copy((unique, 0x10000129, 4)) | (ram, 0x95dc58, 4) | (unique, 0x10000129, 4) | inferred |
| 498 | 0x41eb00 | (ram, 0x95dc5c, 4) = copy((unique, 0x1000012d, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x1000012d, 4) | inferred |
| 499 | 0x41eb00 | (ram, 0x9b4920, 4) = copy((unique, 0x10000139, 4)) | (ram, 0x9b4920, 4) | (unique, 0x10000139, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x41e778\n0x41e7d0"]
    BB1["Block 1\n0x41e7d0\n0x41e7d0"]
    BB2["Block 2\n0x41e7e4\n0x41e800"]
    BB3["Block 3\n0x41e97c\n0x41e988"]
    BB4["Block 4\n0x41e95c\n0x41e960"]
    BB5["Block 5\n0x41e964\n0x41e978"]
    BB6["Block 6\n0x41e930\n0x41e934"]
    BB7["Block 7\n0x41e938\n0x41e940"]
    BB8["Block 8\n0x41e944\n0x41e958"]
    BB9["Block 9\n0x41e91c\n0x41e92c"]
    BB10["Block 10\n0x41e900\n0x41e918"]
    BB11["Block 11\n0x41e820\n0x41e848"]
    BB12["Block 12\n0x41e84c\n0x41e868"]
    BB13["Block 13\n0x41e86c\n0x41e878"]
    BB14["Block 14\n0x41e878\n0x41e878"]
    BB15["Block 15\n0x41e878\n0x41e884"]
    BB16["Block 16\n0x41e884\n0x41e884"]
    BB17["Block 17\n0x41e884\n0x41e8a0"]
    BB18["Block 18\n0x41e8a0\n0x41e8a8"]
    BB19["Block 19\n0x41e8a8\n0x41e8ac"]
    BB20["Block 20\n0x41e8ac\n0x41e8ac"]
    BB21["Block 21\n0x41e8ac\n0x41e8b0"]
    BB22["Block 22\n0x41e8b4\n0x41e8b4"]
    BB23["Block 23\n0x41e8b8\n0x41e8c4"]
    BB24["Block 24\n0x41e8c8\n0x41e8cc"]
    BB25["Block 25\n0x41e8d0\n0x41e8ec"]
    BB26["Block 26\n0x41e9b0\n0x41e9b8"]
    BB27["Block 27\n0x41e98c\n0x41e994"]
    BB28["Block 28\n0x41e998\n0x41e9a0"]
    BB29["Block 29\n0x41e9a4\n0x41e9ac"]
    BB30["Block 30\n0x41e8f0\n0x41e8f0"]
    BB31["Block 31\n0x41e8f4\n0x41e8f4"]
    BB32["Block 32\n0x41e8f8\n0x41e8fc"]
    BB33["Block 33\n0x41e9cc\n0x41e9d0"]
    BB34["Block 34\n0x41e9d4\n0x41e9e0"]
    BB35["Block 35\n0x41e9ec\n0x41e9f4"]
    BB36["Block 36\n0x41e9f8\n0x41e9fc"]
    BB37["Block 37\n0x41ea00\n0x41ea1c"]
    BB38["Block 38\n0x41ea5c\n0x41ea68"]
    BB39["Block 39\n0x41ea30\n0x41ea38"]
    BB40["Block 40\n0x41ea3c\n0x41ea48"]
    BB41["Block 41\n0x41ea4c\n0x41ea58"]
    BB42["Block 42\n0x41ea20\n0x41ea20"]
    BB43["Block 43\n0x41ea24\n0x41ea24"]
    BB44["Block 44\n0x41ea28\n0x41ea2c"]
    BB45["Block 45\n0x41ea84\n0x41ea8c"]
    BB46["Block 46\n0x41ea90\n0x41ea98"]
    BB47["Block 47\n0x41e804\n0x41e81c"]
    BB48["Block 48\n0x41eab8\n0x41eae0"]
    BB49["Block 49\n0x41eae4\n0x41eb00"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB49
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB47
    BB2 -->|"switch case"| BB48
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB49
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB48
    BB4 -->|"branch false"| BB48
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB48
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB48
    BB9 -->|"fallthrough"| BB48
    BB10 -->|"fallthrough"| BB48
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB35
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"switch case"| BB42
    BB37 -->|"switch case"| BB41
    BB37 -->|"switch case"| BB39
    BB37 -->|"switch case"| BB38
    BB37 -->|"switch case"| BB48
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e778 | 0x41e7d0 | 0 | 1 |
| 1 | 0x41e7d0 | 0x41e7d0 | 2 | 2 |
| 2 | 0x41e7e4 | 0x41e800 | 1 | 9 |
| 3 | 0x41e97c | 0x41e988 | 1 | 1 |
| 4 | 0x41e95c | 0x41e960 | 1 | 2 |
| 5 | 0x41e964 | 0x41e978 | 1 | 1 |
| 6 | 0x41e930 | 0x41e934 | 1 | 2 |
| 7 | 0x41e938 | 0x41e940 | 1 | 1 |
| 8 | 0x41e944 | 0x41e958 | 2 | 1 |
| 9 | 0x41e91c | 0x41e92c | 1 | 1 |
| 10 | 0x41e900 | 0x41e918 | 1 | 1 |
| 11 | 0x41e820 | 0x41e848 | 1 | 2 |
| 12 | 0x41e84c | 0x41e868 | 1 | 2 |
| 13 | 0x41e86c | 0x41e878 | 1 | 2 |
| 14 | 0x41e878 | 0x41e878 | 1 | 1 |
| 15 | 0x41e878 | 0x41e884 | 2 | 2 |
| 16 | 0x41e884 | 0x41e884 | 1 | 1 |
| 17 | 0x41e884 | 0x41e8a0 | 2 | 2 |
| 18 | 0x41e8a0 | 0x41e8a8 | 1 | 1 |
| 19 | 0x41e8a8 | 0x41e8ac | 2 | 2 |
| 20 | 0x41e8ac | 0x41e8ac | 1 | 1 |
| 21 | 0x41e8ac | 0x41e8b0 | 2 | 2 |
| 22 | 0x41e8b4 | 0x41e8b4 | 1 | 1 |
| 23 | 0x41e8b8 | 0x41e8c4 | 4 | 2 |
| 24 | 0x41e8c8 | 0x41e8cc | 1 | 2 |
| 25 | 0x41e8d0 | 0x41e8ec | 2 | 5 |
| 26 | 0x41e9b0 | 0x41e9b8 | 1 | 1 |
| 27 | 0x41e98c | 0x41e994 | 1 | 2 |
| 28 | 0x41e998 | 0x41e9a0 | 1 | 1 |
| 29 | 0x41e9a4 | 0x41e9ac | 2 | 1 |
| 30 | 0x41e8f0 | 0x41e8f0 | 1 | 2 |
| 31 | 0x41e8f4 | 0x41e8f4 | 1 | 2 |
| 32 | 0x41e8f8 | 0x41e8fc | 1 | 1 |
| 33 | 0x41e9cc | 0x41e9d0 | 3 | 1 |
| 34 | 0x41e9d4 | 0x41e9e0 | 4 | 1 |
| 35 | 0x41e9ec | 0x41e9f4 | 3 | 2 |
| 36 | 0x41e9f8 | 0x41e9fc | 1 | 2 |
| 37 | 0x41ea00 | 0x41ea1c | 2 | 5 |
| 38 | 0x41ea5c | 0x41ea68 | 1 | 1 |
| 39 | 0x41ea30 | 0x41ea38 | 1 | 2 |
| 40 | 0x41ea3c | 0x41ea48 | 1 | 1 |
| 41 | 0x41ea4c | 0x41ea58 | 2 | 1 |
| 42 | 0x41ea20 | 0x41ea20 | 1 | 2 |
| 43 | 0x41ea24 | 0x41ea24 | 1 | 2 |
| 44 | 0x41ea28 | 0x41ea2c | 1 | 1 |
| 45 | 0x41ea84 | 0x41ea8c | 3 | 1 |
| 46 | 0x41ea90 | 0x41ea98 | 4 | 1 |
| 47 | 0x41e804 | 0x41e81c | 1 | 1 |
| 48 | 0x41eab8 | 0x41eae0 | 11 | 1 |
| 49 | 0x41eae4 | 0x41eb00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x41e778\n0x41e7d3"]
    BB1["Block 1\n0x41e7d4\n0x41e7e3"]
    BB2["Block 2\n0x41e7e4\n0x41e7f3"]
    BB3["Block 3\n0x41e7f4\n0x41e7ff"]
    BB4["Block 4\n0x41e800\n0x41e803"]
    BB5["Block 5\n0x41e804\n0x41e81f"]
    BB6["Block 6\n0x41e820\n0x41e84b"]
    BB7["Block 7\n0x41e84c\n0x41e86b"]
    BB8["Block 8\n0x41e86c\n0x41e8b7"]
    BB9["Block 9\n0x41e8b8\n0x41e8c7"]
    BB10["Block 10\n0x41e8c8\n0x41e8cf"]
    BB11["Block 11\n0x41e8d0\n0x41e8db"]
    BB12["Block 12\n0x41e8dc\n0x41e8eb"]
    BB13["Block 13\n0x41e8ec\n0x41e8ef"]
    BB14["Block 14\n0x41e8f0\n0x41e8f3"]
    BB15["Block 15\n0x41e8f4\n0x41e8f7"]
    BB16["Block 16\n0x41e8f8\n0x41e8ff"]
    BB17["Block 17\n0x41e900\n0x41e91b"]
    BB18["Block 18\n0x41e91c\n0x41e92f"]
    BB19["Block 19\n0x41e930\n0x41e937"]
    BB20["Block 20\n0x41e938\n0x41e943"]
    BB21["Block 21\n0x41e944\n0x41e95b"]
    BB22["Block 22\n0x41e95c\n0x41e963"]
    BB23["Block 23\n0x41e964\n0x41e97b"]
    BB24["Block 24\n0x41e97c\n0x41e98b"]
    BB25["Block 25\n0x41e98c\n0x41e997"]
    BB26["Block 26\n0x41e998\n0x41e9a3"]
    BB27["Block 27\n0x41e9a4\n0x41e9af"]
    BB28["Block 28\n0x41e9b0\n0x41e9bb"]
    BB29["Block 29\n0x41e9bc\n0x41e9cb"]
    BB30["Block 30\n0x41e9cc\n0x41e9d3"]
    BB31["Block 31\n0x41e9d4\n0x41e9e3"]
    BB32["Block 32\n0x41e9e4\n0x41e9eb"]
    BB33["Block 33\n0x41e9ec\n0x41e9f7"]
    BB34["Block 34\n0x41e9f8\n0x41e9ff"]
    BB35["Block 35\n0x41ea00\n0x41ea0b"]
    BB36["Block 36\n0x41ea0c\n0x41ea1b"]
    BB37["Block 37\n0x41ea1c\n0x41ea1f"]
    BB38["Block 38\n0x41ea20\n0x41ea23"]
    BB39["Block 39\n0x41ea24\n0x41ea27"]
    BB40["Block 40\n0x41ea28\n0x41ea2f"]
    BB41["Block 41\n0x41ea30\n0x41ea3b"]
    BB42["Block 42\n0x41ea3c\n0x41ea4b"]
    BB43["Block 43\n0x41ea4c\n0x41ea5b"]
    BB44["Block 44\n0x41ea5c\n0x41ea6b"]
    BB45["Block 45\n0x41ea6c\n0x41ea83"]
    BB46["Block 46\n0x41ea84\n0x41ea8f"]
    BB47["Block 47\n0x41ea90\n0x41ea9b"]
    BB48["Block 48\n0x41ea9c\n0x41ea9f"]
    BB49["Block 49\n0x41eaa0\n0x41eab7"]
    BB50["Block 50\n0x41eab8\n0x41eae3"]
    BB51["Block 51\n0x41eae4\n0x41eb03"]
    BB0 -->|"CONDITIONAL JUMP"| BB51
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB50
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB50
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"COMPUTED JUMP"| BB51
    BB4 -->|"COMPUTED JUMP"| BB19
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB24
    BB5 -->|"UNCONDITIONAL JUMP"| BB50
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB27
    BB13 -->|"COMPUTED JUMP"| BB25
    BB13 -->|"COMPUTED JUMP"| BB28
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB50
    BB18 -->|"UNCONDITIONAL JUMP"| BB50
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB50
    BB22 -->|"CONDITIONAL JUMP"| BB50
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB50
    BB24 -->|"UNCONDITIONAL JUMP"| BB50
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB43
    BB37 -->|"COMPUTED JUMP"| BB41
    BB37 -->|"COMPUTED JUMP"| BB44
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB46
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB47
    BB43 -->|"UNCONDITIONAL JUMP"| BB47
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB2
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e778 | 0x41e7d3 | 23 |
| 1 | 0x41e7d4 | 0x41e7e3 | 4 |
| 2 | 0x41e7e4 | 0x41e7f3 | 4 |
| 3 | 0x41e7f4 | 0x41e7ff | 3 |
| 4 | 0x41e800 | 0x41e803 | 1 |
| 5 | 0x41e804 | 0x41e81f | 7 |
| 6 | 0x41e820 | 0x41e84b | 11 |
| 7 | 0x41e84c | 0x41e86b | 8 |
| 8 | 0x41e86c | 0x41e8b7 | 19 |
| 9 | 0x41e8b8 | 0x41e8c7 | 4 |
| 10 | 0x41e8c8 | 0x41e8cf | 2 |
| 11 | 0x41e8d0 | 0x41e8db | 3 |
| 12 | 0x41e8dc | 0x41e8eb | 4 |
| 13 | 0x41e8ec | 0x41e8ef | 1 |
| 14 | 0x41e8f0 | 0x41e8f3 | 1 |
| 15 | 0x41e8f4 | 0x41e8f7 | 1 |
| 16 | 0x41e8f8 | 0x41e8ff | 2 |
| 17 | 0x41e900 | 0x41e91b | 7 |
| 18 | 0x41e91c | 0x41e92f | 5 |
| 19 | 0x41e930 | 0x41e937 | 2 |
| 20 | 0x41e938 | 0x41e943 | 3 |
| 21 | 0x41e944 | 0x41e95b | 6 |
| 22 | 0x41e95c | 0x41e963 | 2 |
| 23 | 0x41e964 | 0x41e97b | 6 |
| 24 | 0x41e97c | 0x41e98b | 4 |
| 25 | 0x41e98c | 0x41e997 | 3 |
| 26 | 0x41e998 | 0x41e9a3 | 3 |
| 27 | 0x41e9a4 | 0x41e9af | 3 |
| 28 | 0x41e9b0 | 0x41e9bb | 3 |
| 29 | 0x41e9bc | 0x41e9cb | 4 |
| 30 | 0x41e9cc | 0x41e9d3 | 2 |
| 31 | 0x41e9d4 | 0x41e9e3 | 4 |
| 32 | 0x41e9e4 | 0x41e9eb | 2 |
| 33 | 0x41e9ec | 0x41e9f7 | 3 |
| 34 | 0x41e9f8 | 0x41e9ff | 2 |
| 35 | 0x41ea00 | 0x41ea0b | 3 |
| 36 | 0x41ea0c | 0x41ea1b | 4 |
| 37 | 0x41ea1c | 0x41ea1f | 1 |
| 38 | 0x41ea20 | 0x41ea23 | 1 |
| 39 | 0x41ea24 | 0x41ea27 | 1 |
| 40 | 0x41ea28 | 0x41ea2f | 2 |
| 41 | 0x41ea30 | 0x41ea3b | 3 |
| 42 | 0x41ea3c | 0x41ea4b | 4 |
| 43 | 0x41ea4c | 0x41ea5b | 4 |
| 44 | 0x41ea5c | 0x41ea6b | 4 |
| 45 | 0x41ea6c | 0x41ea83 | 6 |
| 46 | 0x41ea84 | 0x41ea8f | 3 |
| 47 | 0x41ea90 | 0x41ea9b | 3 |
| 48 | 0x41ea9c | 0x41ea9f | 1 |
| 49 | 0x41eaa0 | 0x41eab7 | 6 |
| 50 | 0x41eab8 | 0x41eae3 | 11 |
| 51 | 0x41eae4 | 0x41eb03 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 17 | 18 |
| 17 | 19 |
| 21 | 22 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 25 | 34 |
| 23 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 37 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 37 | 46 |
| 2 | 47 |
| 1 | 49 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 9 | 0..8 | 47, 48, 11, 10, 9, 49, 6, 4, 3 | out_edges=9 |
| cfg_multiway | 25 | — | 5 | 0..4 | 30, 29, 27, 26, 35 | out_edges=5 |
| cfg_multiway | 37 | — | 5 | 0..4 | 42, 41, 39, 38, 48 | out_edges=5 |
| indirect_branch | 2 | 0x41e800 | None | unknown |  | branchind_only |
| indirect_branch | 25 | 0x41e8ec | None | unknown |  | branchind_only |
| indirect_branch | 37 | 0x41ea1c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hasInput | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41eb04, 8) |
| call_arg | callee: (ram, 0x41dcfc, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x41e4ac, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x41ec0c, 8) |
| call_arg | callee: (ram, 0x41ec0c, 8) |
| call_arg | callee: (ram, 0x41eb04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessEvents["ProcessEvents"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> ProcessEvents
    NVEventGetNextEvent_callee["NVEventGetNextEvent"]
    ProcessEvents -->|"call"| NVEventGetNextEvent_callee
    AND_KeyboardEvent_callee["AND_KeyboardEvent"]
    ProcessEvents -->|"call"| AND_KeyboardEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    ProcessEvents -->|"call"| OS_ApplicationEvent_callee
    initGraphics_callee["initGraphics"]
    ProcessEvents -->|"call"| initGraphics_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    ProcessEvents -->|"call"| OS_ApplicationEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    ProcessEvents -->|"call"| OS_ApplicationEvent_callee
    AND_TouchEvent_callee["AND_TouchEvent"]
    ProcessEvents -->|"call"| AND_TouchEvent_callee
    AND_TouchEvent_callee["AND_TouchEvent"]
    ProcessEvents -->|"call"| AND_TouchEvent_callee
    NVEventGetNextEvent_callee["NVEventGetNextEvent"]
    ProcessEvents -->|"call"| NVEventGetNextEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVEventGetNextEvent` | `—` | `0x41eb04` | `0x41e7cc` | No | No |  |
| `AND_KeyboardEvent` | `—` | `0x41dcfc` | `0x41e818` | No | No |  |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41e940` | No | Yes | OS_ApplicationEvent |
| `initGraphics` | `—` | `0x41e4ac` | `0x41e964` | No | No |  |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41e970` | No | Yes | OS_ApplicationEvent |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41e984` | No | Yes | OS_ApplicationEvent |
| `AND_TouchEvent` | `—` | `0x41ec0c` | `0x41e9e0` | No | No |  |
| `AND_TouchEvent` | `—` | `0x41ec0c` | `0x41ea98` | No | No |  |
| `NVEventGetNextEvent` | `—` | `0x41eb04` | `0x41eadc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0e0` | — | — | INDIRECTION | No | Yes |
| `0x8a13d8` | — | — | DATA | No | Yes |
| `0x41f0d0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f36c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f38c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
