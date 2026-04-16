# Function: `RemoveEffect`

> **Qualified Name:** `CPedAttractorManager::RemoveEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a302c` |
| **Signature** | `bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 334 |
| **Body Range** | `0x6a302c` .. `0x6a3563` |

## Function Metadata

**Comment:**

PedAttractor.cpp:918
DWARF DIE: d6c762
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a302c
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:918
   DWARF DIE: d6c762
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect) */

bool __thiscall CPedAttractorManager::RemoveEffect(CPedAttractorManager *this,C2dEffect *pEffect)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  CPedAttractor *pCVar5;
  ulong uVar6;
  long lVar7;
  
  switch((pEffect->attr).q.m_type) {
  case '\0':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_atms).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_atms).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x01':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_seats).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_seats).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x02':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_stops).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_stops).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x03':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_pizzas).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_pizzas).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x04':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_shelters).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_shelters).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x05':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_triggerScripts).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_triggerScripts).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\x06':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_lookAts).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_lookAts).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\a':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_scripted).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_scripted).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\b':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_parks).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_parks).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    break;
  case '\t':
                    /* Begin: inline bool RemoveEffect(CPedAttractorManager * this, C2dEffect *
                       pEffect, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_steps).numEntries;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar5 = (this->m_steps).dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        if ((pCVar5->m_pEffect == pEffect) &&
           (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
          lVar7 = 0;
          do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
            puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
            *puVar1 = 0;
            if ((long *)puVar1[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar1[1] + 8))();
            }
            uVar6 = uVar6 - 1;
            lVar7 = lVar7 + 0x20;
            puVar1[1] = 0;
            *(undefined4 *)(puVar1 + 2) = 0xffffffff;
          } while (uVar6 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a304c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6a304c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a304c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a304c` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a306c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x6a3070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6a3070` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6a3070` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a3070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a3078` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000987, 4)` | Signed integer less-than (<) |
