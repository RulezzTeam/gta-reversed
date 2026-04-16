# Function: `MoveLimb`

> **Qualified Name:** `CPedIK::MoveLimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4464` |
| **Signature** | `MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo)` |
| **Return Type** | `MoveLimbResult` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6b4464` .. `0x6b452f` |

## Function Metadata

**Comment:**

PedIK.cpp:110
DWARF DIE: dc2b7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4464
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: LimbOrientation * | LimbOrientation
 * TYPE: float | float
 * TYPE: MoveLimbResult | MoveLimbResult
 * TYPE: LimbMovementInfo * | LimbMovementInfo
 * TYPE: CPedIK * | CPedIK
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:110
   DWARF DIE: dc2b7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float
   yaw, float pitch, LimbMovementInfo * limbInfo) */

MoveLimbResult __thiscall
CPedIK::MoveLimb(CPedIK *this,LimbOrientation *limb,float yaw,float pitch,LimbMovementInfo *limbInfo
                )

{
  MoveLimbResult MVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: MoveLimbResult rt@[DW_OP_constu: 1; DW_OP_stack_value]
                        */
  fVar2 = limb->yaw;
  fVar3 = limbInfo->yawD;
  if (fVar3 <= ABS(fVar2 - yaw)) {
    if (fVar2 < yaw) {
      fVar2 = fVar2 + fVar3;
LAB_006b449c:
      MVar1 = HAVENT_REACHED_TARGET;
      goto LAB_006b44a0;
    }
    if (yaw < fVar2) {
      fVar2 = fVar2 - fVar3;
      goto LAB_006b449c;
    }
    MVar1 = HAVENT_REACHED_TARGET;
  }
  else {
    MVar1 = REACHED_TARGET;
    fVar2 = yaw;
LAB_006b44a0:
    limb->yaw = fVar2;
  }
  fVar3 = limbInfo->maxYaw;
  if ((fVar3 < fVar2) || (fVar3 = limbInfo->minYaw, fVar2 < fVar3)) {
    MVar1 = CANT_REACH_TARGET;
    limb->yaw = fVar3;
  }
  fVar2 = limb->pitch;
  fVar3 = limbInfo->pitchD;
  if (fVar3 <= ABS(fVar2 - pitch)) {
    if (fVar2 < pitch) {
      pitch = fVar2 + fVar3;
    }
    else {
      if (fVar2 <= pitch) goto LAB_006b4504;
      pitch = fVar2 - fVar3;
    }
    MVar1 = HAVENT_REACHED_TARGET;
  }
  limb->pitch = pitch;
  fVar2 = pitch;
LAB_006b4504:
  fVar3 = limbInfo->maxPitch;
  if ((fVar3 < fVar2) || (fVar3 = limbInfo->minPitch, fVar2 < fVar3)) {
    MVar1 = CANT_REACH_TARGET;
    limb->pitch = fVar3;
  }
  return MVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4464` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 1 | `0x6b4464` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4468` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6b4468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b446c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5 | `0x6b4470` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 6 | `0x6b4474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 7 | `0x6b4478` | **CBRANCH** | `` | `(ram, 0x6b4484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b447c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 9 | `0x6b4480` | **BRANCH** | `` | `(ram, 0x6b44a0, 1)` | Unconditional jump to target address |
| 10 | `0x6b4480` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x6b4484` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 12 | `0x6b4488` | **CBRANCH** | `` | `(ram, 0x6b4494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b448c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 14 | `0x6b4490` | **BRANCH** | `` | `(ram, 0x6b449c, 1)` | Unconditional jump to target address |
| 15 | `0x6b4494` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 16 | `0x6b4494` | **CBRANCH** | `` | `(ram, 0x6b4528, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b4498` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 18 | `0x6b449c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6b449c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x6b44a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000ae, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b44a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b44a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x6b44a4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b44a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 25 | `0x6b44a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b44a8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b44a8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b44b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 29 | `0x6b44b0` | **CBRANCH** | `` | `(ram, 0x6b44c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6b44b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6b44b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b44b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 33 | `0x6b44bc` | **CBRANCH** | `` | `(ram, 0x6b44c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b44c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6b44c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x6b44c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x6b44c4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b44c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6b44c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6b44c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b44cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x6b44cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b44d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 44 | `0x6b44d4` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 45 | `0x6b44d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 46 | `0x6b44dc` | **CBRANCH** | `` | `(ram, 0x6b44fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b44e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 48 | `0x6b44e4` | **CBRANCH** | `` | `(ram, 0x6b44f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b44e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 50 | `0x6b44ec` | **BRANCH** | `` | `(ram, 0x6b44f8, 1)` | Unconditional jump to target address |
| 51 | `0x6b44f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 52 | `0x6b44f0` | **CBRANCH** | `` | `(ram, 0x6b4504, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b44f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x6b44f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6b44f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 56 | `0x6b44fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6b44fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6b4500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 59 | `0x6b4500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b4500` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 61 | `0x6b4504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6b4504` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6b4504` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000b2, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6b4504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b450c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 66 | `0x6b450c` | **CBRANCH** | `` | `(ram, 0x6b451c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6b4510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6b4510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b4514` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 70 | `0x6b4518` | **CBRANCH** | `` | `(ram, 0x6b4524, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6b451c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6b451c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x6b4520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x6b4520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b4524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x6b4524` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 77 | `0x6b4524` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b4528` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x6b452c` | **BRANCH** | `` | `(ram, 0x6b44a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| limb | (register, 0x4008, 8) | ? | — | 619 | 630 | 11 |
| pitch | (register, 0x5020, 4) | ? | — | 150 | 636 | 486 |
| pitch | (register, 0x5020, 4) | ? | — | 101 | 570 | 469 |
| pitch | (register, 0x5020, 4) | ? | — | 442 | 443 | 1 |
| pitch | (register, 0x5020, 4) | ? | — | 139 | 442 | 303 |
| pitch | (register, 0x5020, 4) | ? | — | 202 | 442 | 240 |
| yaw | (register, 0x5000, 4) | ? | — | 12 | 635 | 623 |
| MVar1 | (register, 0x4000, 4) | ? | — | 359 | 550 | 191 |
| MVar1 | (register, 0x4000, 4) | ? | — | 549 | 550 | 1 |
| MVar1 | (register, 0x4000, 4) | ? | — | 548 | 549 | 1 |
| MVar1 | (register, 0x4000, 4) | ? | — | 547 | 549 | 2 |
| MVar1 | (register, 0x4000, 4) | ? | — | 547 | 553 | 6 |
| MVar1 | (register, 0x4000, 4) | ? | — | 546 | 547 | 1 |
| MVar1 | (register, 0x4000, 4) | ? | — | 548 | 552 | 4 |
| MVar1 | (register, 0x4000, 4) | ? | — | 550 | 551 | 1 |
| MVar1 | (register, 0x4000, 4) | ? | — | 553 | 555 | 2 |
| MVar1 | (register, 0x4000, 4) | ? | — | 553 | 554 | 1 |
| MVar1 | (register, 0x4000, 4) | ? | — | 555 | 557 | 2 |
| MVar1 | (register, 0x4000, 4) | ? | — | 555 | 556 | 1 |
| limbInfo | (register, 0x4010, 8) | ? | — | 620 | 629 | 9 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar3 | (register, 0x5000, 4) | ? | — | 88 | 528 | 440 |
| fVar3 | (register, 0x5000, 4) | ? | — | 44 | 528 | 484 |
| fVar3 | (register, 0x5000, 4) | ? | — | 66 | 543 | 477 |
| fVar3 | (register, 0x5020, 4) | ? | — | 196 | 444 | 248 |
| fVar3 | (register, 0x5020, 4) | ? | — | 152 | 444 | 292 |
| fVar3 | (register, 0x5020, 4) | ? | — | 174 | 586 | 412 |
| fVar3 | (register, 0x5040, 4) | ? | — | 96 | 566 | 470 |
| fVar3 | (register, 0x5060, 4) | ? | — | 7 | 510 | 503 |
| fVar2 | (unique, 0x100000ae, 4) | ? | — | 504 | 635 | 131 |
| fVar2 | (unique, 0x100000b2, 4) | ? | — | 560 | 636 | 76 |
| fVar2 | (register, 0x5000, 4) | ? | — | 42 | 504 | 462 |
| fVar2 | (register, 0x5000, 4) | ? | — | 504 | 525 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 221 | 525 | 304 |
| fVar2 | (register, 0x5000, 4) | ? | — | 231 | 525 | 294 |
| fVar2 | (register, 0x5000, 4) | ? | — | 171 | 586 | 415 |
| fVar2 | (register, 0x5000, 4) | ? | — | 90 | 570 | 480 |
| fVar2 | (register, 0x5040, 4) | ? | — | 63 | 543 | 480 |
| fVar2 | (register, 0x5040, 4) | ? | — | 1 | 515 | 514 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| limb | LimbOrientation * | 1 |
| pitch | float | 5 |
| yaw | float | 1 |
| limbInfo | LimbMovementInfo * | 1 |
| this | CPedIK * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |
| MVar1 | MoveLimbResult | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pitch | (register, 0x5020, 4) | 0x6b44fc | STORE@0x6b4500, COPY@0x6b4500 |
| pitch | (register, 0x5020, 4) | 0x6b44f8 | MULTIEQUAL@0x6b44fc |
| MVar1 | (register, 0x4000, 4) | 0x6b4524 | COPY@0x6b4524 |
| MVar1 | (register, 0x4000, 4) | 0x6b4504 | MULTIEQUAL@0x6b4524 |
| MVar1 | (register, 0x4000, 4) | 0x6b44fc | MULTIEQUAL@0x6b4504 |
| MVar1 | (register, 0x4000, 4) | 0x6b44c8 | MULTIEQUAL@0x6b44fc, MULTIEQUAL@0x6b4504 |
| MVar1 | (register, 0x4000, 4) | 0x6b44a8 | MULTIEQUAL@0x6b44c8 |
| MVar1 | (register, 0x4000, 4) | 0x6b44a0 | MULTIEQUAL@0x6b44a8 |
| fVar3 | (register, 0x5000, 4) | 0x6b44c0 | STORE@0x6b44c4 |
| fVar3 | (register, 0x5020, 4) | 0x6b451c | STORE@0x6b4520 |
| fVar2 | (register, 0x5000, 4) | 0x6b44a0 | STORE@0x6b44a4, MULTIEQUAL@0x6b44a8 |
| fVar2 | (register, 0x5000, 4) | 0x6b449c | MULTIEQUAL@0x6b44a0 |
| fVar2 | (register, 0x5000, 4) | 0x6b4504 | FLOAT_LESS@0x6b450c, FLOAT_LESS@0x6b4514 |
| fVar2 | (register, 0x5040, 4) | 0x6b44a8 | FLOAT_LESS@0x6b44b0, FLOAT_LESS@0x6b44b8 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 111

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4464 | — |
| block_1 | BlockNode | B1 | 0x6b4484 | — |
| block_2 | BlockNode | B2 | 0x6b448c | — |
| block_3 | BlockNode | B3 | 0x6b4494 | — |
| block_4 | BlockNode | B4 | 0x6b4498 | — |
| block_5 | BlockNode | B5 | 0x6b449c | — |
| block_6 | BlockNode | B6 | 0x6b4528 | — |
| block_7 | BlockNode | B7 | 0x6b447c | — |
| block_8 | BlockNode | B8 | 0x6b44a0 | — |
| block_9 | BlockNode | B9 | 0x6b44a8 | — |
| block_10 | BlockNode | B10 | 0x6b44b4 | — |
| block_11 | BlockNode | B11 | 0x6b44c0 | — |
| block_12 | BlockNode | B12 | 0x6b44c8 | — |
| block_13 | BlockNode | B13 | 0x6b44e0 | — |
| block_14 | BlockNode | B14 | 0x6b44e8 | — |
| block_15 | BlockNode | B15 | 0x6b44f0 | — |
| block_16 | BlockNode | B16 | 0x6b44f4 | — |
| block_17 | BlockNode | B17 | 0x6b44f8 | — |
| block_18 | BlockNode | B18 | 0x6b44fc | — |
| block_19 | BlockNode | B19 | 0x6b4504 | — |
| block_20 | BlockNode | B20 | 0x6b4510 | — |
| block_21 | BlockNode | B21 | 0x6b451c | — |
| block_22 | BlockNode | B22 | 0x6b4524 | — |
| stmt_0 | StmtNode | load | 0x6b4464 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4464 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b4468 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4468 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b446c | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4470 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4474 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6b4478 | 7 |
| expr_15 | ExprNode | None (ram, 0x6b4484, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b447c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6b4480 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b44a0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4480 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b4484 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6b4488 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b4494, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b448c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6b4490 | 14 |
| expr_29 | ExprNode | None (ram, 0x6b449c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b4494 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6b4494 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b4528, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4498 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b449c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b449c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b44a0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ae, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b44a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x6b44a4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b44a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6b44a8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b44a8 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b44a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b44a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b44b0 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6b44b0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b44c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6b44b4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b44b4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b44b8 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6b44bc | 33 |
| expr_67 | ExprNode | None (ram, 0x6b44c8, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b44c0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b44c0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6b44c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b44c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6b44c8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b44c8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b44c8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6b44cc | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b44cc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b44d0 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b44d4 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b44d8 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6b44dc | 46 |
| expr_93 | ExprNode | None (ram, 0x6b44fc, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b44e0 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6b44e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b44f0, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b44e8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6b44ec | 50 |
| expr_101 | ExprNode | None (ram, 0x6b44f8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b44f0 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6b44f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b4504, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b44f4 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b44f8 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b44f8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b44fc | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b44fc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x6b4500 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b4500 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b4500 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6b4504 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b4504 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b4504 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b2, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b4504 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b450c | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6b450c | 66 |
| expr_133 | ExprNode | None (ram, 0x6b451c, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6b4510 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b4510 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b4514 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6b4518 | 70 |
| expr_141 | ExprNode | None (ram, 0x6b4524, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b451c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b451c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6b4520 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b4520 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6b4524 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b4524 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b4524 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b4528 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6b452c | 79 |
| expr_159 | ExprNode | None (ram, 0x6b44a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4464 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 1 | 0x6b4464 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b4468 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6b4468 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b446c | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x6b4470 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 6 | 0x6b4474 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 7 | 0x6b4478 | if ((register, 0x100, 1)) goto (ram, 0x6b4484, 1) |  | (ram, 0x6b4484, 1), (register, 0x100, 1) | inferred |
| 8 | 0x6b447c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 9 | 0x6b4480 | branch((ram, 0x6b44a0, 1)) |  | (ram, 0x6b44a0, 1) | inferred |
| 10 | 0x6b4480 | (unique, 0x100000ae, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ae, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x6b4484 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x6b4488 | if ((register, 0x100, 1)) goto (ram, 0x6b4494, 1) |  | (ram, 0x6b4494, 1), (register, 0x100, 1) | inferred |
| 13 | 0x6b448c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x6b4490 | branch((ram, 0x6b449c, 1)) |  | (ram, 0x6b449c, 1) | inferred |
| 15 | 0x6b4494 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x6b4494 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4528, 1) |  | (ram, 0x6b4528, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x6b4498 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x6b449c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x6b449c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x6b44a0 | (register, 0x5000, 4) = phi((unique, 0x100000ae, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000ae, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x6b44a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x6b44a4 | *((unique, 0x1000005a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5000, 4) | exact |
| 23 | 0x6b44a4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b44a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 25 | 0x6b44a8 | (register, 0x5040, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x6b44a8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x6b44a8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b44b0 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x6b44b0 | if ((unique, 0x2800, 1)) goto (ram, 0x6b44c0, 1) |  | (ram, 0x6b44c0, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x6b44b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6b44b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6b44b8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x6b44bc | if ((register, 0x100, 1)) goto (ram, 0x6b44c8, 1) |  | (ram, 0x6b44c8, 1), (register, 0x100, 1) | inferred |
| 34 | 0x6b44c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6b44c0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x6b44c4 | *((unique, 0x10000072, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4) | exact |
| 37 | 0x6b44c4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b44c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6b44c8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x6b44c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6b44cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x6b44cc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 43 | 0x6b44d0 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x6b44d4 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 45 | 0x6b44d8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x6b44dc | if ((register, 0x100, 1)) goto (ram, 0x6b44fc, 1) |  | (ram, 0x6b44fc, 1), (register, 0x100, 1) | inferred |
| 47 | 0x6b44e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x6b44e4 | if ((register, 0x100, 1)) goto (ram, 0x6b44f0, 1) |  | (ram, 0x6b44f0, 1), (register, 0x100, 1) | inferred |
| 49 | 0x6b44e8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x6b44ec | branch((ram, 0x6b44f8, 1)) |  | (ram, 0x6b44f8, 1) | inferred |
| 51 | 0x6b44f0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x6b44f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b4504, 1) |  | (ram, 0x6b4504, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x6b44f4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x6b44f8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x6b44f8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 56 | 0x6b44fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x6b44fc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x6b4500 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 59 | 0x6b4500 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 60 | 0x6b4500 | (unique, 0x100000b2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000b2, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x6b4504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6b4504 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 63 | 0x6b4504 | (register, 0x5000, 4) = phi((unique, 0x100000b2, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000b2, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x6b4504 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 65 | 0x6b450c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x6b450c | if ((unique, 0x2800, 1)) goto (ram, 0x6b451c, 1) |  | (ram, 0x6b451c, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x6b4510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6b4510 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6b4514 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x6b4518 | if ((register, 0x100, 1)) goto (ram, 0x6b4524, 1) |  | (ram, 0x6b4524, 1), (register, 0x100, 1) | inferred |
| 71 | 0x6b451c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x6b451c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x6b4520 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 74 | 0x6b4520 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6b4524 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x6b4524 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 77 | 0x6b4524 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x6b4528 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 79 | 0x6b452c | branch((ram, 0x6b44a8, 1)) |  | (ram, 0x6b44a8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4464\n0x6b4478"]
    BB1["Block 1\n0x6b4484\n0x6b4488"]
    BB2["Block 2\n0x6b448c\n0x6b4490"]
    BB3["Block 3\n0x6b4494\n0x6b4494"]
    BB4["Block 4\n0x6b4498\n0x6b4498"]
    BB5["Block 5\n0x6b449c\n0x6b449c"]
    BB6["Block 6\n0x6b4528\n0x6b452c"]
    BB7["Block 7\n0x6b447c\n0x6b4480"]
    BB8["Block 8\n0x6b44a0\n0x6b44a4"]
    BB9["Block 9\n0x6b44a8\n0x6b44b0"]
    BB10["Block 10\n0x6b44b4\n0x6b44bc"]
    BB11["Block 11\n0x6b44c0\n0x6b44c4"]
    BB12["Block 12\n0x6b44c8\n0x6b44dc"]
    BB13["Block 13\n0x6b44e0\n0x6b44e4"]
    BB14["Block 14\n0x6b44e8\n0x6b44ec"]
    BB15["Block 15\n0x6b44f0\n0x6b44f0"]
    BB16["Block 16\n0x6b44f4\n0x6b44f4"]
    BB17["Block 17\n0x6b44f8\n0x6b44f8"]
    BB18["Block 18\n0x6b44fc\n0x6b4500"]
    BB19["Block 19\n0x6b4504\n0x6b450c"]
    BB20["Block 20\n0x6b4510\n0x6b4518"]
    BB21["Block 21\n0x6b451c\n0x6b4520"]
    BB22["Block 22\n0x6b4524\n0x6b4524"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4464 | 0x6b4478 | 0 | 2 |
| 1 | 0x6b4484 | 0x6b4488 | 1 | 2 |
| 2 | 0x6b448c | 0x6b4490 | 1 | 1 |
| 3 | 0x6b4494 | 0x6b4494 | 1 | 2 |
| 4 | 0x6b4498 | 0x6b4498 | 1 | 1 |
| 5 | 0x6b449c | 0x6b449c | 2 | 1 |
| 6 | 0x6b4528 | 0x6b452c | 1 | 1 |
| 7 | 0x6b447c | 0x6b4480 | 1 | 1 |
| 8 | 0x6b44a0 | 0x6b44a4 | 2 | 1 |
| 9 | 0x6b44a8 | 0x6b44b0 | 2 | 2 |
| 10 | 0x6b44b4 | 0x6b44bc | 1 | 2 |
| 11 | 0x6b44c0 | 0x6b44c4 | 2 | 1 |
| 12 | 0x6b44c8 | 0x6b44dc | 2 | 2 |
| 13 | 0x6b44e0 | 0x6b44e4 | 1 | 2 |
| 14 | 0x6b44e8 | 0x6b44ec | 1 | 1 |
| 15 | 0x6b44f0 | 0x6b44f0 | 1 | 2 |
| 16 | 0x6b44f4 | 0x6b44f4 | 1 | 1 |
| 17 | 0x6b44f8 | 0x6b44f8 | 2 | 1 |
| 18 | 0x6b44fc | 0x6b4500 | 2 | 1 |
| 19 | 0x6b4504 | 0x6b450c | 2 | 2 |
| 20 | 0x6b4510 | 0x6b4518 | 1 | 2 |
| 21 | 0x6b451c | 0x6b4520 | 2 | 1 |
| 22 | 0x6b4524 | 0x6b4524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4464\n0x6b447b"]
    BB1["Block 1\n0x6b447c\n0x6b4483"]
    BB2["Block 2\n0x6b4484\n0x6b448b"]
    BB3["Block 3\n0x6b448c\n0x6b4493"]
    BB4["Block 4\n0x6b4494\n0x6b4497"]
    BB5["Block 5\n0x6b4498\n0x6b449b"]
    BB6["Block 6\n0x6b449c\n0x6b449f"]
    BB7["Block 7\n0x6b44a0\n0x6b44a7"]
    BB8["Block 8\n0x6b44a8\n0x6b44b3"]
    BB9["Block 9\n0x6b44b4\n0x6b44bf"]
    BB10["Block 10\n0x6b44c0\n0x6b44c7"]
    BB11["Block 11\n0x6b44c8\n0x6b44df"]
    BB12["Block 12\n0x6b44e0\n0x6b44e7"]
    BB13["Block 13\n0x6b44e8\n0x6b44ef"]
    BB14["Block 14\n0x6b44f0\n0x6b44f3"]
    BB15["Block 15\n0x6b44f4\n0x6b44f7"]
    BB16["Block 16\n0x6b44f8\n0x6b44fb"]
    BB17["Block 17\n0x6b44fc\n0x6b4503"]
    BB18["Block 18\n0x6b4504\n0x6b450f"]
    BB19["Block 19\n0x6b4510\n0x6b451b"]
    BB20["Block 20\n0x6b451c\n0x6b4523"]
    BB21["Block 21\n0x6b4524\n0x6b4527"]
    BB22["Block 22\n0x6b4528\n0x6b452f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4464 | 0x6b447b | 6 |
| 1 | 0x6b447c | 0x6b4483 | 2 |
| 2 | 0x6b4484 | 0x6b448b | 2 |
| 3 | 0x6b448c | 0x6b4493 | 2 |
| 4 | 0x6b4494 | 0x6b4497 | 1 |
| 5 | 0x6b4498 | 0x6b449b | 1 |
| 6 | 0x6b449c | 0x6b449f | 1 |
| 7 | 0x6b44a0 | 0x6b44a7 | 2 |
| 8 | 0x6b44a8 | 0x6b44b3 | 3 |
| 9 | 0x6b44b4 | 0x6b44bf | 3 |
| 10 | 0x6b44c0 | 0x6b44c7 | 2 |
| 11 | 0x6b44c8 | 0x6b44df | 6 |
| 12 | 0x6b44e0 | 0x6b44e7 | 2 |
| 13 | 0x6b44e8 | 0x6b44ef | 2 |
| 14 | 0x6b44f0 | 0x6b44f3 | 1 |
| 15 | 0x6b44f4 | 0x6b44f7 | 1 |
| 16 | 0x6b44f8 | 0x6b44fb | 1 |
| 17 | 0x6b44fc | 0x6b4503 | 2 |
| 18 | 0x6b4504 | 0x6b450f | 3 |
| 19 | 0x6b4510 | 0x6b451b | 3 |
| 20 | 0x6b451c | 0x6b4523 | 2 |
| 21 | 0x6b4524 | 0x6b4527 | 1 |
| 22 | 0x6b4528 | 0x6b452f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 12 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | limb | LimbOrientation * |
| parameter | pitch | float |
| parameter | yaw | float |
| parameter | limbInfo | LimbMovementInfo * |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d850` | — | — | INDIRECTION | No | Yes |
| `0x8e57e8` | — | — | DATA | No | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