| 10 | `0x6a3078` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6a3078` | **CAST** | `(unique, 0x10000987, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x6a307c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6a3084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6a3084` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a3084` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a3084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a3088` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6a3088` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6a308c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6a308c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a3090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6a3094` | **CBRANCH** | `` | `(ram, 0x6a30dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6a3098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6a3098` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6a3098` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a3098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a30a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000098b, 4)` | Signed integer less-than (<) |
| 28 | `0x6a30a0` | **CBRANCH** | `` | `(ram, 0x6a30dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6a30a0` | **CAST** | `(unique, 0x1000098b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x6a30a4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x6a30a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6a30a8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6a30a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6a30a8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a30a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a30ac` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a30ac` | **INT_ADD** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (register, 0x40d0, 8)` | Integer addition |
| 38 | `0x6a30ac` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 39 | `0x6a30ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000997, 8)` | Type cast without changing bit representation |
| 40 | `0x6a30b0` | **LOAD** | `(unique, 0x1000099f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6a30b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6a30b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 43 | `0x6a30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6a30b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6a30b8` | **CBRANCH** | `` | `(ram, 0x6a30c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6a30bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 47 | `0x6a30c0` | **INT_ADD** | `(unique, 0x100009a7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x6a30c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6a30c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009a7, 8)` | Type cast without changing bit representation |
| 50 | `0x6a30c4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x6a30c8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 52 | `0x6a30cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 53 | `0x6a30d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x6a30d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6a30d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009af, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 56 | `0x6a30d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a30d4` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x6a30d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6a30d8` | **CBRANCH** | `` | `(ram, 0x6a30a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6a30dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x6a30e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6a30e4` | **CBRANCH** | `` | `(ram, 0x6a3084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6a30ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6a30ec` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x6a30ec` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a30ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a30f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000957, 4)` | Signed integer less-than (<) |
| 68 | `0x6a30f4` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a30f4` | **CAST** | `(unique, 0x10000957, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 70 | `0x6a30f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x6a3100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6a3100` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6a3100` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a3100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a3104` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x6a3104` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6a3108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6a3108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a310c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 80 | `0x6a3110` | **CBRANCH** | `` | `(ram, 0x6a3158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6a3114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6a3114` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6a3114` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a3114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a311c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000095b, 4)` | Signed integer less-than (<) |
| 86 | `0x6a311c` | **CBRANCH** | `` | `(ram, 0x6a3158, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6a311c` | **CAST** | `(unique, 0x1000095b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 88 | `0x6a3120` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x6a3124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6a3124` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6a3124` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6a3124` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a3124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6a3128` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a3128` | **INT_ADD** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (register, 0x40d0, 8)` | Integer addition |
| 96 | `0x6a3128` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 97 | `0x6a3128` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 98 | `0x6a312c` | **LOAD** | `(unique, 0x1000096f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6a312c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6a312c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000096f, 8)` | Type cast without changing bit representation |
| 101 | `0x6a3130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6a3134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6a3134` | **CBRANCH** | `` | `(ram, 0x6a3144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6a3138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 105 | `0x6a313c` | **INT_ADD** | `(unique, 0x10000977, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 106 | `0x6a313c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6a313c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000977, 8)` | Type cast without changing bit representation |
| 108 | `0x6a3140` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x6a3144` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 110 | `0x6a3148` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 111 | `0x6a314c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x6a314c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6a3150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 114 | `0x6a3150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6a3150` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 116 | `0x6a3154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6a3154` | **CBRANCH** | `` | `(ram, 0x6a3124, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6a3158` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x6a315c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 120 | `0x6a3160` | **CBRANCH** | `` | `(ram, 0x6a3100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6a3168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6a3168` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x6a3168` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a3168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a3170` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000927, 4)` | Signed integer less-than (<) |
| 126 | `0x6a3170` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6a3170` | **CAST** | `(unique, 0x10000927, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 128 | `0x6a3174` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x6a317c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6a317c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6a317c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6a317c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6a3180` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x6a3180` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6a3184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6a3184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6a3188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 138 | `0x6a318c` | **CBRANCH** | `` | `(ram, 0x6a31d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6a3190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6a3190` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x6a3190` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a3190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6a3198` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000092b, 4)` | Signed integer less-than (<) |
| 144 | `0x6a3198` | **CBRANCH** | `` | `(ram, 0x6a31d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6a3198` | **CAST** | `(unique, 0x1000092b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 146 | `0x6a319c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x6a31a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6a31a0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6a31a0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6a31a0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a31a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a31a4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a31a4` | **INT_ADD** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (register, 0x40d0, 8)` | Integer addition |
| 154 | `0x6a31a4` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 155 | `0x6a31a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000937, 8)` | Type cast without changing bit representation |
| 156 | `0x6a31a8` | **LOAD** | `(unique, 0x1000093f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6a31a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6a31a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000093f, 8)` | Type cast without changing bit representation |
| 159 | `0x6a31ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x6a31b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x6a31b0` | **CBRANCH** | `` | `(ram, 0x6a31c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6a31b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 163 | `0x6a31b8` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 164 | `0x6a31b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x6a31b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 166 | `0x6a31bc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x6a31c0` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 168 | `0x6a31c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 169 | `0x6a31c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x6a31c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6a31cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 172 | `0x6a31cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6a31cc` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 174 | `0x6a31d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x6a31d0` | **CBRANCH** | `` | `(ram, 0x6a31a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6a31d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 177 | `0x6a31d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 178 | `0x6a31dc` | **CBRANCH** | `` | `(ram, 0x6a317c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6a31e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x6a31e4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x6a31e4` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a31e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a31ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008f7, 4)` | Signed integer less-than (<) |
| 184 | `0x6a31ec` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6a31ec` | **CAST** | `(unique, 0x100008f7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 186 | `0x6a31f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 187 | `0x6a31f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6a31f8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6a31f8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6a31f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6a31fc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x6a31fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6a3200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6a3200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a3204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 196 | `0x6a3208` | **CBRANCH** | `` | `(ram, 0x6a3250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6a320c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x6a320c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x6a320c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a320c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6a3214` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008fb, 4)` | Signed integer less-than (<) |
| 202 | `0x6a3214` | **CBRANCH** | `` | `(ram, 0x6a3250, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6a3214` | **CAST** | `(unique, 0x100008fb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 204 | `0x6a3218` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x6a321c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x6a321c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6a321c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6a321c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6a321c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6a3220` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6a3220` | **INT_ADD** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (register, 0x40d0, 8)` | Integer addition |
| 212 | `0x6a3220` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 213 | `0x6a3220` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000907, 8)` | Type cast without changing bit representation |
| 214 | `0x6a3224` | **LOAD** | `(unique, 0x1000090f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x6a3224` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6a3224` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000090f, 8)` | Type cast without changing bit representation |
| 217 | `0x6a3228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 218 | `0x6a322c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x6a322c` | **CBRANCH** | `` | `(ram, 0x6a323c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6a3230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 221 | `0x6a3234` | **INT_ADD** | `(unique, 0x10000917, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 222 | `0x6a3234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x6a3234` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000917, 8)` | Type cast without changing bit representation |
| 224 | `0x6a3238` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 225 | `0x6a323c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 226 | `0x6a3240` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 227 | `0x6a3244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x6a3244` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6a3248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 230 | `0x6a3248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6a3248` | **CAST** | `(unique, 0x1000091f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x6a324c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x6a324c` | **CBRANCH** | `` | `(ram, 0x6a321c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x6a3250` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x6a3254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 236 | `0x6a3258` | **CBRANCH** | `` | `(ram, 0x6a31f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6a3260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x6a3260` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x6a3260` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6a3260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a3268` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008c7, 4)` | Signed integer less-than (<) |
| 242 | `0x6a3268` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6a3268` | **CAST** | `(unique, 0x100008c7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 244 | `0x6a326c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x6a3274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x6a3274` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6a3274` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6a3274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6a3278` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 250 | `0x6a3278` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6a327c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x6a327c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6a3280` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 254 | `0x6a3284` | **CBRANCH** | `` | `(ram, 0x6a32cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6a3288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x6a3288` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x6a3288` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6a3288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6a3290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008cb, 4)` | Signed integer less-than (<) |
| 260 | `0x6a3290` | **CBRANCH** | `` | `(ram, 0x6a32cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6a3290` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 262 | `0x6a3294` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x6a3298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x6a3298` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6a3298` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6a3298` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6a3298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6a329c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6a329c` | **INT_ADD** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008cf, 8), (register, 0x40d0, 8)` | Integer addition |
| 270 | `0x6a329c` | **CAST** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| 271 | `0x6a329c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008d7, 8)` | Type cast without changing bit representation |
| 272 | `0x6a32a0` | **LOAD** | `(unique, 0x100008df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x6a32a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6a32a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 275 | `0x6a32a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x6a32a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x6a32a8` | **CBRANCH** | `` | `(ram, 0x6a32b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6a32ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 279 | `0x6a32b0` | **INT_ADD** | `(unique, 0x100008e7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 280 | `0x6a32b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6a32b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008e7, 8)` | Type cast without changing bit representation |
| 282 | `0x6a32b4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 283 | `0x6a32b8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 284 | `0x6a32bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 285 | `0x6a32c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 286 | `0x6a32c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6a32c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 288 | `0x6a32c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6a32c4` | **CAST** | `(unique, 0x100008ef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 290 | `0x6a32c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x6a32c8` | **CBRANCH** | `` | `(ram, 0x6a3298, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6a32cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 293 | `0x6a32d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 294 | `0x6a32d4` | **CBRANCH** | `` | `(ram, 0x6a3274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6a32dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x6a32dc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x6a32dc` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6a32dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6a32e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000897, 4)` | Signed integer less-than (<) |
| 300 | `0x6a32e4` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 301 | `0x6a32e4` | **CAST** | `(unique, 0x10000897, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 302 | `0x6a32e8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x6a32f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x6a32f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6a32f0` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6a32f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6a32f4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x6a32f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x6a32f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x6a32f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6a32fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 312 | `0x6a3300` | **CBRANCH** | `` | `(ram, 0x6a3348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x6a3304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x6a3304` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x6a3304` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a3304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6a330c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000089b, 4)` | Signed integer less-than (<) |
| 318 | `0x6a330c` | **CBRANCH** | `` | `(ram, 0x6a3348, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 319 | `0x6a330c` | **CAST** | `(unique, 0x1000089b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 320 | `0x6a3310` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 321 | `0x6a3314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x6a3314` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6a3314` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6a3314` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6a3314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6a3318` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6a3318` | **INT_ADD** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000089f, 8), (register, 0x40d0, 8)` | Integer addition |
| 328 | `0x6a3318` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 329 | `0x6a3318` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008a7, 8)` | Type cast without changing bit representation |
| 330 | `0x6a331c` | **LOAD** | `(unique, 0x100008af, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x6a331c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6a331c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008af, 8)` | Type cast without changing bit representation |
| 333 | `0x6a3320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 334 | `0x6a3324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x6a3324` | **CBRANCH** | `` | `(ram, 0x6a3334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6a3328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 337 | `0x6a332c` | **INT_ADD** | `(unique, 0x100008b7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 338 | `0x6a332c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x6a332c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008b7, 8)` | Type cast without changing bit representation |
| 340 | `0x6a3330` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 341 | `0x6a3334` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 342 | `0x6a3338` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 343 | `0x6a333c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 344 | `0x6a333c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6a3340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 346 | `0x6a3340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6a3340` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 348 | `0x6a3344` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x6a3344` | **CBRANCH** | `` | `(ram, 0x6a3314, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 350 | `0x6a3348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 351 | `0x6a334c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 352 | `0x6a3350` | **CBRANCH** | `` | `(ram, 0x6a32f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6a3358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x6a3358` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 355 | `0x6a3358` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6a3358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6a3360` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000867, 4)` | Signed integer less-than (<) |
| 358 | `0x6a3360` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6a3360` | **CAST** | `(unique, 0x10000867, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 360 | `0x6a3364` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 361 | `0x6a336c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x6a336c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6a336c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6a336c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6a3370` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 366 | `0x6a3370` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x6a3374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x6a3374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6a3378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 370 | `0x6a337c` | **CBRANCH** | `` | `(ram, 0x6a33c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6a3380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x6a3380` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x6a3380` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6a3380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6a3388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000086b, 4)` | Signed integer less-than (<) |
| 376 | `0x6a3388` | **CBRANCH** | `` | `(ram, 0x6a33c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6a3388` | **CAST** | `(unique, 0x1000086b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 378 | `0x6a338c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 379 | `0x6a3390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x6a3390` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6a3390` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6a3390` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6a3390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6a3394` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6a3394` | **INT_ADD** | `(unique, 0x10000877, 8)` | `(unique, 0x1000086f, 8), (register, 0x40d0, 8)` | Integer addition |
| 386 | `0x6a3394` | **CAST** | `(unique, 0x1000086f, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 387 | `0x6a3394` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000877, 8)` | Type cast without changing bit representation |
| 388 | `0x6a3398` | **LOAD** | `(unique, 0x1000087f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x6a3398` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x6a3398` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000087f, 8)` | Type cast without changing bit representation |
| 391 | `0x6a339c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 392 | `0x6a33a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x6a33a0` | **CBRANCH** | `` | `(ram, 0x6a33b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6a33a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 395 | `0x6a33a8` | **INT_ADD** | `(unique, 0x10000887, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 396 | `0x6a33a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x6a33a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000887, 8)` | Type cast without changing bit representation |
| 398 | `0x6a33ac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 399 | `0x6a33b0` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 400 | `0x6a33b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 401 | `0x6a33b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 402 | `0x6a33b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6a33bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 404 | `0x6a33bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6a33bc` | **CAST** | `(unique, 0x1000088f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 406 | `0x6a33c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 407 | `0x6a33c0` | **CBRANCH** | `` | `(ram, 0x6a3390, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6a33c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 409 | `0x6a33c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 410 | `0x6a33cc` | **CBRANCH** | `` | `(ram, 0x6a336c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x6a33d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x6a33d4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 413 | `0x6a33d4` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6a33d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6a33dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000837, 4)` | Signed integer less-than (<) |
| 416 | `0x6a33dc` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6a33dc` | **CAST** | `(unique, 0x10000837, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 418 | `0x6a33e0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 419 | `0x6a33e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x6a33e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6a33e8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6a33e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6a33ec` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 424 | `0x6a33ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6a33f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x6a33f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6a33f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 428 | `0x6a33f8` | **CBRANCH** | `` | `(ram, 0x6a3440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6a33fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x6a33fc` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x6a33fc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6a33fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6a3404` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000083b, 4)` | Signed integer less-than (<) |
| 434 | `0x6a3404` | **CBRANCH** | `` | `(ram, 0x6a3440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6a3404` | **CAST** | `(unique, 0x1000083b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 436 | `0x6a3408` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 437 | `0x6a340c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6a340c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6a340c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6a340c` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6a340c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6a3410` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6a3410` | **INT_ADD** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (register, 0x40d0, 8)` | Integer addition |
| 444 | `0x6a3410` | **CAST** | `(unique, 0x1000083f, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 445 | `0x6a3410` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000847, 8)` | Type cast without changing bit representation |
| 446 | `0x6a3414` | **LOAD** | `(unique, 0x1000084f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x6a3414` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x6a3414` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 449 | `0x6a3418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 450 | `0x6a341c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x6a341c` | **CBRANCH** | `` | `(ram, 0x6a342c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 452 | `0x6a3420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 453 | `0x6a3424` | **INT_ADD** | `(unique, 0x10000857, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 454 | `0x6a3424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x6a3424` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8)` | Type cast without changing bit representation |
| 456 | `0x6a3428` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 457 | `0x6a342c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 458 | `0x6a3430` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 459 | `0x6a3434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 460 | `0x6a3434` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x6a3438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 462 | `0x6a3438` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x6a3438` | **CAST** | `(unique, 0x1000085f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 464 | `0x6a343c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 465 | `0x6a343c` | **CBRANCH** | `` | `(ram, 0x6a340c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 466 | `0x6a3440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 467 | `0x6a3444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 468 | `0x6a3448` | **CBRANCH** | `` | `(ram, 0x6a33e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x6a3450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x6a3450` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x6a3450` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6a3450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6a3458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000807, 4)` | Signed integer less-than (<) |
| 474 | `0x6a3458` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x6a3458` | **CAST** | `(unique, 0x10000807, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 476 | `0x6a345c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 477 | `0x6a3464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x6a3464` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6a3464` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6a3464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6a3468` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 482 | `0x6a3468` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x6a346c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x6a346c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6a3470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 486 | `0x6a3474` | **CBRANCH** | `` | `(ram, 0x6a34bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6a3478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x6a3478` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x6a3478` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a3478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6a3480` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000080b, 4)` | Signed integer less-than (<) |
| 492 | `0x6a3480` | **CBRANCH** | `` | `(ram, 0x6a34bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6a3480` | **CAST** | `(unique, 0x1000080b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 494 | `0x6a3484` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 495 | `0x6a3488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6a3488` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6a3488` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6a3488` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6a3488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6a348c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6a348c` | **INT_ADD** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (register, 0x40d0, 8)` | Integer addition |
| 502 | `0x6a348c` | **CAST** | `(unique, 0x1000080f, 8)` | `(unique, 0x100005e7, 8)` | Type cast without changing bit representation |
| 503 | `0x6a348c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 504 | `0x6a3490` | **LOAD** | `(unique, 0x1000081f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x6a3490` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x6a3490` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000081f, 8)` | Type cast without changing bit representation |
| 507 | `0x6a3494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 508 | `0x6a3498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x6a3498` | **CBRANCH** | `` | `(ram, 0x6a34a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6a349c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 511 | `0x6a34a0` | **INT_ADD** | `(unique, 0x10000827, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 512 | `0x6a34a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x6a34a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000827, 8)` | Type cast without changing bit representation |
| 514 | `0x6a34a4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 515 | `0x6a34a8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 516 | `0x6a34ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 517 | `0x6a34b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 518 | `0x6a34b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6a34b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 520 | `0x6a34b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6a34b4` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 522 | `0x6a34b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x6a34b8` | **CBRANCH** | `` | `(ram, 0x6a3488, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6a34bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 525 | `0x6a34c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 526 | `0x6a34c4` | **CBRANCH** | `` | `(ram, 0x6a3464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x6a34cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x6a34cc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x6a34cc` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6a34cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6a34d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100007d7, 4)` | Signed integer less-than (<) |
| 532 | `0x6a34d4` | **CBRANCH** | `` | `(ram, 0x6a3544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6a34d4` | **CAST** | `(unique, 0x100007d7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 534 | `0x6a34d8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 535 | `0x6a34e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x6a34e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6a34e0` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6a34e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6a34e4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 540 | `0x6a34e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x6a34e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 542 | `0x6a34e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6a34ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 544 | `0x6a34f0` | **CBRANCH** | `` | `(ram, 0x6a3538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 545 | `0x6a34f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 546 | `0x6a34f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 547 | `0x6a34f4` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6a34f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6a34fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100007db, 4)` | Signed integer less-than (<) |
| 550 | `0x6a34fc` | **CBRANCH** | `` | `(ram, 0x6a3538, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6a34fc` | **CAST** | `(unique, 0x100007db, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 552 | `0x6a3500` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 553 | `0x6a3504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x6a3504` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6a3504` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6a3504` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6a3504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6a3508` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6a3508` | **INT_ADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007df, 8), (register, 0x40d0, 8)` | Integer addition |
| 560 | `0x6a3508` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x1000065f, 8)` | Type cast without changing bit representation |
| 561 | `0x6a3508` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007e7, 8)` | Type cast without changing bit representation |
| 562 | `0x6a350c` | **LOAD** | `(unique, 0x100007ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x6a350c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x6a350c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007ef, 8)` | Type cast without changing bit representation |
| 565 | `0x6a3510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 566 | `0x6a3514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x6a3514` | **CBRANCH** | `` | `(ram, 0x6a3524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 568 | `0x6a3518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 569 | `0x6a351c` | **INT_ADD** | `(unique, 0x100007f7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 570 | `0x6a351c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x6a351c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f7, 8)` | Type cast without changing bit representation |
| 572 | `0x6a3520` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 573 | `0x6a3524` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 574 | `0x6a3528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 575 | `0x6a352c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 576 | `0x6a352c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x6a3530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ff, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 578 | `0x6a3530` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x6a3530` | **CAST** | `(unique, 0x100007ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 580 | `0x6a3534` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 581 | `0x6a3534` | **CBRANCH** | `` | `(ram, 0x6a3504, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6a3538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 583 | `0x6a353c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 584 | `0x6a3540` | **CBRANCH** | `` | `(ram, 0x6a34e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x6a3560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 586 | `0x6a3560` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 198 | 2500 | 2302 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 307 | 2502 | 2195 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 417 | 2504 | 2087 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 527 | 2506 | 1979 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 637 | 2508 | 1871 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 747 | 2510 | 1763 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 857 | 2512 | 1655 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 967 | 2514 | 1547 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 1077 | 2516 | 1439 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 1187 | 2518 | 1331 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 198 | 3404 | 3206 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 170 | 2500 | 2330 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 307 | 3389 | 3082 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 279 | 2502 | 2223 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 417 | 3374 | 2957 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 389 | 2504 | 2115 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 527 | 3359 | 2832 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 499 | 2506 | 2007 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 637 | 3344 | 2707 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 609 | 2508 | 1899 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 747 | 3329 | 2582 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 719 | 2510 | 1791 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 857 | 3314 | 2457 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 829 | 2512 | 1683 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 967 | 3299 | 2332 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 939 | 2514 | 1575 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 1077 | 3284 | 2207 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 1049 | 2516 | 1467 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 1187 | 3269 | 2082 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 1159 | 2518 | 1359 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 194 | 2469 | 2275 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 157 | 2469 | 2312 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 194 | 2469 | 2275 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 303 | 2471 | 2168 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 266 | 2471 | 2205 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 303 | 2471 | 2168 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 413 | 2473 | 2060 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 376 | 2473 | 2097 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 413 | 2473 | 2060 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 523 | 2475 | 1952 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 486 | 2475 | 1989 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 523 | 2475 | 1952 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 633 | 2477 | 1844 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 596 | 2477 | 1881 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 633 | 2477 | 1844 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 743 | 2479 | 1736 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 706 | 2479 | 1773 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 743 | 2479 | 1736 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 853 | 2481 | 1628 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 816 | 2481 | 1665 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 853 | 2481 | 1628 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 963 | 2483 | 1520 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 926 | 2483 | 1557 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 963 | 2483 | 1520 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1073 | 2485 | 1412 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1036 | 2485 | 1449 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1073 | 2485 | 1412 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1183 | 2487 | 1304 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1146 | 2487 | 1341 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 1183 | 2487 | 1304 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 141 | 3401 | 3260 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 250 | 3386 | 3136 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 360 | 3371 | 3011 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 470 | 3356 | 2886 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 580 | 3341 | 2761 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 690 | 3326 | 2636 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 800 | 3311 | 2511 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 910 | 3296 | 2386 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 1020 | 3281 | 2261 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 1130 | 3266 | 2136 |
| this | (register, 0x4000, 8) | ? | — | 3258 | 3395 | 137 |
| pEffect | (register, 0x4008, 8) | ? | — | 148 | 3256 | 3108 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 212 | 2406 | 2194 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 321 | 2407 | 2086 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 431 | 2408 | 1977 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 541 | 2409 | 1868 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 651 | 2410 | 1759 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 761 | 2411 | 1650 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 871 | 2412 | 1541 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 981 | 2413 | 1432 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 1091 | 2414 | 1323 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 1201 | 2415 | 1214 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 212 | 3397 | 3185 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 133 | 2406 | 2273 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 321 | 3382 | 3061 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 242 | 2407 | 2165 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 431 | 3367 | 2936 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 352 | 2408 | 2056 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 541 | 3352 | 2811 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 462 | 2409 | 1947 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 651 | 3337 | 2686 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 572 | 2410 | 1838 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 761 | 3322 | 2561 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 682 | 2411 | 1729 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 871 | 3307 | 2436 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 792 | 2412 | 1620 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 981 | 3292 | 2311 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 902 | 2413 | 1511 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 1091 | 3277 | 2186 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 1012 | 2414 | 1402 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 1201 | 3262 | 2061 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 1122 | 2415 | 1293 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 156 | 3451 | 3295 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 265 | 3458 | 3193 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 375 | 3465 | 3090 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 485 | 3472 | 2987 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 595 | 3479 | 2884 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 705 | 3486 | 2781 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 815 | 3493 | 2678 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 925 | 3500 | 2575 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1035 | 3507 | 2472 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1145 | 3514 | 2369 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 119 | 3450 | 3331 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 228 | 3457 | 3229 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 338 | 3464 | 3126 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 448 | 3471 | 3023 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 558 | 3478 | 2920 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 668 | 3485 | 2817 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 778 | 3492 | 2714 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 888 | 3499 | 2611 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 998 | 3506 | 2508 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1108 | 3513 | 2405 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 184 | 3453 | 3269 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 293 | 3460 | 3167 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 403 | 3467 | 3064 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 513 | 3474 | 2961 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 623 | 3481 | 2858 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 733 | 3488 | 2755 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 843 | 3495 | 2652 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 953 | 3502 | 2549 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1063 | 3509 | 2446 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1173 | 3516 | 2343 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pEffect | C2dEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40d0, 8) | 0x6a3504 | INT_ADD@0x6a3508, INT_ADD@0x6a3528 |
| lVar7 | (register, 0x40d0, 8) | 0x6a3488 | INT_ADD@0x6a348c, INT_ADD@0x6a34ac |
| lVar7 | (register, 0x40d0, 8) | 0x6a340c | INT_ADD@0x6a3410, INT_ADD@0x6a3430 |
| lVar7 | (register, 0x40d0, 8) | 0x6a3390 | INT_ADD@0x6a3394, INT_ADD@0x6a33b4 |
| lVar7 | (register, 0x40d0, 8) | 0x6a3314 | INT_ADD@0x6a3318, INT_ADD@0x6a3338 |
| lVar7 | (register, 0x40d0, 8) | 0x6a3298 | INT_ADD@0x6a329c, INT_ADD@0x6a32bc |
| lVar7 | (register, 0x40d0, 8) | 0x6a321c | INT_ADD@0x6a3220, INT_ADD@0x6a3240 |
| lVar7 | (register, 0x40d0, 8) | 0x6a31a0 | INT_ADD@0x6a31a4, INT_ADD@0x6a31c4 |
| lVar7 | (register, 0x40d0, 8) | 0x6a3124 | INT_ADD@0x6a3128, INT_ADD@0x6a3148 |
| lVar7 | (register, 0x40d0, 8) | 0x6a30a8 | INT_ADD@0x6a30ac, INT_ADD@0x6a30cc |
| uVar6 | (register, 0x40c8, 8) | 0x6a3504 | INT_SUB@0x6a3524 |
| uVar6 | (register, 0x40c8, 8) | 0x6a3488 | INT_SUB@0x6a34a8 |
| uVar6 | (register, 0x40c8, 8) | 0x6a340c | INT_SUB@0x6a342c |
| uVar6 | (register, 0x40c8, 8) | 0x6a3390 | INT_SUB@0x6a33b0 |
| uVar6 | (register, 0x40c8, 8) | 0x6a3314 | INT_SUB@0x6a3334 |
| uVar6 | (register, 0x40c8, 8) | 0x6a3298 | INT_SUB@0x6a32b8 |
| uVar6 | (register, 0x40c8, 8) | 0x6a321c | INT_SUB@0x6a323c |
| uVar6 | (register, 0x40c8, 8) | 0x6a31a0 | INT_SUB@0x6a31c0 |
| uVar6 | (register, 0x40c8, 8) | 0x6a3124 | INT_SUB@0x6a3144 |
| uVar6 | (register, 0x40c8, 8) | 0x6a30a8 | INT_SUB@0x6a30c8 |
| uVar4 | (register, 0x40b0, 8) | 0x6a34e0 | PTRADD@0x6a34e4, INT_ADD@0x6a3538 |
| uVar4 | (register, 0x40b0, 8) | 0x6a3464 | PTRADD@0x6a3468, INT_ADD@0x6a34bc |
| uVar4 | (register, 0x40b0, 8) | 0x6a33e8 | PTRADD@0x6a33ec, INT_ADD@0x6a3440 |
| uVar4 | (register, 0x40b0, 8) | 0x6a336c | PTRADD@0x6a3370, INT_ADD@0x6a33c4 |
| uVar4 | (register, 0x40b0, 8) | 0x6a32f0 | PTRADD@0x6a32f4, INT_ADD@0x6a3348 |
| uVar4 | (register, 0x40b0, 8) | 0x6a3274 | PTRADD@0x6a3278, INT_ADD@0x6a32cc |
| uVar4 | (register, 0x40b0, 8) | 0x6a31f8 | PTRADD@0x6a31fc, INT_ADD@0x6a3250 |
| uVar4 | (register, 0x40b0, 8) | 0x6a317c | PTRADD@0x6a3180, INT_ADD@0x6a31d4 |
| uVar4 | (register, 0x40b0, 8) | 0x6a3100 | PTRADD@0x6a3104, INT_ADD@0x6a3158 |
| uVar4 | (register, 0x40b0, 8) | 0x6a3084 | PTRADD@0x6a3088, INT_ADD@0x6a30dc |

### SSA Def-Use Graph

Nodes: 132 | Edges: 401

## Decompiler AST

Nodes: 1267 | Edges: 1266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a302c | — |
| block_1 | BlockNode | B1 | 0x6a34cc | — |
| block_2 | BlockNode | B2 | 0x6a34d8 | — |
| block_3 | BlockNode | B3 | 0x6a34e0 | — |
| block_4 | BlockNode | B4 | 0x6a34f4 | — |
| block_5 | BlockNode | B5 | 0x6a3500 | — |
| block_6 | BlockNode | B6 | 0x6a3504 | — |
| block_7 | BlockNode | B7 | 0x6a3518 | — |
| block_8 | BlockNode | B8 | 0x6a3524 | — |
| block_9 | BlockNode | B9 | 0x6a3538 | — |
| block_10 | BlockNode | B10 | 0x6a3450 | — |
| block_11 | BlockNode | B11 | 0x6a345c | — |
| block_12 | BlockNode | B12 | 0x6a3464 | — |
| block_13 | BlockNode | B13 | 0x6a3478 | — |
| block_14 | BlockNode | B14 | 0x6a3484 | — |
| block_15 | BlockNode | B15 | 0x6a3488 | — |
| block_16 | BlockNode | B16 | 0x6a349c | — |
| block_17 | BlockNode | B17 | 0x6a34a8 | — |
| block_18 | BlockNode | B18 | 0x6a34bc | — |
| block_19 | BlockNode | B19 | 0x6a33d4 | — |
| block_20 | BlockNode | B20 | 0x6a33e0 | — |
| block_21 | BlockNode | B21 | 0x6a33e8 | — |
| block_22 | BlockNode | B22 | 0x6a33fc | — |
| block_23 | BlockNode | B23 | 0x6a3408 | — |
| block_24 | BlockNode | B24 | 0x6a340c | — |
| block_25 | BlockNode | B25 | 0x6a3420 | — |
| block_26 | BlockNode | B26 | 0x6a342c | — |
| block_27 | BlockNode | B27 | 0x6a3440 | — |
| block_28 | BlockNode | B28 | 0x6a3358 | — |
| block_29 | BlockNode | B29 | 0x6a3364 | — |
| block_30 | BlockNode | B30 | 0x6a336c | — |
| block_31 | BlockNode | B31 | 0x6a3380 | — |
| block_32 | BlockNode | B32 | 0x6a338c | — |
| block_33 | BlockNode | B33 | 0x6a3390 | — |
| block_34 | BlockNode | B34 | 0x6a33a4 | — |
| block_35 | BlockNode | B35 | 0x6a33b0 | — |
| block_36 | BlockNode | B36 | 0x6a33c4 | — |
| block_37 | BlockNode | B37 | 0x6a32dc | — |
| block_38 | BlockNode | B38 | 0x6a32e8 | — |
| block_39 | BlockNode | B39 | 0x6a32f0 | — |
| block_40 | BlockNode | B40 | 0x6a3304 | — |
| block_41 | BlockNode | B41 | 0x6a3310 | — |
| block_42 | BlockNode | B42 | 0x6a3314 | — |
| block_43 | BlockNode | B43 | 0x6a3328 | — |
| block_44 | BlockNode | B44 | 0x6a3334 | — |
| block_45 | BlockNode | B45 | 0x6a3348 | — |
| block_46 | BlockNode | B46 | 0x6a3260 | — |
| block_47 | BlockNode | B47 | 0x6a326c | — |
| block_48 | BlockNode | B48 | 0x6a3274 | — |
| block_49 | BlockNode | B49 | 0x6a3288 | — |
| block_50 | BlockNode | B50 | 0x6a3294 | — |
| block_51 | BlockNode | B51 | 0x6a3298 | — |
| block_52 | BlockNode | B52 | 0x6a32ac | — |
| block_53 | BlockNode | B53 | 0x6a32b8 | — |
| block_54 | BlockNode | B54 | 0x6a32cc | — |
| block_55 | BlockNode | B55 | 0x6a31e4 | — |
| block_56 | BlockNode | B56 | 0x6a31f0 | — |
| block_57 | BlockNode | B57 | 0x6a31f8 | — |
| block_58 | BlockNode | B58 | 0x6a320c | — |
| block_59 | BlockNode | B59 | 0x6a3218 | — |
| block_60 | BlockNode | B60 | 0x6a321c | — |
| block_61 | BlockNode | B61 | 0x6a3230 | — |
| block_62 | BlockNode | B62 | 0x6a323c | — |
| block_63 | BlockNode | B63 | 0x6a3250 | — |
| block_64 | BlockNode | B64 | 0x6a3168 | — |
| block_65 | BlockNode | B65 | 0x6a3174 | — |
| block_66 | BlockNode | B66 | 0x6a317c | — |
| block_67 | BlockNode | B67 | 0x6a3190 | — |
| block_68 | BlockNode | B68 | 0x6a319c | — |
| block_69 | BlockNode | B69 | 0x6a31a0 | — |
| block_70 | BlockNode | B70 | 0x6a31b4 | — |
| block_71 | BlockNode | B71 | 0x6a31c0 | — |
| block_72 | BlockNode | B72 | 0x6a31d4 | — |
| block_73 | BlockNode | B73 | 0x6a30ec | — |
| block_74 | BlockNode | B74 | 0x6a30f8 | — |
| block_75 | BlockNode | B75 | 0x6a3100 | — |
| block_76 | BlockNode | B76 | 0x6a3114 | — |
| block_77 | BlockNode | B77 | 0x6a3120 | — |
| block_78 | BlockNode | B78 | 0x6a3124 | — |
| block_79 | BlockNode | B79 | 0x6a3138 | — |
| block_80 | BlockNode | B80 | 0x6a3144 | — |
| block_81 | BlockNode | B81 | 0x6a3158 | — |
| block_82 | BlockNode | B82 | 0x6a3070 | — |
| block_83 | BlockNode | B83 | 0x6a307c | — |
| block_84 | BlockNode | B84 | 0x6a3084 | — |
| block_85 | BlockNode | B85 | 0x6a3098 | — |
| block_86 | BlockNode | B86 | 0x6a30a4 | — |
| block_87 | BlockNode | B87 | 0x6a30a8 | — |
| block_88 | BlockNode | B88 | 0x6a30bc | — |
| block_89 | BlockNode | B89 | 0x6a30c8 | — |
| block_90 | BlockNode | B90 | 0x6a30dc | — |
| block_91 | BlockNode | B91 | 0x6a3544 | — |
| stmt_0 | StmtNode | load | 0x6a304c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a304c | 1 |
| expr_3 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a304c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007cf, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a304c | 3 |
| expr_7 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a306c | 4 |
| expr_9 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a3070 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a3070 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a3070 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a3070 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a3078 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000987, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6a3078 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a3544, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a3078 | 11 |
| expr_23 | ExprNode | (unique, 0x10000987, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a307c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6a3084 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a3084 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a3084 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a3084 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a3088 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a3088 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | load | 0x6a308c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a308c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a3090 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a3094 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a30dc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6a3098 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a3098 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a3098 | 25 |
| expr_51 | ExprNode | (unique, 0x10000207, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a3098 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a30a0 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000098b, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6a30a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a30dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a30a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000098b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a30a4 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6a30a8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a30a8 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a30a8 | 33 |
| expr_67 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a30a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000217, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a30a8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a30ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a30ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000997, 8) (unique, 0x1000098f, 8), (register, 0x40d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a30ac | 38 |
| expr_77 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000227, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a30ac | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000997, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6a30b0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000099f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a30b0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a30b0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6a30b4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a30b8 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6a30b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x6a30c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6a30bc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a30c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100009a7, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6a30c0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a30c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009a7, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6a30c4 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a30c8 | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a30cc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6a30d0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a30d0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6a30d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009af, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a30d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a30d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100009af, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a30d8 | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6a30d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6a30a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a30dc | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a30e0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6a30e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x6a3084, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6a30ec | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a30ec | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a30ec | 65 |
| expr_131 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a30ec | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a30f4 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000957, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6a30f4 | 68 |
| expr_137 | ExprNode | None (ram, 0x6a3544, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a30f4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000957, 4) (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a30f8 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6a3100 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a3100 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a3100 | 73 |
| expr_147 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a3100 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6a3104 | 75 |
| expr_151 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a3104 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | load | 0x6a3108 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a3108 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a310c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6a3110 | 80 |
| expr_161 | ExprNode | None (ram, 0x6a3158, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6a3114 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a3114 | 82 |
| expr_165 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a3114 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027f, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a3114 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a311c | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000095b, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6a311c | 86 |
| expr_173 | ExprNode | None (ram, 0x6a3158, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a311c | 87 |
| expr_175 | ExprNode | (unique, 0x1000095b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a3120 | 88 |
| expr_177 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6a3124 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a3124 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a3124 | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a3124 | 92 |
| expr_185 | ExprNode | (unique, 0x1000028f, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a3124 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a3128 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a3128 | 95 |
| expr_191 | ExprNode | (unique, 0x10000967, 8) (unique, 0x1000095f, 8), (register, 0x40d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a3128 | 96 |
| expr_193 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a3128 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000967, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6a312c | 98 |
| expr_197 | ExprNode | (unique, 0x1000096f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a312c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a312c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x1000096f, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6a3130 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a3134 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6a3134 | 103 |
| expr_207 | ExprNode | None (ram, 0x6a3144, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6a3138 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a313c | 105 |
| expr_211 | ExprNode | (unique, 0x10000977, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6a313c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a313c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000977, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6a3140 | 108 |
| expr_217 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a3144 | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a3148 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6a314c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a314c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6a3150 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a3150 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a3150 | 115 |
| expr_231 | ExprNode | (unique, 0x1000097f, 8) (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a3154 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6a3154 | 117 |
| expr_235 | ExprNode | None (ram, 0x6a3124, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a3158 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a315c | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6a3160 | 120 |
| expr_241 | ExprNode | None (ram, 0x6a3100, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6a3168 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a3168 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a3168 | 123 |
| expr_247 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a3168 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c7, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a3170 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000927, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6a3170 | 126 |
| expr_253 | ExprNode | None (ram, 0x6a3544, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a3170 | 127 |
| expr_255 | ExprNode | (unique, 0x10000927, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a3174 | 128 |
| expr_257 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6a317c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a317c | 130 |
| expr_261 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a317c | 131 |
| expr_263 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a317c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6a3180 | 133 |
| expr_267 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a3180 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_270 | StmtNode | load | 0x6a3184 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a3184 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a3188 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6a318c | 138 |
| expr_277 | ExprNode | None (ram, 0x6a31d4, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6a3190 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a3190 | 140 |
| expr_281 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a3190 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f7, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a3190 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a3198 | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000092b, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6a3198 | 144 |
| expr_289 | ExprNode | None (ram, 0x6a31d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a3198 | 145 |
| expr_291 | ExprNode | (unique, 0x1000092b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a319c | 146 |
| expr_293 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6a31a0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a31a0 | 148 |
| expr_297 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a31a0 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a31a0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000307, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a31a0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a31a4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000317, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a31a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000937, 8) (unique, 0x1000092f, 8), (register, 0x40d0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a31a4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x10000317, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a31a4 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000937, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6a31a8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000093f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a31a8 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a31a8 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (unique, 0x1000093f, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6a31ac | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a31b0 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6a31b0 | 161 |
| expr_323 | ExprNode | None (ram, 0x6a31c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6a31b4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a31b8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000947, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6a31b8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a31b8 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000947, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6a31bc | 166 |
| expr_333 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a31c0 | 167 |
| expr_335 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a31c4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | store | 0x6a31c8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a31c8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6a31cc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a31cc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a31cc | 173 |
| expr_347 | ExprNode | (unique, 0x1000094f, 8) (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a31d0 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6a31d0 | 175 |
| expr_351 | ExprNode | None (ram, 0x6a31a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a31d4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a31d8 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x6a31dc | 178 |
| expr_357 | ExprNode | None (ram, 0x6a317c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x6a31e4 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a31e4 | 180 |
| expr_361 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a31e4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a31e4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a31ec | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008f7, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x6a31ec | 184 |
| expr_369 | ExprNode | None (ram, 0x6a3544, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a31ec | 185 |
| expr_371 | ExprNode | (unique, 0x100008f7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a31f0 | 186 |
| expr_373 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6a31f8 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a31f8 | 188 |
| expr_377 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a31f8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a31f8 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034f, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6a31fc | 191 |
| expr_383 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a31fc | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | load | 0x6a3200 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a3200 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a3204 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6a3208 | 196 |
| expr_393 | ExprNode | None (ram, 0x6a3250, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x6a320c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a320c | 198 |
| expr_397 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a320c | 199 |
| expr_399 | ExprNode | (unique, 0x1000036f, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a320c | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036f, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a3214 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008fb, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6a3214 | 202 |
| expr_405 | ExprNode | None (ram, 0x6a3250, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a3214 | 203 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a304c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6a304c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6a304c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007cf, 8), (const, 0x24, 8) | inferred |
| 3 | 0x6a304c | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 4)) | (unique, 0x100007cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6a306c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 5 | 0x6a3070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6a3070 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6a3070 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6a3070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6a3078 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000987, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000987, 4) | inferred |
| 10 | 0x6a3078 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x6a3078 | (unique, 0x10000987, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000987, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x6a307c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6a3084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6a3084 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6a3084 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6a3084 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a3088 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6a3088 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6a308c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6a308c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6a3090 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6a3094 | if ((register, 0x108, 1)) goto (ram, 0x6a30dc, 1) |  | (ram, 0x6a30dc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6a3098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6a3098 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x6a3098 | (unique, 0x10000207, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x10000207, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 26 | 0x6a3098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6a30a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000098b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000098b, 4) | inferred |
| 28 | 0x6a30a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a30dc, 1) |  | (ram, 0x6a30dc, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x6a30a0 | (unique, 0x1000098b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000098b, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x6a30a4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x6a30a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6a30a8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 33 | 0x6a30a8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x6a30a8 | (unique, 0x10000217, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x10000217, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 35 | 0x6a30a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6a30ac | (unique, 0x10000227, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a30ac | (unique, 0x10000997, 8) = (unique, 0x1000098f, 8) + (register, 0x40d0, 8) | (unique, 0x10000997, 8) | (unique, 0x1000098f, 8), (register, 0x40d0, 8) | exact |
| 38 | 0x6a30ac | (unique, 0x1000098f, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x1000098f, 8) | (unique, 0x10000227, 8) | inferred |
| 39 | 0x6a30ac | (unique, 0x24100, 8) = cast((unique, 0x10000997, 8)) | (unique, 0x24100, 8) | (unique, 0x10000997, 8) | inferred |
| 40 | 0x6a30b0 | (unique, 0x1000099f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000099f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6a30b0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6a30b0 | (register, 0x4000, 8) = cast((unique, 0x1000099f, 8)) | (register, 0x4000, 8) | (unique, 0x1000099f, 8) | inferred |
| 43 | 0x6a30b4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 44 | 0x6a30b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a30b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a30c8, 1) |  | (ram, 0x6a30c8, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6a30bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 47 | 0x6a30c0 | (unique, 0x100009a7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100009a7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 48 | 0x6a30c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6a30c0 | (unique, 0xc200, 8) = cast((unique, 0x100009a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100009a7, 8) | inferred |
| 50 | 0x6a30c4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x6a30c8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 52 | 0x6a30cc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 53 | 0x6a30d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 54 | 0x6a30d0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a30d4 | *((unique, 0x100009af, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100009af, 8), (const, 0xffffffff, 4) | exact |
| 56 | 0x6a30d4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6a30d4 | (unique, 0x100009af, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009af, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x6a30d8 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a30d8 | if ((unique, 0x31400, 1)) goto (ram, 0x6a30a8, 1) |  | (ram, 0x6a30a8, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x6a30dc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 61 | 0x6a30e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 62 | 0x6a30e4 | if ((register, 0x108, 1)) goto (ram, 0x6a3084, 1) |  | (ram, 0x6a3084, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6a30ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6a30ec | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 65 | 0x6a30ec | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a30ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6a30f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000957, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000957, 4) | inferred |
| 68 | 0x6a30f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x6a30f4 | (unique, 0x10000957, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000957, 4) | (unique, 0x48f00, 4) | inferred |
| 70 | 0x6a30f8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x6a3100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6a3100 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x6a3100 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a3100 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6a3104 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x6a3104 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6a3108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6a3108 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6a310c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x6a3110 | if ((register, 0x108, 1)) goto (ram, 0x6a3158, 1) |  | (ram, 0x6a3158, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6a3114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6a3114 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x6a3114 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000027f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 84 | 0x6a3114 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6a311c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000095b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000095b, 4) | inferred |
| 86 | 0x6a311c | if ((unique, 0x2400, 1)) goto (ram, 0x6a3158, 1) |  | (ram, 0x6a3158, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x6a311c | (unique, 0x1000095b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000095b, 4) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x6a3120 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x6a3124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6a3124 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 91 | 0x6a3124 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6a3124 | (unique, 0x1000028f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000028f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 93 | 0x6a3124 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6a3128 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6a3128 | (unique, 0x10000967, 8) = (unique, 0x1000095f, 8) + (register, 0x40d0, 8) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (register, 0x40d0, 8) | exact |
| 96 | 0x6a3128 | (unique, 0x1000095f, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x1000095f, 8) | (unique, 0x1000029f, 8) | inferred |
| 97 | 0x6a3128 | (unique, 0x24100, 8) = cast((unique, 0x10000967, 8)) | (unique, 0x24100, 8) | (unique, 0x10000967, 8) | inferred |
| 98 | 0x6a312c | (unique, 0x1000096f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000096f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6a312c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6a312c | (register, 0x4000, 8) = cast((unique, 0x1000096f, 8)) | (register, 0x4000, 8) | (unique, 0x1000096f, 8) | inferred |
| 101 | 0x6a3130 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 102 | 0x6a3134 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6a3134 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3144, 1) |  | (ram, 0x6a3144, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x6a3138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 105 | 0x6a313c | (unique, 0x10000977, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000977, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 106 | 0x6a313c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6a313c | (unique, 0xc200, 8) = cast((unique, 0x10000977, 8)) | (unique, 0xc200, 8) | (unique, 0x10000977, 8) | inferred |
| 108 | 0x6a3140 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 109 | 0x6a3144 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 110 | 0x6a3148 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 111 | 0x6a314c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 112 | 0x6a314c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6a3150 | *((unique, 0x1000097f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097f, 8), (const, 0xffffffff, 4) | exact |
| 114 | 0x6a3150 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6a3150 | (unique, 0x1000097f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000097f, 8) | (unique, 0xc000, 8) | inferred |
| 116 | 0x6a3154 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6a3154 | if ((unique, 0x31400, 1)) goto (ram, 0x6a3124, 1) |  | (ram, 0x6a3124, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x6a3158 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 119 | 0x6a315c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 120 | 0x6a3160 | if ((register, 0x108, 1)) goto (ram, 0x6a3100, 1) |  | (ram, 0x6a3100, 1), (register, 0x108, 1) | inferred |
| 121 | 0x6a3168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6a3168 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 123 | 0x6a3168 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x6a3168 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6a3170 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000927, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000927, 4) | inferred |
| 126 | 0x6a3170 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x6a3170 | (unique, 0x10000927, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000927, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x6a3174 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x6a317c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6a317c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x6a317c | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 132 | 0x6a317c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6a3180 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x6a3180 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6a3184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6a3184 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6a3188 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x6a318c | if ((register, 0x108, 1)) goto (ram, 0x6a31d4, 1) |  | (ram, 0x6a31d4, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6a3190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6a3190 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 141 | 0x6a3190 | (unique, 0x100002f7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100002f7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 142 | 0x6a3190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8) | inferred |
| 143 | 0x6a3198 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000092b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000092b, 4) | inferred |
| 144 | 0x6a3198 | if ((unique, 0x2400, 1)) goto (ram, 0x6a31d4, 1) |  | (ram, 0x6a31d4, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x6a3198 | (unique, 0x1000092b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000092b, 4) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x6a319c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x6a31a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6a31a0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 149 | 0x6a31a0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x6a31a0 | (unique, 0x10000307, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x10000307, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 151 | 0x6a31a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x8, 8) | inferred |
| 152 | 0x6a31a4 | (unique, 0x10000317, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6a31a4 | (unique, 0x10000937, 8) = (unique, 0x1000092f, 8) + (register, 0x40d0, 8) | (unique, 0x10000937, 8) | (unique, 0x1000092f, 8), (register, 0x40d0, 8) | exact |
| 154 | 0x6a31a4 | (unique, 0x1000092f, 8) = cast((unique, 0x10000317, 8)) | (unique, 0x1000092f, 8) | (unique, 0x10000317, 8) | inferred |
| 155 | 0x6a31a4 | (unique, 0x24100, 8) = cast((unique, 0x10000937, 8)) | (unique, 0x24100, 8) | (unique, 0x10000937, 8) | inferred |
| 156 | 0x6a31a8 | (unique, 0x1000093f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000093f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6a31a8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6a31a8 | (register, 0x4000, 8) = cast((unique, 0x1000093f, 8)) | (register, 0x4000, 8) | (unique, 0x1000093f, 8) | inferred |
| 159 | 0x6a31ac | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 160 | 0x6a31b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6a31b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a31c0, 1) |  | (ram, 0x6a31c0, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x6a31b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 163 | 0x6a31b8 | (unique, 0x10000947, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000947, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 164 | 0x6a31b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x6a31b8 | (unique, 0xc200, 8) = cast((unique, 0x10000947, 8)) | (unique, 0xc200, 8) | (unique, 0x10000947, 8) | inferred |
| 166 | 0x6a31bc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 167 | 0x6a31c0 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 168 | 0x6a31c4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 169 | 0x6a31c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 170 | 0x6a31c8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6a31cc | *((unique, 0x1000094f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0xffffffff, 4) | exact |
| 172 | 0x6a31cc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 173 | 0x6a31cc | (unique, 0x1000094f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000094f, 8) | (unique, 0xc000, 8) | inferred |
| 174 | 0x6a31d0 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6a31d0 | if ((unique, 0x31400, 1)) goto (ram, 0x6a31a0, 1) |  | (ram, 0x6a31a0, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x6a31d4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 177 | 0x6a31d8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 178 | 0x6a31dc | if ((register, 0x108, 1)) goto (ram, 0x6a317c, 1) |  | (ram, 0x6a317c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6a31e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x6a31e4 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 181 | 0x6a31e4 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 182 | 0x6a31e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6a31ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008f7, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008f7, 4) | inferred |
| 184 | 0x6a31ec | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x6a31ec | (unique, 0x100008f7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008f7, 4) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x6a31f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 187 | 0x6a31f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6a31f8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x6a31f8 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 190 | 0x6a31f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6a31fc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x6a31fc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6a3200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6a3200 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6a3204 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x6a3208 | if ((register, 0x108, 1)) goto (ram, 0x6a3250, 1) |  | (ram, 0x6a3250, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6a320c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x6a320c | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 199 | 0x6a320c | (unique, 0x1000036f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000036f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 200 | 0x6a320c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036f, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6a3214 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008fb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008fb, 4) | inferred |
| 202 | 0x6a3214 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3250, 1) |  | (ram, 0x6a3250, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x6a3214 | (unique, 0x100008fb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008fb, 4) | (unique, 0x48f00, 4) | inferred |
| 204 | 0x6a3218 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x6a321c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x6a321c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 207 | 0x6a321c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x6a321c | (unique, 0x1000037f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000037f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 209 | 0x6a321c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 210 | 0x6a3220 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6a3220 | (unique, 0x10000907, 8) = (unique, 0x100008ff, 8) + (register, 0x40d0, 8) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (register, 0x40d0, 8) | exact |
| 212 | 0x6a3220 | (unique, 0x100008ff, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0x100008ff, 8) | (unique, 0x1000038f, 8) | inferred |
| 213 | 0x6a3220 | (unique, 0x24100, 8) = cast((unique, 0x10000907, 8)) | (unique, 0x24100, 8) | (unique, 0x10000907, 8) | inferred |
| 214 | 0x6a3224 | (unique, 0x1000090f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000090f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x6a3224 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6a3224 | (register, 0x4000, 8) = cast((unique, 0x1000090f, 8)) | (register, 0x4000, 8) | (unique, 0x1000090f, 8) | inferred |
| 217 | 0x6a3228 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 218 | 0x6a322c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6a322c | if ((unique, 0x31600, 1)) goto (ram, 0x6a323c, 1) |  | (ram, 0x6a323c, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x6a3230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 221 | 0x6a3234 | (unique, 0x10000917, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000917, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 222 | 0x6a3234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x6a3234 | (unique, 0xc200, 8) = cast((unique, 0x10000917, 8)) | (unique, 0xc200, 8) | (unique, 0x10000917, 8) | inferred |
| 224 | 0x6a3238 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 225 | 0x6a323c | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 226 | 0x6a3240 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 227 | 0x6a3244 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 228 | 0x6a3244 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 229 | 0x6a3248 | *((unique, 0x1000091f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091f, 8), (const, 0xffffffff, 4) | exact |
| 230 | 0x6a3248 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6a3248 | (unique, 0x1000091f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000091f, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x6a324c | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6a324c | if ((unique, 0x31400, 1)) goto (ram, 0x6a321c, 1) |  | (ram, 0x6a321c, 1), (unique, 0x31400, 1) | inferred |
| 234 | 0x6a3250 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 235 | 0x6a3254 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 236 | 0x6a3258 | if ((register, 0x108, 1)) goto (ram, 0x6a31f8, 1) |  | (ram, 0x6a31f8, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6a3260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x6a3260 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 239 | 0x6a3260 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 240 | 0x6a3260 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b7, 8), (const, 0x4, 8) | inferred |
| 241 | 0x6a3268 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008c7, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008c7, 4) | inferred |
| 242 | 0x6a3268 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x6a3268 | (unique, 0x100008c7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008c7, 4) | (unique, 0x48f00, 4) | inferred |
| 244 | 0x6a326c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x6a3274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x6a3274 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x6a3274 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 248 | 0x6a3274 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8), (const, 0x8, 8) | inferred |
| 249 | 0x6a3278 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 250 | 0x6a3278 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 251 | 0x6a327c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x6a327c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 253 | 0x6a3280 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 254 | 0x6a3284 | if ((register, 0x108, 1)) goto (ram, 0x6a32cc, 1) |  | (ram, 0x6a32cc, 1), (register, 0x108, 1) | inferred |
| 255 | 0x6a3288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x6a3288 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 257 | 0x6a3288 | (unique, 0x100003e7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100003e7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 258 | 0x6a3288 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e7, 8), (const, 0x4, 8) | inferred |
| 259 | 0x6a3290 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008cb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008cb, 4) | inferred |
| 260 | 0x6a3290 | if ((unique, 0x2400, 1)) goto (ram, 0x6a32cc, 1) |  | (ram, 0x6a32cc, 1), (unique, 0x2400, 1) | inferred |
| 261 | 0x6a3290 | (unique, 0x100008cb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008cb, 4) | (unique, 0x48f00, 4) | inferred |
| 262 | 0x6a3294 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x6a3298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x6a3298 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 265 | 0x6a3298 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x6a3298 | (unique, 0x100003f7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100003f7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 267 | 0x6a3298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f7, 8), (const, 0x8, 8) | inferred |
| 268 | 0x6a329c | (unique, 0x10000407, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6a329c | (unique, 0x100008d7, 8) = (unique, 0x100008cf, 8) + (register, 0x40d0, 8) | (unique, 0x100008d7, 8) | (unique, 0x100008cf, 8), (register, 0x40d0, 8) | exact |
| 270 | 0x6a329c | (unique, 0x100008cf, 8) = cast((unique, 0x10000407, 8)) | (unique, 0x100008cf, 8) | (unique, 0x10000407, 8) | inferred |
| 271 | 0x6a329c | (unique, 0x24100, 8) = cast((unique, 0x100008d7, 8)) | (unique, 0x24100, 8) | (unique, 0x100008d7, 8) | inferred |
| 272 | 0x6a32a0 | (unique, 0x100008df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x6a32a0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 274 | 0x6a32a0 | (register, 0x4000, 8) = cast((unique, 0x100008df, 8)) | (register, 0x4000, 8) | (unique, 0x100008df, 8) | inferred |
| 275 | 0x6a32a4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 276 | 0x6a32a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6a32a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a32b8, 1) |  | (ram, 0x6a32b8, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x6a32ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 279 | 0x6a32b0 | (unique, 0x100008e7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100008e7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 280 | 0x6a32b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6a32b0 | (unique, 0xc200, 8) = cast((unique, 0x100008e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e7, 8) | inferred |
| 282 | 0x6a32b4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 283 | 0x6a32b8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 284 | 0x6a32bc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 285 | 0x6a32c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 286 | 0x6a32c0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 287 | 0x6a32c4 | *((unique, 0x100008ef, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ef, 8), (const, 0xffffffff, 4) | exact |
| 288 | 0x6a32c4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 289 | 0x6a32c4 | (unique, 0x100008ef, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008ef, 8) | (unique, 0xc000, 8) | inferred |
| 290 | 0x6a32c8 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6a32c8 | if ((unique, 0x31400, 1)) goto (ram, 0x6a3298, 1) |  | (ram, 0x6a3298, 1), (unique, 0x31400, 1) | inferred |
| 292 | 0x6a32cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 293 | 0x6a32d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 294 | 0x6a32d4 | if ((register, 0x108, 1)) goto (ram, 0x6a3274, 1) |  | (ram, 0x6a3274, 1), (register, 0x108, 1) | inferred |
| 295 | 0x6a32dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x6a32dc | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 297 | 0x6a32dc | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 298 | 0x6a32dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042f, 8), (const, 0x4, 8) | inferred |
| 299 | 0x6a32e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000897, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000897, 4) | inferred |
| 300 | 0x6a32e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 301 | 0x6a32e4 | (unique, 0x10000897, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000897, 4) | (unique, 0x48f00, 4) | inferred |
| 302 | 0x6a32e8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x6a32f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x6a32f0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x6a32f0 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 306 | 0x6a32f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043f, 8), (const, 0x8, 8) | inferred |
| 307 | 0x6a32f4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x6a32f4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 309 | 0x6a32f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x6a32f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 311 | 0x6a32fc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 312 | 0x6a3300 | if ((register, 0x108, 1)) goto (ram, 0x6a3348, 1) |  | (ram, 0x6a3348, 1), (register, 0x108, 1) | inferred |
| 313 | 0x6a3304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x6a3304 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 315 | 0x6a3304 | (unique, 0x1000045f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000045f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 316 | 0x6a3304 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | inferred |
| 317 | 0x6a330c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000089b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000089b, 4) | inferred |
| 318 | 0x6a330c | if ((unique, 0x2400, 1)) goto (ram, 0x6a3348, 1) |  | (ram, 0x6a3348, 1), (unique, 0x2400, 1) | inferred |
| 319 | 0x6a330c | (unique, 0x1000089b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000089b, 4) | (unique, 0x48f00, 4) | inferred |
| 320 | 0x6a3310 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 321 | 0x6a3314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x6a3314 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 323 | 0x6a3314 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x6a3314 | (unique, 0x1000046f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000046f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 325 | 0x6a3314 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046f, 8), (const, 0x8, 8) | inferred |
| 326 | 0x6a3318 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6a3318 | (unique, 0x100008a7, 8) = (unique, 0x1000089f, 8) + (register, 0x40d0, 8) | (unique, 0x100008a7, 8) | (unique, 0x1000089f, 8), (register, 0x40d0, 8) | exact |
| 328 | 0x6a3318 | (unique, 0x1000089f, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x1000089f, 8) | (unique, 0x1000047f, 8) | inferred |
| 329 | 0x6a3318 | (unique, 0x24100, 8) = cast((unique, 0x100008a7, 8)) | (unique, 0x24100, 8) | (unique, 0x100008a7, 8) | inferred |
| 330 | 0x6a331c | (unique, 0x100008af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008af, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x6a331c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6a331c | (register, 0x4000, 8) = cast((unique, 0x100008af, 8)) | (register, 0x4000, 8) | (unique, 0x100008af, 8) | inferred |
| 333 | 0x6a3320 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 334 | 0x6a3324 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x6a3324 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3334, 1) |  | (ram, 0x6a3334, 1), (unique, 0x31600, 1) | inferred |
| 336 | 0x6a3328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 337 | 0x6a332c | (unique, 0x100008b7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100008b7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 338 | 0x6a332c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x6a332c | (unique, 0xc200, 8) = cast((unique, 0x100008b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b7, 8) | inferred |
| 340 | 0x6a3330 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 341 | 0x6a3334 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 342 | 0x6a3338 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 343 | 0x6a333c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 344 | 0x6a333c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 345 | 0x6a3340 | *((unique, 0x100008bf, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0xffffffff, 4) | exact |
| 346 | 0x6a3340 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 347 | 0x6a3340 | (unique, 0x100008bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008bf, 8) | (unique, 0xc000, 8) | inferred |
| 348 | 0x6a3344 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6a3344 | if ((unique, 0x31400, 1)) goto (ram, 0x6a3314, 1) |  | (ram, 0x6a3314, 1), (unique, 0x31400, 1) | inferred |
| 350 | 0x6a3348 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 351 | 0x6a334c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 352 | 0x6a3350 | if ((register, 0x108, 1)) goto (ram, 0x6a32f0, 1) |  | (ram, 0x6a32f0, 1), (register, 0x108, 1) | inferred |
| 353 | 0x6a3358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x6a3358 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 355 | 0x6a3358 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 356 | 0x6a3358 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 357 | 0x6a3360 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000867, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000867, 4) | inferred |
| 358 | 0x6a3360 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 359 | 0x6a3360 | (unique, 0x10000867, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000867, 4) | (unique, 0x48f00, 4) | inferred |
| 360 | 0x6a3364 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 361 | 0x6a336c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x6a336c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 363 | 0x6a336c | (unique, 0x100004b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 364 | 0x6a336c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 365 | 0x6a3370 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 366 | 0x6a3370 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 367 | 0x6a3374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x6a3374 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 369 | 0x6a3378 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 370 | 0x6a337c | if ((register, 0x108, 1)) goto (ram, 0x6a33c4, 1) |  | (ram, 0x6a33c4, 1), (register, 0x108, 1) | inferred |
| 371 | 0x6a3380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x6a3380 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 373 | 0x6a3380 | (unique, 0x100004d7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100004d7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 374 | 0x6a3380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 375 | 0x6a3388 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000086b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000086b, 4) | inferred |
| 376 | 0x6a3388 | if ((unique, 0x2400, 1)) goto (ram, 0x6a33c4, 1) |  | (ram, 0x6a33c4, 1), (unique, 0x2400, 1) | inferred |
| 377 | 0x6a3388 | (unique, 0x1000086b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000086b, 4) | (unique, 0x48f00, 4) | inferred |
| 378 | 0x6a338c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 379 | 0x6a3390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x6a3390 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 381 | 0x6a3390 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x6a3390 | (unique, 0x100004e7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100004e7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 383 | 0x6a3390 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e7, 8), (const, 0x8, 8) | inferred |
| 384 | 0x6a3394 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6a3394 | (unique, 0x10000877, 8) = (unique, 0x1000086f, 8) + (register, 0x40d0, 8) | (unique, 0x10000877, 8) | (unique, 0x1000086f, 8), (register, 0x40d0, 8) | exact |
| 386 | 0x6a3394 | (unique, 0x1000086f, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x1000086f, 8) | (unique, 0x100004f7, 8) | inferred |
| 387 | 0x6a3394 | (unique, 0x24100, 8) = cast((unique, 0x10000877, 8)) | (unique, 0x24100, 8) | (unique, 0x10000877, 8) | inferred |
| 388 | 0x6a3398 | (unique, 0x1000087f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000087f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x6a3398 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 390 | 0x6a3398 | (register, 0x4000, 8) = cast((unique, 0x1000087f, 8)) | (register, 0x4000, 8) | (unique, 0x1000087f, 8) | inferred |
| 391 | 0x6a339c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 392 | 0x6a33a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6a33a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a33b0, 1) |  | (ram, 0x6a33b0, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x6a33a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 395 | 0x6a33a8 | (unique, 0x10000887, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000887, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 396 | 0x6a33a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x6a33a8 | (unique, 0xc200, 8) = cast((unique, 0x10000887, 8)) | (unique, 0xc200, 8) | (unique, 0x10000887, 8) | inferred |
| 398 | 0x6a33ac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 399 | 0x6a33b0 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 400 | 0x6a33b4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 401 | 0x6a33b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 402 | 0x6a33b8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 403 | 0x6a33bc | *((unique, 0x1000088f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088f, 8), (const, 0xffffffff, 4) | exact |
| 404 | 0x6a33bc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 405 | 0x6a33bc | (unique, 0x1000088f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000088f, 8) | (unique, 0xc000, 8) | inferred |
| 406 | 0x6a33c0 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6a33c0 | if ((unique, 0x31400, 1)) goto (ram, 0x6a3390, 1) |  | (ram, 0x6a3390, 1), (unique, 0x31400, 1) | inferred |
| 408 | 0x6a33c4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 409 | 0x6a33c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 410 | 0x6a33cc | if ((register, 0x108, 1)) goto (ram, 0x6a336c, 1) |  | (ram, 0x6a336c, 1), (register, 0x108, 1) | inferred |
| 411 | 0x6a33d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x6a33d4 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 413 | 0x6a33d4 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 414 | 0x6a33d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | inferred |
| 415 | 0x6a33dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000837, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000837, 4) | inferred |
| 416 | 0x6a33dc | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 417 | 0x6a33dc | (unique, 0x10000837, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000837, 4) | (unique, 0x48f00, 4) | inferred |
| 418 | 0x6a33e0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 419 | 0x6a33e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x6a33e8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 421 | 0x6a33e8 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 422 | 0x6a33e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 423 | 0x6a33ec | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 424 | 0x6a33ec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 425 | 0x6a33f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x6a33f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 427 | 0x6a33f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 428 | 0x6a33f8 | if ((register, 0x108, 1)) goto (ram, 0x6a3440, 1) |  | (ram, 0x6a3440, 1), (register, 0x108, 1) | inferred |
| 429 | 0x6a33fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x6a33fc | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 431 | 0x6a33fc | (unique, 0x1000054f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000054f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 432 | 0x6a33fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054f, 8), (const, 0x4, 8) | inferred |
| 433 | 0x6a3404 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000083b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000083b, 4) | inferred |
| 434 | 0x6a3404 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3440, 1) |  | (ram, 0x6a3440, 1), (unique, 0x2400, 1) | inferred |
| 435 | 0x6a3404 | (unique, 0x1000083b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000083b, 4) | (unique, 0x48f00, 4) | inferred |
| 436 | 0x6a3408 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 437 | 0x6a340c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6a340c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 439 | 0x6a340c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x6a340c | (unique, 0x1000055f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000055f, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 441 | 0x6a340c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 442 | 0x6a3410 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6a3410 | (unique, 0x10000847, 8) = (unique, 0x1000083f, 8) + (register, 0x40d0, 8) | (unique, 0x10000847, 8) | (unique, 0x1000083f, 8), (register, 0x40d0, 8) | exact |
| 444 | 0x6a3410 | (unique, 0x1000083f, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0x1000083f, 8) | (unique, 0x1000056f, 8) | inferred |
| 445 | 0x6a3410 | (unique, 0x24100, 8) = cast((unique, 0x10000847, 8)) | (unique, 0x24100, 8) | (unique, 0x10000847, 8) | inferred |
| 446 | 0x6a3414 | (unique, 0x1000084f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000084f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x6a3414 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 448 | 0x6a3414 | (register, 0x4000, 8) = cast((unique, 0x1000084f, 8)) | (register, 0x4000, 8) | (unique, 0x1000084f, 8) | inferred |
| 449 | 0x6a3418 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 450 | 0x6a341c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6a341c | if ((unique, 0x31600, 1)) goto (ram, 0x6a342c, 1) |  | (ram, 0x6a342c, 1), (unique, 0x31600, 1) | inferred |
| 452 | 0x6a3420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 453 | 0x6a3424 | (unique, 0x10000857, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000857, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 454 | 0x6a3424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x6a3424 | (unique, 0xc200, 8) = cast((unique, 0x10000857, 8)) | (unique, 0xc200, 8) | (unique, 0x10000857, 8) | inferred |
| 456 | 0x6a3428 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 457 | 0x6a342c | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 458 | 0x6a3430 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 459 | 0x6a3434 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 460 | 0x6a3434 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 461 | 0x6a3438 | *((unique, 0x1000085f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085f, 8), (const, 0xffffffff, 4) | exact |
| 462 | 0x6a3438 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 463 | 0x6a3438 | (unique, 0x1000085f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000085f, 8) | (unique, 0xc000, 8) | inferred |
| 464 | 0x6a343c | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6a343c | if ((unique, 0x31400, 1)) goto (ram, 0x6a340c, 1) |  | (ram, 0x6a340c, 1), (unique, 0x31400, 1) | inferred |
| 466 | 0x6a3440 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 467 | 0x6a3444 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 468 | 0x6a3448 | if ((register, 0x108, 1)) goto (ram, 0x6a33e8, 1) |  | (ram, 0x6a33e8, 1), (register, 0x108, 1) | inferred |
| 469 | 0x6a3450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x6a3450 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 471 | 0x6a3450 | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 472 | 0x6a3450 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000597, 8), (const, 0x4, 8) | inferred |
| 473 | 0x6a3458 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000807, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000807, 4) | inferred |
| 474 | 0x6a3458 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3544, 1) |  | (ram, 0x6a3544, 1), (unique, 0x2400, 1) | inferred |
| 475 | 0x6a3458 | (unique, 0x10000807, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000807, 4) | (unique, 0x48f00, 4) | inferred |
| 476 | 0x6a345c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 477 | 0x6a3464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x6a3464 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 479 | 0x6a3464 | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 480 | 0x6a3464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a7, 8), (const, 0x8, 8) | inferred |
| 481 | 0x6a3468 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 482 | 0x6a3468 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 483 | 0x6a346c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x6a346c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 485 | 0x6a3470 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 486 | 0x6a3474 | if ((register, 0x108, 1)) goto (ram, 0x6a34bc, 1) |  | (ram, 0x6a34bc, 1), (register, 0x108, 1) | inferred |
| 487 | 0x6a3478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x6a3478 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 489 | 0x6a3478 | (unique, 0x100005c7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100005c7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 490 | 0x6a3478 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c7, 8), (const, 0x4, 8) | inferred |
| 491 | 0x6a3480 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000080b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000080b, 4) | inferred |
| 492 | 0x6a3480 | if ((unique, 0x2400, 1)) goto (ram, 0x6a34bc, 1) |  | (ram, 0x6a34bc, 1), (unique, 0x2400, 1) | inferred |
| 493 | 0x6a3480 | (unique, 0x1000080b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000080b, 4) | (unique, 0x48f00, 4) | inferred |
| 494 | 0x6a3484 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 495 | 0x6a3488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6a3488 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 497 | 0x6a3488 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 498 | 0x6a3488 | (unique, 0x100005d7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x100005d7, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 499 | 0x6a3488 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d7, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x6a302c\n0x6a306c"]
    BB1["Block 1\n0x6a34cc\n0x6a34d4"]
    BB2["Block 2\n0x6a34d8\n0x6a34dc"]
    BB3["Block 3\n0x6a34e0\n0x6a34f0"]
    BB4["Block 4\n0x6a34f4\n0x6a34fc"]
    BB5["Block 5\n0x6a3500\n0x6a3500"]
    BB6["Block 6\n0x6a3504\n0x6a3514"]
    BB7["Block 7\n0x6a3518\n0x6a3520"]
    BB8["Block 8\n0x6a3524\n0x6a3534"]
    BB9["Block 9\n0x6a3538\n0x6a3540"]
    BB10["Block 10\n0x6a3450\n0x6a3458"]
    BB11["Block 11\n0x6a345c\n0x6a3460"]
    BB12["Block 12\n0x6a3464\n0x6a3474"]
    BB13["Block 13\n0x6a3478\n0x6a3480"]
    BB14["Block 14\n0x6a3484\n0x6a3484"]
    BB15["Block 15\n0x6a3488\n0x6a3498"]
    BB16["Block 16\n0x6a349c\n0x6a34a4"]
    BB17["Block 17\n0x6a34a8\n0x6a34b8"]
    BB18["Block 18\n0x6a34bc\n0x6a34c4"]
    BB19["Block 19\n0x6a33d4\n0x6a33dc"]
    BB20["Block 20\n0x6a33e0\n0x6a33e4"]
    BB21["Block 21\n0x6a33e8\n0x6a33f8"]
    BB22["Block 22\n0x6a33fc\n0x6a3404"]
    BB23["Block 23\n0x6a3408\n0x6a3408"]
    BB24["Block 24\n0x6a340c\n0x6a341c"]
    BB25["Block 25\n0x6a3420\n0x6a3428"]
    BB26["Block 26\n0x6a342c\n0x6a343c"]
    BB27["Block 27\n0x6a3440\n0x6a3448"]
    BB28["Block 28\n0x6a3358\n0x6a3360"]
    BB29["Block 29\n0x6a3364\n0x6a3368"]
    BB30["Block 30\n0x6a336c\n0x6a337c"]
    BB31["Block 31\n0x6a3380\n0x6a3388"]
    BB32["Block 32\n0x6a338c\n0x6a338c"]
    BB33["Block 33\n0x6a3390\n0x6a33a0"]
    BB34["Block 34\n0x6a33a4\n0x6a33ac"]
    BB35["Block 35\n0x6a33b0\n0x6a33c0"]
    BB36["Block 36\n0x6a33c4\n0x6a33cc"]
    BB37["Block 37\n0x6a32dc\n0x6a32e4"]
    BB38["Block 38\n0x6a32e8\n0x6a32ec"]
    BB39["Block 39\n0x6a32f0\n0x6a3300"]
    BB40["Block 40\n0x6a3304\n0x6a330c"]
    BB41["Block 41\n0x6a3310\n0x6a3310"]
    BB42["Block 42\n0x6a3314\n0x6a3324"]
    BB43["Block 43\n0x6a3328\n0x6a3330"]
    BB44["Block 44\n0x6a3334\n0x6a3344"]
    BB45["Block 45\n0x6a3348\n0x6a3350"]
    BB46["Block 46\n0x6a3260\n0x6a3268"]
    BB47["Block 47\n0x6a326c\n0x6a3270"]
    BB48["Block 48\n0x6a3274\n0x6a3284"]
    BB49["Block 49\n0x6a3288\n0x6a3290"]
    BB50["Block 50\n0x6a3294\n0x6a3294"]
    BB51["Block 51\n0x6a3298\n0x6a32a8"]
    BB52["Block 52\n0x6a32ac\n0x6a32b4"]
    BB53["Block 53\n0x6a32b8\n0x6a32c8"]
    BB54["Block 54\n0x6a32cc\n0x6a32d4"]
    BB55["Block 55\n0x6a31e4\n0x6a31ec"]
    BB56["Block 56\n0x6a31f0\n0x6a31f4"]
    BB57["Block 57\n0x6a31f8\n0x6a3208"]
    BB58["Block 58\n0x6a320c\n0x6a3214"]
    BB59["Block 59\n0x6a3218\n0x6a3218"]
    BB60["Block 60\n0x6a321c\n0x6a322c"]
    BB61["Block 61\n0x6a3230\n0x6a3238"]
    BB62["Block 62\n0x6a323c\n0x6a324c"]
    BB63["Block 63\n0x6a3250\n0x6a3258"]
    BB64["Block 64\n0x6a3168\n0x6a3170"]
    BB65["Block 65\n0x6a3174\n0x6a3178"]
    BB66["Block 66\n0x6a317c\n0x6a318c"]
    BB67["Block 67\n0x6a3190\n0x6a3198"]
    BB68["Block 68\n0x6a319c\n0x6a319c"]
    BB69["Block 69\n0x6a31a0\n0x6a31b0"]
    BB70["Block 70\n0x6a31b4\n0x6a31bc"]
    BB71["Block 71\n0x6a31c0\n0x6a31d0"]
    BB72["Block 72\n0x6a31d4\n0x6a31dc"]
    BB73["Block 73\n0x6a30ec\n0x6a30f4"]
    BB74["Block 74\n0x6a30f8\n0x6a30fc"]
    BB75["Block 75\n0x6a3100\n0x6a3110"]
    BB76["Block 76\n0x6a3114\n0x6a311c"]
    BB77["Block 77\n0x6a3120\n0x6a3120"]
    BB78["Block 78\n0x6a3124\n0x6a3134"]
    BB79["Block 79\n0x6a3138\n0x6a3140"]
    BB80["Block 80\n0x6a3144\n0x6a3154"]
    BB81["Block 81\n0x6a3158\n0x6a3160"]
    BB82["Block 82\n0x6a3070\n0x6a3078"]
    BB83["Block 83\n0x6a307c\n0x6a3080"]
    BB84["Block 84\n0x6a3084\n0x6a3094"]
    BB85["Block 85\n0x6a3098\n0x6a30a0"]
    BB86["Block 86\n0x6a30a4\n0x6a30a4"]
    BB87["Block 87\n0x6a30a8\n0x6a30b8"]
    BB88["Block 88\n0x6a30bc\n0x6a30c4"]
    BB89["Block 89\n0x6a30c8\n0x6a30d8"]
    BB90["Block 90\n0x6a30dc\n0x6a30e4"]
    BB91["Block 91\n0x6a3544\n0x6a3560"]
    BB0 -->|"switch case"| BB82
    BB0 -->|"switch case"| BB73
    BB0 -->|"switch case"| BB64
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB91
    BB1 -->|"branch false"| BB91
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB91
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB91
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB91
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB91
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB91
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB91
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB91
    BB36 -->|"branch true"| BB30
    BB37 -->|"branch false"| BB91
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB91
    BB45 -->|"branch true"| BB39
    BB46 -->|"branch false"| BB91
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB91
    BB54 -->|"branch true"| BB48
    BB55 -->|"branch false"| BB91
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB60
    BB63 -->|"branch false"| BB91
    BB63 -->|"branch true"| BB57
    BB64 -->|"branch false"| BB91
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB69
    BB72 -->|"branch false"| BB91
    BB72 -->|"branch true"| BB66
    BB73 -->|"branch false"| BB91
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB81
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB78
    BB81 -->|"branch false"| BB91
    BB81 -->|"branch true"| BB75
    BB82 -->|"branch false"| BB91
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB90
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB87
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a302c | 0x6a306c | 0 | 11 |
| 1 | 0x6a34cc | 0x6a34d4 | 1 | 2 |
| 2 | 0x6a34d8 | 0x6a34dc | 1 | 1 |
| 3 | 0x6a34e0 | 0x6a34f0 | 2 | 2 |
| 4 | 0x6a34f4 | 0x6a34fc | 1 | 2 |
| 5 | 0x6a3500 | 0x6a3500 | 1 | 1 |
| 6 | 0x6a3504 | 0x6a3514 | 2 | 2 |
| 7 | 0x6a3518 | 0x6a3520 | 1 | 1 |
| 8 | 0x6a3524 | 0x6a3534 | 2 | 2 |
| 9 | 0x6a3538 | 0x6a3540 | 3 | 2 |
| 10 | 0x6a3450 | 0x6a3458 | 1 | 2 |
| 11 | 0x6a345c | 0x6a3460 | 1 | 1 |
| 12 | 0x6a3464 | 0x6a3474 | 2 | 2 |
| 13 | 0x6a3478 | 0x6a3480 | 1 | 2 |
| 14 | 0x6a3484 | 0x6a3484 | 1 | 1 |
| 15 | 0x6a3488 | 0x6a3498 | 2 | 2 |
| 16 | 0x6a349c | 0x6a34a4 | 1 | 1 |
| 17 | 0x6a34a8 | 0x6a34b8 | 2 | 2 |
| 18 | 0x6a34bc | 0x6a34c4 | 3 | 2 |
| 19 | 0x6a33d4 | 0x6a33dc | 1 | 2 |
| 20 | 0x6a33e0 | 0x6a33e4 | 1 | 1 |
| 21 | 0x6a33e8 | 0x6a33f8 | 2 | 2 |
| 22 | 0x6a33fc | 0x6a3404 | 1 | 2 |
| 23 | 0x6a3408 | 0x6a3408 | 1 | 1 |
| 24 | 0x6a340c | 0x6a341c | 2 | 2 |
| 25 | 0x6a3420 | 0x6a3428 | 1 | 1 |
| 26 | 0x6a342c | 0x6a343c | 2 | 2 |
| 27 | 0x6a3440 | 0x6a3448 | 3 | 2 |
| 28 | 0x6a3358 | 0x6a3360 | 1 | 2 |
| 29 | 0x6a3364 | 0x6a3368 | 1 | 1 |
| 30 | 0x6a336c | 0x6a337c | 2 | 2 |
| 31 | 0x6a3380 | 0x6a3388 | 1 | 2 |
| 32 | 0x6a338c | 0x6a338c | 1 | 1 |
| 33 | 0x6a3390 | 0x6a33a0 | 2 | 2 |
| 34 | 0x6a33a4 | 0x6a33ac | 1 | 1 |
| 35 | 0x6a33b0 | 0x6a33c0 | 2 | 2 |
| 36 | 0x6a33c4 | 0x6a33cc | 3 | 2 |
| 37 | 0x6a32dc | 0x6a32e4 | 1 | 2 |
| 38 | 0x6a32e8 | 0x6a32ec | 1 | 1 |
| 39 | 0x6a32f0 | 0x6a3300 | 2 | 2 |
| 40 | 0x6a3304 | 0x6a330c | 1 | 2 |
| 41 | 0x6a3310 | 0x6a3310 | 1 | 1 |
| 42 | 0x6a3314 | 0x6a3324 | 2 | 2 |
| 43 | 0x6a3328 | 0x6a3330 | 1 | 1 |
| 44 | 0x6a3334 | 0x6a3344 | 2 | 2 |
| 45 | 0x6a3348 | 0x6a3350 | 3 | 2 |
| 46 | 0x6a3260 | 0x6a3268 | 1 | 2 |
| 47 | 0x6a326c | 0x6a3270 | 1 | 1 |
| 48 | 0x6a3274 | 0x6a3284 | 2 | 2 |
| 49 | 0x6a3288 | 0x6a3290 | 1 | 2 |
| 50 | 0x6a3294 | 0x6a3294 | 1 | 1 |
| 51 | 0x6a3298 | 0x6a32a8 | 2 | 2 |
| 52 | 0x6a32ac | 0x6a32b4 | 1 | 1 |
| 53 | 0x6a32b8 | 0x6a32c8 | 2 | 2 |
| 54 | 0x6a32cc | 0x6a32d4 | 3 | 2 |
| 55 | 0x6a31e4 | 0x6a31ec | 1 | 2 |
| 56 | 0x6a31f0 | 0x6a31f4 | 1 | 1 |
| 57 | 0x6a31f8 | 0x6a3208 | 2 | 2 |
| 58 | 0x6a320c | 0x6a3214 | 1 | 2 |
| 59 | 0x6a3218 | 0x6a3218 | 1 | 1 |
| 60 | 0x6a321c | 0x6a322c | 2 | 2 |
| 61 | 0x6a3230 | 0x6a3238 | 1 | 1 |
| 62 | 0x6a323c | 0x6a324c | 2 | 2 |
| 63 | 0x6a3250 | 0x6a3258 | 3 | 2 |
| 64 | 0x6a3168 | 0x6a3170 | 1 | 2 |
| 65 | 0x6a3174 | 0x6a3178 | 1 | 1 |
| 66 | 0x6a317c | 0x6a318c | 2 | 2 |
| 67 | 0x6a3190 | 0x6a3198 | 1 | 2 |
| 68 | 0x6a319c | 0x6a319c | 1 | 1 |
| 69 | 0x6a31a0 | 0x6a31b0 | 2 | 2 |
| 70 | 0x6a31b4 | 0x6a31bc | 1 | 1 |
| 71 | 0x6a31c0 | 0x6a31d0 | 2 | 2 |
| 72 | 0x6a31d4 | 0x6a31dc | 3 | 2 |
| 73 | 0x6a30ec | 0x6a30f4 | 1 | 2 |
| 74 | 0x6a30f8 | 0x6a30fc | 1 | 1 |
| 75 | 0x6a3100 | 0x6a3110 | 2 | 2 |
| 76 | 0x6a3114 | 0x6a311c | 1 | 2 |
| 77 | 0x6a3120 | 0x6a3120 | 1 | 1 |
| 78 | 0x6a3124 | 0x6a3134 | 2 | 2 |
| 79 | 0x6a3138 | 0x6a3140 | 1 | 1 |
| 80 | 0x6a3144 | 0x6a3154 | 2 | 2 |
| 81 | 0x6a3158 | 0x6a3160 | 3 | 2 |
| 82 | 0x6a3070 | 0x6a3078 | 1 | 2 |
| 83 | 0x6a307c | 0x6a3080 | 1 | 1 |
| 84 | 0x6a3084 | 0x6a3094 | 2 | 2 |
| 85 | 0x6a3098 | 0x6a30a0 | 1 | 2 |
| 86 | 0x6a30a4 | 0x6a30a4 | 1 | 1 |
| 87 | 0x6a30a8 | 0x6a30b8 | 2 | 2 |
| 88 | 0x6a30bc | 0x6a30c4 | 1 | 1 |
| 89 | 0x6a30c8 | 0x6a30d8 | 2 | 2 |
| 90 | 0x6a30dc | 0x6a30e4 | 3 | 2 |
| 91 | 0x6a3544 | 0x6a3560 | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 103 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x6a302c\n0x6a305b"]
    BB1["Block 1\n0x6a305c\n0x6a306b"]
    BB2["Block 2\n0x6a306c\n0x6a306f"]
    BB3["Block 3\n0x6a3070\n0x6a307b"]
    BB4["Block 4\n0x6a307c\n0x6a3083"]
    BB5["Block 5\n0x6a3084\n0x6a3097"]
    BB6["Block 6\n0x6a3098\n0x6a30a3"]
    BB7["Block 7\n0x6a30a4\n0x6a30a7"]
    BB8["Block 8\n0x6a30a8\n0x6a30bb"]
    BB9["Block 9\n0x6a30bc\n0x6a30c7"]
    BB10["Block 10\n0x6a30c8\n0x6a30db"]
    BB11["Block 11\n0x6a30dc\n0x6a30e7"]
    BB12["Block 12\n0x6a30e8\n0x6a30eb"]
    BB13["Block 13\n0x6a30ec\n0x6a30f7"]
    BB14["Block 14\n0x6a30f8\n0x6a30ff"]
    BB15["Block 15\n0x6a3100\n0x6a3113"]
    BB16["Block 16\n0x6a3114\n0x6a311f"]
    BB17["Block 17\n0x6a3120\n0x6a3123"]
    BB18["Block 18\n0x6a3124\n0x6a3137"]
    BB19["Block 19\n0x6a3138\n0x6a3143"]
    BB20["Block 20\n0x6a3144\n0x6a3157"]
    BB21["Block 21\n0x6a3158\n0x6a3163"]
    BB22["Block 22\n0x6a3164\n0x6a3167"]
    BB23["Block 23\n0x6a3168\n0x6a3173"]
    BB24["Block 24\n0x6a3174\n0x6a317b"]
    BB25["Block 25\n0x6a317c\n0x6a318f"]
    BB26["Block 26\n0x6a3190\n0x6a319b"]
    BB27["Block 27\n0x6a319c\n0x6a319f"]
    BB28["Block 28\n0x6a31a0\n0x6a31b3"]
    BB29["Block 29\n0x6a31b4\n0x6a31bf"]
    BB30["Block 30\n0x6a31c0\n0x6a31d3"]
    BB31["Block 31\n0x6a31d4\n0x6a31df"]
    BB32["Block 32\n0x6a31e0\n0x6a31e3"]
    BB33["Block 33\n0x6a31e4\n0x6a31ef"]
    BB34["Block 34\n0x6a31f0\n0x6a31f7"]
    BB35["Block 35\n0x6a31f8\n0x6a320b"]
    BB36["Block 36\n0x6a320c\n0x6a3217"]
    BB37["Block 37\n0x6a3218\n0x6a321b"]
    BB38["Block 38\n0x6a321c\n0x6a322f"]
    BB39["Block 39\n0x6a3230\n0x6a323b"]
    BB40["Block 40\n0x6a323c\n0x6a324f"]
    BB41["Block 41\n0x6a3250\n0x6a325b"]
    BB42["Block 42\n0x6a325c\n0x6a325f"]
    BB43["Block 43\n0x6a3260\n0x6a326b"]
    BB44["Block 44\n0x6a326c\n0x6a3273"]
    BB45["Block 45\n0x6a3274\n0x6a3287"]
    BB46["Block 46\n0x6a3288\n0x6a3293"]
    BB47["Block 47\n0x6a3294\n0x6a3297"]
    BB48["Block 48\n0x6a3298\n0x6a32ab"]
    BB49["Block 49\n0x6a32ac\n0x6a32b7"]
    BB50["Block 50\n0x6a32b8\n0x6a32cb"]
    BB51["Block 51\n0x6a32cc\n0x6a32d7"]
    BB52["Block 52\n0x6a32d8\n0x6a32db"]
    BB53["Block 53\n0x6a32dc\n0x6a32e7"]
    BB54["Block 54\n0x6a32e8\n0x6a32ef"]
    BB55["Block 55\n0x6a32f0\n0x6a3303"]
    BB56["Block 56\n0x6a3304\n0x6a330f"]
    BB57["Block 57\n0x6a3310\n0x6a3313"]
    BB58["Block 58\n0x6a3314\n0x6a3327"]
    BB59["Block 59\n0x6a3328\n0x6a3333"]
    BB60["Block 60\n0x6a3334\n0x6a3347"]
    BB61["Block 61\n0x6a3348\n0x6a3353"]
    BB62["Block 62\n0x6a3354\n0x6a3357"]
    BB63["Block 63\n0x6a3358\n0x6a3363"]
    BB64["Block 64\n0x6a3364\n0x6a336b"]
    BB65["Block 65\n0x6a336c\n0x6a337f"]
    BB66["Block 66\n0x6a3380\n0x6a338b"]
    BB67["Block 67\n0x6a338c\n0x6a338f"]
    BB68["Block 68\n0x6a3390\n0x6a33a3"]
    BB69["Block 69\n0x6a33a4\n0x6a33af"]
    BB70["Block 70\n0x6a33b0\n0x6a33c3"]
    BB71["Block 71\n0x6a33c4\n0x6a33cf"]
    BB72["Block 72\n0x6a33d0\n0x6a33d3"]
    BB73["Block 73\n0x6a33d4\n0x6a33df"]
    BB74["Block 74\n0x6a33e0\n0x6a33e7"]
    BB75["Block 75\n0x6a33e8\n0x6a33fb"]
    BB76["Block 76\n0x6a33fc\n0x6a3407"]
    BB77["Block 77\n0x6a3408\n0x6a340b"]
    BB78["Block 78\n0x6a340c\n0x6a341f"]
    BB79["Block 79\n0x6a3420\n0x6a342b"]
    BB80["Block 80\n0x6a342c\n0x6a343f"]
    BB81["Block 81\n0x6a3440\n0x6a344b"]
    BB82["Block 82\n0x6a344c\n0x6a344f"]
    BB83["Block 83\n0x6a3450\n0x6a345b"]
    BB84["Block 84\n0x6a345c\n0x6a3463"]
    BB85["Block 85\n0x6a3464\n0x6a3477"]
    BB86["Block 86\n0x6a3478\n0x6a3483"]
    BB87["Block 87\n0x6a3484\n0x6a3487"]
    BB88["Block 88\n0x6a3488\n0x6a349b"]
    BB89["Block 89\n0x6a349c\n0x6a34a7"]
    BB90["Block 90\n0x6a34a8\n0x6a34bb"]
    BB91["Block 91\n0x6a34bc\n0x6a34c7"]
    BB92["Block 92\n0x6a34c8\n0x6a34cb"]
    BB93["Block 93\n0x6a34cc\n0x6a34d7"]
    BB94["Block 94\n0x6a34d8\n0x6a34df"]
    BB95["Block 95\n0x6a34e0\n0x6a34f3"]
    BB96["Block 96\n0x6a34f4\n0x6a34ff"]
    BB97["Block 97\n0x6a3500\n0x6a3503"]
    BB98["Block 98\n0x6a3504\n0x6a3517"]
    BB99["Block 99\n0x6a3518\n0x6a3523"]
    BB100["Block 100\n0x6a3524\n0x6a3537"]
    BB101["Block 101\n0x6a3538\n0x6a3543"]
    BB102["Block 102\n0x6a3544\n0x6a3563"]
    BB0 -->|"CONDITIONAL JUMP"| BB102
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB73
    BB2 -->|"COMPUTED JUMP"| BB83
    BB2 -->|"COMPUTED JUMP"| BB93
    BB3 -->|"CONDITIONAL JUMP"| BB102
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB102
    BB13 -->|"CONDITIONAL JUMP"| BB102
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB102
    BB23 -->|"CONDITIONAL JUMP"| BB102
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB25
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB102
    BB33 -->|"CONDITIONAL JUMP"| BB102
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB38
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB35
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB102
    BB43 -->|"CONDITIONAL JUMP"| BB102
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB48
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB45
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB102
    BB53 -->|"CONDITIONAL JUMP"| BB102
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB58
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB55
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB102
    BB63 -->|"CONDITIONAL JUMP"| BB102
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB71
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB68
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB65
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB102
    BB73 -->|"CONDITIONAL JUMP"| BB102
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB81
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB78
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB75
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB102
    BB83 -->|"CONDITIONAL JUMP"| BB102
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB91
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB91
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB88
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB85
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB102
    BB93 -->|"CONDITIONAL JUMP"| BB102
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB101
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB101
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB98
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB95
    BB101 -->|"FALL THROUGH"| BB102
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a302c | 0x6a305b | 12 |
| 1 | 0x6a305c | 0x6a306b | 4 |
| 2 | 0x6a306c | 0x6a306f | 1 |
| 3 | 0x6a3070 | 0x6a307b | 3 |
| 4 | 0x6a307c | 0x6a3083 | 2 |
| 5 | 0x6a3084 | 0x6a3097 | 5 |
| 6 | 0x6a3098 | 0x6a30a3 | 3 |
| 7 | 0x6a30a4 | 0x6a30a7 | 1 |
| 8 | 0x6a30a8 | 0x6a30bb | 5 |
| 9 | 0x6a30bc | 0x6a30c7 | 3 |
| 10 | 0x6a30c8 | 0x6a30db | 5 |
| 11 | 0x6a30dc | 0x6a30e7 | 3 |
| 12 | 0x6a30e8 | 0x6a30eb | 1 |
| 13 | 0x6a30ec | 0x6a30f7 | 3 |
| 14 | 0x6a30f8 | 0x6a30ff | 2 |
| 15 | 0x6a3100 | 0x6a3113 | 5 |
| 16 | 0x6a3114 | 0x6a311f | 3 |
| 17 | 0x6a3120 | 0x6a3123 | 1 |
| 18 | 0x6a3124 | 0x6a3137 | 5 |
| 19 | 0x6a3138 | 0x6a3143 | 3 |
| 20 | 0x6a3144 | 0x6a3157 | 5 |
| 21 | 0x6a3158 | 0x6a3163 | 3 |
| 22 | 0x6a3164 | 0x6a3167 | 1 |
| 23 | 0x6a3168 | 0x6a3173 | 3 |
| 24 | 0x6a3174 | 0x6a317b | 2 |
| 25 | 0x6a317c | 0x6a318f | 5 |
| 26 | 0x6a3190 | 0x6a319b | 3 |
| 27 | 0x6a319c | 0x6a319f | 1 |
| 28 | 0x6a31a0 | 0x6a31b3 | 5 |
| 29 | 0x6a31b4 | 0x6a31bf | 3 |
| 30 | 0x6a31c0 | 0x6a31d3 | 5 |
| 31 | 0x6a31d4 | 0x6a31df | 3 |
| 32 | 0x6a31e0 | 0x6a31e3 | 1 |
| 33 | 0x6a31e4 | 0x6a31ef | 3 |
| 34 | 0x6a31f0 | 0x6a31f7 | 2 |
| 35 | 0x6a31f8 | 0x6a320b | 5 |
| 36 | 0x6a320c | 0x6a3217 | 3 |
| 37 | 0x6a3218 | 0x6a321b | 1 |
| 38 | 0x6a321c | 0x6a322f | 5 |
| 39 | 0x6a3230 | 0x6a323b | 3 |
| 40 | 0x6a323c | 0x6a324f | 5 |
| 41 | 0x6a3250 | 0x6a325b | 3 |
| 42 | 0x6a325c | 0x6a325f | 1 |
| 43 | 0x6a3260 | 0x6a326b | 3 |
| 44 | 0x6a326c | 0x6a3273 | 2 |
| 45 | 0x6a3274 | 0x6a3287 | 5 |
| 46 | 0x6a3288 | 0x6a3293 | 3 |
| 47 | 0x6a3294 | 0x6a3297 | 1 |
| 48 | 0x6a3298 | 0x6a32ab | 5 |
| 49 | 0x6a32ac | 0x6a32b7 | 3 |
| 50 | 0x6a32b8 | 0x6a32cb | 5 |
| 51 | 0x6a32cc | 0x6a32d7 | 3 |
| 52 | 0x6a32d8 | 0x6a32db | 1 |
| 53 | 0x6a32dc | 0x6a32e7 | 3 |
| 54 | 0x6a32e8 | 0x6a32ef | 2 |
| 55 | 0x6a32f0 | 0x6a3303 | 5 |
| 56 | 0x6a3304 | 0x6a330f | 3 |
| 57 | 0x6a3310 | 0x6a3313 | 1 |
| 58 | 0x6a3314 | 0x6a3327 | 5 |
| 59 | 0x6a3328 | 0x6a3333 | 3 |
| 60 | 0x6a3334 | 0x6a3347 | 5 |
| 61 | 0x6a3348 | 0x6a3353 | 3 |
| 62 | 0x6a3354 | 0x6a3357 | 1 |
| 63 | 0x6a3358 | 0x6a3363 | 3 |
| 64 | 0x6a3364 | 0x6a336b | 2 |
| 65 | 0x6a336c | 0x6a337f | 5 |
| 66 | 0x6a3380 | 0x6a338b | 3 |
| 67 | 0x6a338c | 0x6a338f | 1 |
| 68 | 0x6a3390 | 0x6a33a3 | 5 |
| 69 | 0x6a33a4 | 0x6a33af | 3 |
| 70 | 0x6a33b0 | 0x6a33c3 | 5 |
| 71 | 0x6a33c4 | 0x6a33cf | 3 |
| 72 | 0x6a33d0 | 0x6a33d3 | 1 |
| 73 | 0x6a33d4 | 0x6a33df | 3 |
| 74 | 0x6a33e0 | 0x6a33e7 | 2 |
| 75 | 0x6a33e8 | 0x6a33fb | 5 |
| 76 | 0x6a33fc | 0x6a3407 | 3 |
| 77 | 0x6a3408 | 0x6a340b | 1 |
| 78 | 0x6a340c | 0x6a341f | 5 |
| 79 | 0x6a3420 | 0x6a342b | 3 |
| 80 | 0x6a342c | 0x6a343f | 5 |
| 81 | 0x6a3440 | 0x6a344b | 3 |
| 82 | 0x6a344c | 0x6a344f | 1 |
| 83 | 0x6a3450 | 0x6a345b | 3 |
| 84 | 0x6a345c | 0x6a3463 | 2 |
| 85 | 0x6a3464 | 0x6a3477 | 5 |
| 86 | 0x6a3478 | 0x6a3483 | 3 |
| 87 | 0x6a3484 | 0x6a3487 | 1 |
| 88 | 0x6a3488 | 0x6a349b | 5 |
| 89 | 0x6a349c | 0x6a34a7 | 3 |
| 90 | 0x6a34a8 | 0x6a34bb | 5 |
| 91 | 0x6a34bc | 0x6a34c7 | 3 |
| 92 | 0x6a34c8 | 0x6a34cb | 1 |
| 93 | 0x6a34cc | 0x6a34d7 | 3 |
| 94 | 0x6a34d8 | 0x6a34df | 2 |
| 95 | 0x6a34e0 | 0x6a34f3 | 5 |
| 96 | 0x6a34f4 | 0x6a34ff | 3 |
| 97 | 0x6a3500 | 0x6a3503 | 1 |
| 98 | 0x6a3504 | 0x6a3517 | 5 |
| 99 | 0x6a3518 | 0x6a3523 | 3 |
| 100 | 0x6a3524 | 0x6a3537 | 5 |
| 101 | 0x6a3538 | 0x6a3543 | 3 |
| 102 | 0x6a3544 | 0x6a3563 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 21 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 30 | 36 |
| 0 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 39 | 45 |
| 0 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 48 | 54 |
| 0 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 57 | 63 |
| 0 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 66 | 72 |
| 0 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 75 | 81 |
| 0 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 84 | 90 |
| 0 | 91 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 11 | 0..10 | 82, 73, 64, 55, 46, 37, 28, 19, 10, 1, 91 | out_edges=11 |
| jump_table_candidate | 0 | 0x6a306c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100009af, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000097f, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000094f, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000091f, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100008ef, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100008bf, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000088f, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveEffect["RemoveEffect"]
    RemoveEffect_caller["RemoveEffect"]
    RemoveEffect_caller --> RemoveEffect
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveEffect` | `CPedAttractorManager` | `0x31ea60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a30c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3140` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a31bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3238` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a32b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3330` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a33ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3428` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a34a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3520` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405e0` | — | — | DATA | No | Yes |
| `0x31ea6c` | CPedAttractorManager::RemoveEffect | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d030` | — | — | INDIRECTION | No | Yes |
| `0x8e3660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedAttractorManager::RemoveEffect | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

