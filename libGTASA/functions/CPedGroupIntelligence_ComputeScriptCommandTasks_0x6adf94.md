# Function: `ComputeScriptCommandTasks`

> **Qualified Name:** `CPedGroupIntelligence::ComputeScriptCommandTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adf94` |
| **Signature** | `void ComputeScriptCommandTasks(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x6adf94` .. `0x6ae263` |

## Function Metadata

**Comment:**

PedGroup.cpp:1366
DWARF DIE: db1566
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeScriptCommandTasks(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6adf94
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ComputeScriptCommandTasks(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 | undefined1
 * TYPE: CTask * | CTask
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long * | long
 * TYPE: CTask *[2] | CTask *[2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1366
   DWARF DIE: db1566
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeScriptCommandTasks(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::ComputeScriptCommandTasks(CPedGroupIntelligence *this)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  CPed **ppCVar5;
  CPed *pCVar6;
  CTask *pCVar7;
  CPed *local_130;
  CTask *apCStack_128 [2];
  byte local_118;
  CPed *local_110;
  CTask *pCStack_108;
  ulonglong local_100;
  byte local_f8;
  CPed *local_f0;
  CTask *pCStack_e8;
  ulonglong local_e0;
  byte local_d8;
  CPed *local_d0;
  CTask *pCStack_c8;
  ulonglong local_c0;
  byte local_b8;
  CPed *local_b0;
  CTask *pCStack_a8;
  ulonglong local_a0;
  byte local_98;
  CPed *local_90;
  CTask *pCStack_88;
  ulonglong local_80;
  byte local_78;
  CPed *local_70;
  CTask *pCStack_68;
  ulonglong local_60;
  byte local_58;
  CPed *local_50;
  CTask *pCStack_48;
  ulonglong local_40;
  byte local_38;
  
                    /* Unresolved local var: CPedTaskPair[8]
                       scriptCommandPedTaskPairs@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void CPedTaskPair(CPedTaskPair * this) */
  lVar3 = 0;
  apCStack_128[1] = (CTask *)0xffffffff;
  local_100 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_a0 = 0xffffffff;
  local_80 = 0xffffffff;
  local_60 = 0xffffffff;
  local_40 = 0xffffffff;
  ppCVar5 = (this->m_pPedGroup->m_membership).m_pMembers;
  local_130 = (CPed *)0x0;
  apCStack_128[0] = (CTask *)0x0;
  local_118 = 0;
  local_110 = (CPed *)0x0;
  pCStack_108 = (CTask *)0x0;
  local_f8 = 0;
  local_f0 = (CPed *)0x0;
  pCStack_e8 = (CTask *)0x0;
  local_d8 = 0;
  local_d0 = (CPed *)0x0;
  pCStack_c8 = (CTask *)0x0;
  local_b8 = 0;
  local_b0 = (CPed *)0x0;
  pCStack_a8 = (CTask *)0x0;
  local_98 = 0;
  local_90 = (CPed *)0x0;
  pCStack_88 = (CTask *)0x0;
  local_78 = 0;
  local_70 = (CPed *)0x0;
  pCStack_68 = (CTask *)0x0;
  local_58 = 0;
  local_50 = (CPed *)0x0;
  pCStack_48 = (CTask *)0x0;
  local_38 = 0;
  do {
    puVar1 = (undefined8 *)((long)&this->m_scriptCommandPedTaskPairs[0].m_pPed + lVar3);
    pCVar6 = (CPed *)*puVar1;
    *(undefined8 *)((long)apCStack_128 + lVar3) = puVar1[1];
    *(CPed **)((long)apCStack_128 + lVar3 + -8) = pCVar6;
    if (*ppCVar5 != pCVar6) {
      *(CPed **)((long)apCStack_128 + lVar3 + -8) = *ppCVar5;
      pCVar6 = *ppCVar5;
                    /* Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p)
                       Unresolved local var: CTask * pTask@[???] */
      if (this->m_scriptCommandPedTaskPairs[0].m_pPed == pCVar6) {
        lVar4 = 0;
LAB_006ae0ec:
        pCVar7 = this->m_scriptCommandPedTaskPairs[lVar4].m_pTask;
      }
      else {
        if (this->m_scriptCommandPedTaskPairs[1].m_pPed == pCVar6) {
          lVar4 = 1;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[2].m_pPed == pCVar6) {
          lVar4 = 2;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[3].m_pPed == pCVar6) {
          lVar4 = 3;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[4].m_pPed == pCVar6) {
          lVar4 = 4;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[5].m_pPed == pCVar6) {
          lVar4 = 5;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[6].m_pPed == pCVar6) {
          lVar4 = 6;
          goto LAB_006ae0ec;
        }
        if (this->m_scriptCommandPedTaskPairs[7].m_pPed == pCVar6) {
          lVar4 = 7;
          goto LAB_006ae0ec;
        }
        pCVar7 = (CTask *)0x0;
      }
      *(CTask **)((long)apCStack_128 + lVar3) = pCVar7;
    }
    lVar3 = lVar3 + 0x20;
    ppCVar5 = ppCVar5 + 1;
  } while (lVar3 != 0x100);
  lVar3 = 0;
  do {
    plVar2 = *(long **)((long)&this->m_scriptCommandPedTaskPairs[0].m_pTask + lVar3);
    if (plVar2 != (long *)0x0) {
      pCVar6 = *(CPed **)((long)&this->m_scriptCommandPedTaskPairs[0].m_pPed + lVar3);
                    /* Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p)
                       Unresolved local var: CTask * pTask@[???] */
      if (local_130 == pCVar6) {
        lVar4 = 0;
LAB_006ae1bc:
        if (apCStack_128[lVar4 * 4] != (CTask *)0x0) goto LAB_006ae1e4;
      }
      else {
        if (local_110 == pCVar6) {
          lVar4 = 1;
          goto LAB_006ae1bc;
        }
        if (local_f0 == pCVar6) {
          lVar4 = 2;
          goto LAB_006ae1bc;
        }
        if (local_d0 == pCVar6) {
          lVar4 = 3;
          goto LAB_006ae1bc;
        }
        if (local_b0 == pCVar6) {
          lVar4 = 4;
          goto LAB_006ae1bc;
        }
        if (local_90 == pCVar6) {
          lVar4 = 5;
          goto LAB_006ae1bc;
        }
        if (local_70 == pCVar6) {
          lVar4 = 6;
          goto LAB_006ae1bc;
        }
        if (local_50 == pCVar6) {
          lVar4 = 7;
          goto LAB_006ae1bc;
        }
      }
      (**(code **)(*plVar2 + 8))();
      *(undefined8 *)((long)&this->m_scriptCommandPedTaskPairs[0].m_pTask + lVar3) = 0;
      *(undefined8 *)((long)&this->m_scriptCommandPedTaskPairs[0].m_pPed + lVar3) = 0;
    }
LAB_006ae1e4:
    lVar3 = lVar3 + 0x20;
    if (lVar3 == 0x100) {
      this->m_scriptCommandPedTaskPairs[0].m_pTask = apCStack_128[0];
      this->m_scriptCommandPedTaskPairs[0].m_pPed = local_130;
      this->m_scriptCommandPedTaskPairs[1].m_pTask = pCStack_108;
      this->m_scriptCommandPedTaskPairs[1].m_pPed = local_110;
      this->m_scriptCommandPedTaskPairs[2].m_pTask = pCStack_e8;
      this->m_scriptCommandPedTaskPairs[2].m_pPed = local_f0;
      this->m_scriptCommandPedTaskPairs[3].m_pTask = pCStack_c8;
      this->m_scriptCommandPedTaskPairs[3].m_pPed = local_d0;
      this->m_scriptCommandPedTaskPairs[4].m_pTask = pCStack_a8;
      this->m_scriptCommandPedTaskPairs[4].m_pPed = local_b0;
      this->m_scriptCommandPedTaskPairs[5].m_pTask = pCStack_88;
      this->m_scriptCommandPedTaskPairs[5].m_pPed = local_90;
      this->m_scriptCommandPedTaskPairs[6].m_pTask = pCStack_68;
      this->m_scriptCommandPedTaskPairs[6].m_pPed = local_70;
      this->m_scriptCommandPedTaskPairs[7].m_pTask = pCStack_48;
      this->m_scriptCommandPedTaskPairs[7].m_pPed = local_50;
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adfac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 1 | `0x6adfac` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6adfb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6adfbc` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x6adfc0` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x6adfc4` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 6 | `0x6adfc8` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 7 | `0x6adfcc` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x6adfd0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x6adfd4` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 10 | `0x6adfd8` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 11 | `0x6adfdc` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6adfdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6adfe4` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6adfe4` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6adfe8` | **COPY** | `(stack, 0xfffffffffffffee8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x6adfec` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6adfec` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6adff0` | **COPY** | `(stack, 0xffffffffffffff08, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x6adff4` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6adff4` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6adff8` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x6adffc` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6adffc` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6ae000` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6ae004` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6ae004` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6ae008` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6ae00c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6ae00c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x6ae010` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x6ae014` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6ae014` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6ae018` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6ae01c` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6ae01c` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6ae020` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x6ae024` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 38 | `0x6ae024` | **LOAD** | `(unique, 0x10000655, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 39 | `0x6ae024` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ae024` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6ae024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6ae024` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ae024` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ae024` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ae024` | **INT_ADD** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000645, 8), (register, 0x4040, 8)` | Integer addition |
| 77 | `0x6ae024` | **CAST** | `(unique, 0x10000645, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 78 | `0x6ae024` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x1000064d, 8)` | Type cast without changing bit representation |
| 79 | `0x6ae024` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000655, 8)` | Type cast without changing bit representation |
| 80 | `0x6ae028` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 81 | `0x6ae028` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ae028` | **INT_ADD** | `(unique, 0x10000665, 8)` | `(unique, 0x1000065d, 8), (unique, 0x1000019d, 8)` | Integer addition |
| 83 | `0x6ae028` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 84 | `0x6ae028` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000665, 8)` | Type cast without changing bit representation |
| 85 | `0x6ae02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5008, 8)` | Store value to memory address |
| 86 | `0x6ae02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 87 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6ae02c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6ae02c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ae02c` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ae02c` | **INT_ADD** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (register, 0x4040, 8)` | Integer addition |
| 152 | `0x6ae02c` | **CAST** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 153 | `0x6ae02c` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000675, 8)` | Type cast without changing bit representation |
| 154 | `0x6ae030` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 155 | `0x6ae038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x5000, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6ae03c` | **CBRANCH** | `` | `(ram, 0x6ae0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6ae040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 158 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ae040` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ae040` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6ae040` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 191 | `0x6ae040` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6ae040` | **INT_ADD** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (unique, 0x100001bd, 8)` | Integer addition |
| 193 | `0x6ae040` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 194 | `0x6ae040` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000685, 8)` | Type cast without changing bit representation |
| 195 | `0x6ae044` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 196 | `0x6ae048` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 197 | `0x6ae048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6ae048` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6ae04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 200 | `0x6ae050` | **CBRANCH** | `` | `(ram, 0x6ae0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6ae054` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 202 | `0x6ae054` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6ae054` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6ae054` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6ae058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 206 | `0x6ae05c` | **CBRANCH** | `` | `(ram, 0x6ae0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6ae060` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 208 | `0x6ae060` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ae060` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6ae060` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6ae064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 212 | `0x6ae068` | **CBRANCH** | `` | `(ram, 0x6ae0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6ae06c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 214 | `0x6ae06c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6ae06c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ae06c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x6ae070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 218 | `0x6ae074` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6ae078` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 220 | `0x6ae078` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6ae078` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6ae078` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6ae07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 224 | `0x6ae080` | **CBRANCH** | `` | `(ram, 0x6ae0d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6ae084` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 226 | `0x6ae084` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6ae084` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6ae084` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6ae088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 230 | `0x6ae08c` | **CBRANCH** | `` | `(ram, 0x6ae0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6ae090` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 232 | `0x6ae090` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6ae090` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ae090` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6ae094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 236 | `0x6ae098` | **CBRANCH** | `` | `(ram, 0x6ae0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6ae09c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 238 | `0x6ae09c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ae09c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ae09c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6ae0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 242 | `0x6ae0a4` | **CBRANCH** | `` | `(ram, 0x6ae0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6ae0a8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x6ae0ac` | **BRANCH** | `` | `(ram, 0x6ae0f4, 1)` | Unconditional jump to target address |
| 245 | `0x6ae0b0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x6ae0b4` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 247 | `0x6ae0b8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 248 | `0x6ae0bc` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 249 | `0x6ae0c0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 250 | `0x6ae0c4` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 251 | `0x6ae0c8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 252 | `0x6ae0cc` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 253 | `0x6ae0d0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 254 | `0x6ae0d4` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 255 | `0x6ae0d8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 256 | `0x6ae0dc` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 257 | `0x6ae0e0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 258 | `0x6ae0e4` | **BRANCH** | `` | `(ram, 0x6ae0ec, 1)` | Unconditional jump to target address |
| 259 | `0x6ae0e8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 260 | `0x6ae0ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6ae0f0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x6ae0f0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6ae0f0` | **PTRADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000029d, 8), (register, 0x4068, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x6ae0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6ae0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 266 | `0x6ae0f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6ae0f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6ae0f4` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6ae0f4` | **INT_ADD** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (register, 0x4040, 8)` | Integer addition |
| 300 | `0x6ae0f4` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 301 | `0x6ae0f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000695, 8)` | Type cast without changing bit representation |
| 302 | `0x6ae0f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 303 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6ae0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6ae0fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 336 | `0x6ae100` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x6ae104` | **CBRANCH** | `` | `(ram, 0x6ae024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6ae108` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x6ae110` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6ae110` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6ae114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x6ae114` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6ae114` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6ae114` | **INT_ADD** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (register, 0x40a0, 8)` | Integer addition |
| 376 | `0x6ae114` | **CAST** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 377 | `0x6ae114` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006a5, 8)` | Type cast without changing bit representation |
| 378 | `0x6ae118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 379 | `0x6ae118` | **CBRANCH** | `` | `(ram, 0x6ae1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 380 | `0x6ae11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x6ae11c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6ae11c` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6ae11c` | **INT_ADD** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (register, 0x40a0, 8)` | Integer addition |
| 384 | `0x6ae11c` | **CAST** | `(unique, 0x100006ad, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 385 | `0x6ae11c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006b5, 8)` | Type cast without changing bit representation |
| 386 | `0x6ae124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 387 | `0x6ae128` | **CBRANCH** | `` | `(ram, 0x6ae188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6ae130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 389 | `0x6ae134` | **CBRANCH** | `` | `(ram, 0x6ae190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6ae13c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff10, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 391 | `0x6ae140` | **CBRANCH** | `` | `(ram, 0x6ae198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6ae148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff30, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 393 | `0x6ae14c` | **CBRANCH** | `` | `(ram, 0x6ae1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6ae154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 395 | `0x6ae158` | **CBRANCH** | `` | `(ram, 0x6ae1a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6ae160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 397 | `0x6ae164` | **CBRANCH** | `` | `(ram, 0x6ae1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6ae16c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 399 | `0x6ae170` | **CBRANCH** | `` | `(ram, 0x6ae1b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6ae178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 401 | `0x6ae17c` | **CBRANCH** | `` | `(ram, 0x6ae1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6ae180` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 403 | `0x6ae184` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 404 | `0x6ae188` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x6ae18c` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 406 | `0x6ae190` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 407 | `0x6ae194` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 408 | `0x6ae198` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 409 | `0x6ae19c` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 410 | `0x6ae1a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 411 | `0x6ae1a4` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 412 | `0x6ae1a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 413 | `0x6ae1ac` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 414 | `0x6ae1b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 415 | `0x6ae1b4` | **BRANCH** | `` | `(ram, 0x6ae1bc, 1)` | Unconditional jump to target address |
| 416 | `0x6ae1b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 417 | `0x6ae1bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6ae1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x6ae1c0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6ae1c0` | **INT_MULT** | `(unique, 0x10000555, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 421 | `0x6ae1c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b5, 8), (unique, 0x10000555, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6ae1c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 423 | `0x6ae1c4` | **CBRANCH** | `` | `(ram, 0x6ae1e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 424 | `0x6ae1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 425 | `0x6ae1cc` | **INT_ADD** | `(unique, 0x100006bd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 426 | `0x6ae1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x6ae1cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006bd, 8)` | Type cast without changing bit representation |
| 428 | `0x6ae1d0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 429 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6ae1d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6ae1d8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6ae1d8` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6ae1d8` | **INT_ADD** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006c5, 8), (register, 0x40a0, 8)` | Integer addition |
| 464 | `0x6ae1d8` | **CAST** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 465 | `0x6ae1d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006cd, 8)` | Type cast without changing bit representation |
| 466 | `0x6ae1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 8)` | Store value to memory address |
| 467 | `0x6ae1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 468 | `0x6ae1e0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6ae1e0` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6ae1e0` | **INT_ADD** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (register, 0x40a0, 8)` | Integer addition |
| 471 | `0x6ae1e0` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 472 | `0x6ae1e0` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x100006dd, 8)` | Type cast without changing bit representation |
| 473 | `0x6ae1e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 474 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6ae1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6ae1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer equality comparison (==) |
| 507 | `0x6ae1ec` | **CBRANCH** | `` | `(ram, 0x6ae110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x6ae1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6ae1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 510 | `0x6ae1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 511 | `0x6ae1f8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6ae1f8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6ae1f8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000355, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6ae200` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6ae200` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x6ae204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 517 | `0x6ae204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 518 | `0x6ae204` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6ae204` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6ae204` | **PTRADD** | `(unique, 0x1000059d, 8)` | `(unique, 0x1000037d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6ae204` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x1000059d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6ae20c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6ae20c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000038d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x6ae210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 525 | `0x6ae210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 526 | `0x6ae210` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6ae210` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6ae210` | **PTRADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x100003a5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x6ae210` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6ae218` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6ae218` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x6ae21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 533 | `0x6ae21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 534 | `0x6ae21c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6ae21c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6ae21c` | **PTRADD** | `(unique, 0x100005cd, 8)` | `(unique, 0x100003cd, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x6ae21c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x100005cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6ae224` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6ae224` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x6ae228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 541 | `0x6ae228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 542 | `0x6ae228` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6ae228` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6ae228` | **PTRADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100003f5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x6ae228` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x100005e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6ae230` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6ae230` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000405, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x6ae234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 549 | `0x6ae234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 550 | `0x6ae234` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6ae234` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6ae234` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000041d, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x6ae234` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x100005fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6ae23c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6ae23c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000042d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x6ae240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 557 | `0x6ae240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 558 | `0x6ae240` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6ae240` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6ae240` | **PTRADD** | `(unique, 0x10000615, 8)` | `(unique, 0x10000445, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6ae240` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6ae248` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6ae248` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000455, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x6ae24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 565 | `0x6ae24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 566 | `0x6ae24c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6ae24c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6ae24c` | **PTRADD** | `(unique, 0x1000062d, 8)` | `(unique, 0x1000046d, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x6ae24c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x1000062d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6ae260` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 139 | 1233 | 1094 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1227 | 1233 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1227 | 1228 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1225 | 1232 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1225 | 1226 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1226 | 1232 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1231 | 1233 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 412 | 1231 | 819 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1224 | 1230 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 727 | 1231 | 504 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 51 | 1253 | 1202 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1247 | 1253 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1247 | 1248 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1245 | 1252 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1245 | 1246 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1246 | 1252 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1251 | 1253 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1244 | 1251 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1244 | 1250 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1250 | 1251 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 49 | 1213 | 1164 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1207 | 1213 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1207 | 1208 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1205 | 1212 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1205 | 1206 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1206 | 1212 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1211 | 1213 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1204 | 1211 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1204 | 1210 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1210 | 1211 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 133 | 1223 | 1090 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1217 | 1223 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1217 | 1218 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1215 | 1222 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1215 | 1216 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1216 | 1222 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1221 | 1223 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1214 | 1221 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1214 | 1220 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1220 | 1221 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 53 | 1293 | 1240 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1287 | 1293 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1287 | 1288 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1285 | 1292 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1285 | 1286 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1286 | 1292 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1291 | 1293 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1284 | 1291 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1284 | 1290 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1290 | 1291 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 157 | 1303 | 1146 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1297 | 1303 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1297 | 1298 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1295 | 1302 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1295 | 1296 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1296 | 1302 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1301 | 1303 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1294 | 1301 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1294 | 1300 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1300 | 1301 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 145 | 1263 | 1118 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1257 | 1263 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1257 | 1258 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1255 | 1262 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1255 | 1256 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1256 | 1262 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1261 | 1263 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1254 | 1261 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1254 | 1260 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1260 | 1261 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 151 | 1273 | 1122 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1267 | 1273 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1267 | 1268 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1265 | 1272 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1265 | 1266 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1266 | 1272 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1271 | 1273 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 424 | 1271 | 847 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1264 | 1270 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 730 | 1271 | 541 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 920 | 1526 | 606 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 920 | 1413 | 493 |
| ppCVar5 | (register, 0x4050, 8) | ? | — | 173 | 1413 | 1240 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 333 | 424 | 91 |
| pCVar6 | (register, 0x4068, 8) | ? | — | 192 | 283 | 91 |
| pCVar6 | (register, 0x5000, 8) | ? | — | 179 | 1529 | 1350 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 292 | 930 | 638 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 289 | 930 | 641 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 654 | 930 | 276 |
| puVar1 | (unique, 0x1a6f00, 8) | ? | — | 676 | 1528 | 852 |
| this | (register, 0x4000, 8) | ? | — | 1372 | 1468 | 96 |
| plVar2 | (register, 0x4000, 8) | ? | — | 329 | 448 | 119 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 296 | 911 | 615 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 478 | 942 | 464 |
| lVar3 | (register, 0x4040, 8) | ? | — | 296 | 1482 | 1186 |
| lVar3 | (register, 0x4040, 8) | ? | — | 30 | 911 | 881 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 478 | 1503 | 1025 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 319 | 942 | 623 |
| lVar4 | (register, 0x4040, 8) | ? | — | 907 | 1497 | 590 |
| lVar4 | (register, 0x4040, 8) | ? | — | 433 | 907 | 474 |
| lVar4 | (register, 0x4040, 8) | ? | — | 627 | 907 | 280 |
| lVar4 | (register, 0x4040, 8) | ? | — | 628 | 907 | 279 |
| lVar4 | (register, 0x4040, 8) | ? | — | 630 | 907 | 277 |
| lVar4 | (register, 0x4040, 8) | ? | — | 634 | 907 | 273 |
| lVar4 | (register, 0x4040, 8) | ? | — | 636 | 907 | 271 |
| lVar4 | (register, 0x4040, 8) | ? | — | 638 | 907 | 269 |
| lVar4 | (register, 0x4040, 8) | ? | — | 640 | 907 | 267 |
| lVar4 | (register, 0x4068, 8) | ? | — | 929 | 1490 | 561 |
| lVar4 | (register, 0x4068, 8) | ? | — | 644 | 929 | 285 |
| lVar4 | (register, 0x4068, 8) | ? | — | 657 | 929 | 272 |
| lVar4 | (register, 0x4068, 8) | ? | — | 659 | 929 | 270 |
| lVar4 | (register, 0x4068, 8) | ? | — | 661 | 929 | 268 |
| lVar4 | (register, 0x4068, 8) | ? | — | 665 | 929 | 264 |
| lVar4 | (register, 0x4068, 8) | ? | — | 667 | 929 | 262 |
| lVar4 | (register, 0x4068, 8) | ? | — | 669 | 929 | 260 |
| lVar4 | (register, 0x4068, 8) | ? | — | 671 | 929 | 258 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 153 | 1283 | 1130 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1277 | 1283 | 6 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1277 | 1278 | 1 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1275 | 1282 | 7 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1275 | 1276 | 1 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1276 | 1282 | 6 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1281 | 1283 | 2 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1274 | 1281 | 7 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1274 | 1280 | 6 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 729 | 1281 | 552 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 141 | 1243 | 1102 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1237 | 1243 | 6 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1237 | 1238 | 1 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1235 | 1242 | 7 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1235 | 1236 | 1 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1236 | 1242 | 6 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1241 | 1243 | 2 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1234 | 1241 | 7 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1234 | 1240 | 6 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 726 | 1241 | 515 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 129 | 1203 | 1074 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1197 | 1203 | 6 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1197 | 1198 | 1 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1195 | 1202 | 7 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1195 | 1196 | 1 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1196 | 1202 | 6 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1201 | 1203 | 2 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1194 | 1201 | 7 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1194 | 1200 | 6 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 723 | 1201 | 478 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 117 | 1163 | 1046 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1157 | 1163 | 6 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1157 | 1158 | 1 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1155 | 1162 | 7 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1155 | 1156 | 1 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1156 | 1162 | 6 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1161 | 1163 | 2 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1154 | 1161 | 7 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1154 | 1160 | 6 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 720 | 1161 | 441 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 73 | 1023 | 950 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1017 | 1023 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1017 | 1018 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1015 | 1022 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1015 | 1016 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1016 | 1022 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1021 | 1023 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1014 | 1021 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1014 | 1020 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1020 | 1021 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 79 | 1033 | 954 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1027 | 1033 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1027 | 1028 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1025 | 1032 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1025 | 1026 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1026 | 1032 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1031 | 1033 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 352 | 1031 | 679 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1024 | 1030 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 712 | 1031 | 319 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 105 | 1123 | 1018 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1117 | 1123 | 6 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1117 | 1118 | 1 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1115 | 1122 | 7 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1115 | 1116 | 1 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1116 | 1122 | 6 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1121 | 1123 | 2 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1114 | 1121 | 7 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 1114 | 1120 | 6 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 717 | 1121 | 404 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 67 | 993 | 926 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 988 | 993 | 5 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 985 | 992 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 985 | 992 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 991 | 993 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 340 | 991 | 651 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 984 | 990 | 6 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 709 | 991 | 282 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 91 | 1073 | 982 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1067 | 1073 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1067 | 1068 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1065 | 1072 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1065 | 1066 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1066 | 1072 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1071 | 1073 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 364 | 1071 | 707 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1064 | 1070 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 715 | 1071 | 356 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 43 | 1093 | 1050 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1087 | 1093 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1087 | 1088 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1085 | 1092 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1085 | 1086 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1086 | 1092 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1091 | 1093 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1084 | 1091 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1084 | 1090 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1090 | 1091 | 1 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 93 | 1083 | 990 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1077 | 1083 | 6 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1077 | 1078 | 1 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1075 | 1082 | 7 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1075 | 1076 | 1 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1076 | 1082 | 6 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1081 | 1083 | 2 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1074 | 1081 | 7 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 1074 | 1080 | 6 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 714 | 1081 | 367 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 41 | 1053 | 1012 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1047 | 1053 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1047 | 1048 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1045 | 1052 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1045 | 1046 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1046 | 1052 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1051 | 1053 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1044 | 1051 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1044 | 1050 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1050 | 1051 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 85 | 1063 | 978 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1057 | 1063 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1057 | 1058 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1055 | 1062 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1055 | 1056 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1056 | 1062 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1061 | 1063 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1054 | 1061 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1054 | 1060 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | ? | — | 1060 | 1061 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 45 | 1133 | 1088 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1127 | 1133 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1127 | 1128 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1125 | 1132 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1125 | 1126 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1126 | 1132 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1131 | 1133 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1124 | 1131 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1124 | 1130 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1130 | 1131 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 109 | 1143 | 1034 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1137 | 1143 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1137 | 1138 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1135 | 1142 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1135 | 1136 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1136 | 1142 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1141 | 1143 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1134 | 1141 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1134 | 1140 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1140 | 1141 | 1 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 81 | 1043 | 962 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1037 | 1043 | 6 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1037 | 1038 | 1 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1035 | 1042 | 7 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1035 | 1036 | 1 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1036 | 1042 | 6 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1041 | 1043 | 2 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1034 | 1041 | 7 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1034 | 1040 | 6 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 711 | 1041 | 330 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 97 | 1103 | 1006 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1097 | 1103 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1097 | 1098 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1095 | 1102 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1095 | 1096 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1096 | 1102 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1101 | 1103 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1094 | 1101 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1094 | 1100 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 1100 | 1101 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 103 | 1113 | 1010 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1107 | 1113 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1107 | 1108 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1105 | 1112 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1105 | 1106 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1106 | 1112 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1111 | 1113 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 376 | 1111 | 735 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1104 | 1110 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 718 | 1111 | 393 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 121 | 1183 | 1062 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1177 | 1183 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1177 | 1178 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1175 | 1182 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1175 | 1176 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1176 | 1182 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1181 | 1183 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1174 | 1181 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1174 | 1180 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1180 | 1181 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 127 | 1193 | 1066 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1187 | 1193 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1187 | 1188 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1185 | 1192 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1185 | 1186 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1186 | 1192 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1191 | 1193 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 400 | 1191 | 791 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1184 | 1190 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 724 | 1191 | 467 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 69 | 1003 | 934 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 997 | 1003 | 6 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 997 | 998 | 1 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 995 | 1002 | 7 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 995 | 996 | 1 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 996 | 1002 | 6 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 1001 | 1003 | 2 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 994 | 1001 | 7 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 994 | 1000 | 6 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 708 | 1001 | 293 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 115 | 1153 | 1038 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1147 | 1153 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1147 | 1148 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1145 | 1152 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1145 | 1146 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1146 | 1152 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1151 | 1153 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 388 | 1151 | 763 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1144 | 1150 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 721 | 1151 | 430 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 47 | 1173 | 1126 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1167 | 1173 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1167 | 1168 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1165 | 1172 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1165 | 1166 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1166 | 1172 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1171 | 1173 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1164 | 1171 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1164 | 1170 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1170 | 1171 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6ae110 | INT_EQUAL@0x6ae16c, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae240 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6ae110 | INT_EQUAL@0x6ae178, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae24c |
| ppCVar5 | (register, 0x4050, 8) | 0x6ae024 | LOAD@0x6ae030, LOAD@0x6ae044, PTRADD@0x6ae100 |
| pCVar7 | (register, 0x4068, 8) | 0x6ae0f4 | STORE@0x6ae0f4 |
| lVar3 | (register, 0x4040, 8) | 0x6ae024 | INT_ADD@0x6ae024, INT_ADD@0x6ae028, INT_ADD@0x6ae02c, INT_ADD@0x6ae040, INT_ADD@0x6ae0f... |
| lVar3 | (register, 0x40a0, 8) | 0x6ae110 | INT_ADD@0x6ae114, INT_ADD@0x6ae11c, INT_ADD@0x6ae1d8, INT_ADD@0x6ae1e0, INT_ADD@0x6ae1e4 |
| lVar4 | (register, 0x4040, 8) | 0x6ae1bc | INT_MULT@0x6ae1c0 |
| lVar4 | (register, 0x4068, 8) | 0x6ae0ec | PTRADD@0x6ae0f0 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae24c |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_68 | (stack, 0xffffffffffffff98, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae240 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae234 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_a8 | (stack, 0xffffffffffffff58, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae228 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_118 | (stack, 0xfffffffffffffee8, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6ae110 | INT_EQUAL@0x6ae130, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae204 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae21c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6ae110 | INT_EQUAL@0x6ae124, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae1f8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6ae110 | INT_EQUAL@0x6ae13c, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae210 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae210 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_f8 | (stack, 0xffffffffffffff08, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_f8 | (stack, 0xffffffffffffff08, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| pCStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae204 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_d8 | (stack, 0xffffffffffffff28, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6ae110 | INT_EQUAL@0x6ae148, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae21c |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ae110 | INT_EQUAL@0x6ae160, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae234 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| apCStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae1f8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ae110 | INT_EQUAL@0x6ae154, INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110, STORE@0x6ae228 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ae024 | INDIRECT@0x6ae02c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ae0f8 | MULTIEQUAL@0x6ae024, MULTIEQUAL@0x6ae110 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ae110 | INDIRECT@0x6ae1d0, MULTIEQUAL@0x6ae1e4, MULTIEQUAL@0x6ae1e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ae1e4 | MULTIEQUAL@0x6ae110 |

### SSA Def-Use Graph

Nodes: 344 | Edges: 895

## Decompiler AST

Nodes: 1187 | Edges: 1186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6adf94 | — |
| block_1 | BlockNode | B1 | 0x6ae024 | — |
| block_2 | BlockNode | B2 | 0x6ae040 | — |
| block_3 | BlockNode | B3 | 0x6ae0b0 | — |
| block_4 | BlockNode | B4 | 0x6ae054 | — |
| block_5 | BlockNode | B5 | 0x6ae0b8 | — |
| block_6 | BlockNode | B6 | 0x6ae060 | — |
| block_7 | BlockNode | B7 | 0x6ae0c0 | — |
| block_8 | BlockNode | B8 | 0x6ae06c | — |
| block_9 | BlockNode | B9 | 0x6ae0c8 | — |
| block_10 | BlockNode | B10 | 0x6ae078 | — |
| block_11 | BlockNode | B11 | 0x6ae0d0 | — |
| block_12 | BlockNode | B12 | 0x6ae084 | — |
| block_13 | BlockNode | B13 | 0x6ae0d8 | — |
| block_14 | BlockNode | B14 | 0x6ae090 | — |
| block_15 | BlockNode | B15 | 0x6ae0e0 | — |
| block_16 | BlockNode | B16 | 0x6ae09c | — |
| block_17 | BlockNode | B17 | 0x6ae0e8 | — |
| block_18 | BlockNode | B18 | 0x6ae0ec | — |
| block_19 | BlockNode | B19 | 0x6ae0a8 | — |
| block_20 | BlockNode | B20 | 0x6ae0f4 | — |
| block_21 | BlockNode | B21 | 0x6ae0f8 | — |
| block_22 | BlockNode | B22 | 0x6ae108 | — |
| block_23 | BlockNode | B23 | 0x6ae110 | — |
| block_24 | BlockNode | B24 | 0x6ae11c | — |
| block_25 | BlockNode | B25 | 0x6ae188 | — |
| block_26 | BlockNode | B26 | 0x6ae12c | — |
| block_27 | BlockNode | B27 | 0x6ae190 | — |
| block_28 | BlockNode | B28 | 0x6ae138 | — |
| block_29 | BlockNode | B29 | 0x6ae198 | — |
| block_30 | BlockNode | B30 | 0x6ae144 | — |
| block_31 | BlockNode | B31 | 0x6ae1a0 | — |
| block_32 | BlockNode | B32 | 0x6ae150 | — |
| block_33 | BlockNode | B33 | 0x6ae1a8 | — |
| block_34 | BlockNode | B34 | 0x6ae15c | — |
| block_35 | BlockNode | B35 | 0x6ae1b0 | — |
| block_36 | BlockNode | B36 | 0x6ae168 | — |
| block_37 | BlockNode | B37 | 0x6ae1b8 | — |
| block_38 | BlockNode | B38 | 0x6ae174 | — |
| block_39 | BlockNode | B39 | 0x6ae180 | — |
| block_40 | BlockNode | B40 | 0x6ae1bc | — |
| block_41 | BlockNode | B41 | 0x6ae1c8 | — |
| block_42 | BlockNode | B42 | 0x6ae1e4 | — |
| block_43 | BlockNode | B43 | 0x6ae1f0 | — |
| stmt_0 | StmtNode | load | 0x6adfac | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6adfac | 1 |
| expr_3 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6adfb4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6adfbc | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6adfc0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff00, 8) (const, 0xffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6adfc4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0xffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6adfc8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0xffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6adfcc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0xffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6adfd0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0xffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6adfd4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6adfd8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6adfdc | 11 |
| expr_23 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6adfdc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6adfe4 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffed0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6adfe4 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffed8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6adfe8 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffee8, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6adfec | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffef0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6adfec | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffef8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6adff0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff08, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6adff4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6adff4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6adff8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff28, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6adffc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6adffc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ae000 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ae004 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ae004 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ae008 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ae00c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ae00c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ae010 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ae014 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ae014 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ae018 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ae01c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ae01c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ae020 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6ae024 | 37 |
| expr_75 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6ae024 | 38 |
| expr_77 | ExprNode | (unique, 0x10000655, 8) (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ae024 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ae024 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ae024 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6ae024 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6ae024 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x6ae024 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6ae024 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6ae024 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6ae024 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6ae024 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff08, 1) (stack, 0xffffffffffffff08, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6ae024 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6ae024 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6ae024 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6ae024 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6ae024 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6ae024 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6ae024 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6ae024 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6ae024 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6ae024 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ae024 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6ae024 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6ae024 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6ae024 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6ae024 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6ae024 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6ae024 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6ae024 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6ae024 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ae024 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6ae024 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6ae024 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6ae024 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6ae024 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6ae024 | 73 |
| expr_147 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ae024 | 74 |
| expr_149 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ae024 | 75 |
| expr_151 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ae024 | 76 |
| expr_153 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000645, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ae024 | 77 |
| expr_155 | ExprNode | (unique, 0x10000645, 8) (unique, 0x100004d5, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ae024 | 78 |
| expr_157 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x1000064d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ae024 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (unique, 0x10000655, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ae028 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ae028 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a5, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ae028 | 82 |
| expr_165 | ExprNode | (unique, 0x10000665, 8) (unique, 0x1000065d, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ae028 | 83 |
| expr_167 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ae028 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000665, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ae02c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5008, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6ae02c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ae02c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x2bf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ae02c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x2be, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ae02c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x2bf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ae02c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x2be, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ae02c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x2bf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ae02c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x2be, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ae02c | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x2bf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ae02c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x2be, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ae02c | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ae02c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x2be, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ae02c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ae02c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x2be, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ae02c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x2bf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ae02c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff08, 1) (stack, 0xffffffffffffff08, 1), (const, 0x2be, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ae02c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff08, 1) (stack, 0xffffffffffffff08, 1), (const, 0x2bf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ae02c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x2be, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ae02c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x2bf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ae02c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x2be, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ae02c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x2bf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ae02c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x2be, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ae02c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x2bf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ae02c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0x2be, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ae02c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0x2bf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ae02c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x2be, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ae02c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x2bf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ae02c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x2be, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ae02c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x2bf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ae02c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2be, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ae02c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2bf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ae02c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x2be, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ae02c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x2bf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ae02c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x2be, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ae02c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x2bf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ae02c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x2be, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ae02c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x2bf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ae02c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2be, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ae02c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2bf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ae02c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2be, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ae02c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2bf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ae02c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2be, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ae02c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2bf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ae02c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2be, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ae02c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2bf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ae02c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2be, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ae02c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2bf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ae02c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2be, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ae02c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x2bf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ae02c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2be, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ae02c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ae02c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2be, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ae02c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2bf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ae02c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2be, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ae02c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ae02c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x2be, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ae02c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x2bf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ae02c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2be, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ae02c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2bf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ae02c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2be, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ae02c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2bf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ae02c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2be, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ae02c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2bf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ae02c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x2be, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ae02c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x2bf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ae02c | 150 |
| expr_301 | ExprNode | (unique, 0x10000485, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ae02c | 151 |
| expr_303 | ExprNode | (unique, 0x10000675, 8) (unique, 0x1000066d, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ae02c | 152 |
| expr_305 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x10000485, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ae02c | 153 |
| expr_307 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000675, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6ae030 | 154 |
| expr_309 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ae038 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x5000, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6ae03c | 156 |
| expr_313 | ExprNode | None (ram, 0x6ae0f8, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | store | 0x6ae040 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ae040 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xbe, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ae040 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xbe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ae040 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ae040 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0xbe, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ae040 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xbe, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ae040 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ae040 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xbe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ae040 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff08, 1) (stack, 0xffffffffffffff08, 1), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ae040 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ae040 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xbe, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ae040 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xbe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ae040 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0xbe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ae040 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xbe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ae040 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xbe, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ae040 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xbe, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ae040 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0xbe, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ae040 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xbe, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ae040 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xbe, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ae040 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ae040 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0xbe, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ae040 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ae040 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ae040 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ae040 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xbe, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ae040 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ae040 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ae040 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ae040 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xbe, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ae040 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ae040 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ae040 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbe, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ae040 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xbe, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ae040 | 190 |
| expr_381 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ae040 | 191 |
| expr_383 | ExprNode | (unique, 0x100001c5, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ae040 | 192 |
| expr_385 | ExprNode | (unique, 0x10000685, 8) (unique, 0x1000067d, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ae040 | 193 |
| expr_387 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ae040 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000685, 8) | — | — |
| stmt_390 | StmtNode | load | 0x6ae044 | 195 |
| expr_391 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6ae048 | 196 |
| expr_393 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ae048 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ae048 | 198 |
| expr_397 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ae04c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6ae050 | 200 |
| expr_401 | ExprNode | None (ram, 0x6ae0b0, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6ae054 | 201 |
| expr_403 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ae054 | 202 |
| expr_405 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ae054 | 203 |
| expr_407 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ae054 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ae058 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6ae05c | 206 |
| expr_413 | ExprNode | None (ram, 0x6ae0b8, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | load | 0x6ae060 | 207 |
| expr_415 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ae060 | 208 |
| expr_417 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ae060 | 209 |
| expr_419 | ExprNode | (unique, 0x1000020d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ae060 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ae064 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x6ae068 | 212 |
| expr_425 | ExprNode | None (ram, 0x6ae0c0, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | load | 0x6ae06c | 213 |
| expr_427 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ae06c | 214 |
| expr_429 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ae06c | 215 |
| expr_431 | ExprNode | (unique, 0x10000225, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ae06c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ae070 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x6ae074 | 218 |
| expr_437 | ExprNode | None (ram, 0x6ae0c8, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | load | 0x6ae078 | 219 |
| expr_439 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ae078 | 220 |
| expr_441 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ae078 | 221 |
| expr_443 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ae078 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ae07c | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x6ae080 | 224 |
| expr_449 | ExprNode | None (ram, 0x6ae0d0, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | load | 0x6ae084 | 225 |
| expr_451 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ae084 | 226 |
| expr_453 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ae084 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6adfac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 1 | 0x6adfac | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6adfb4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6adfbc | (stack, 0xfffffffffffffee0, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0xffffffff, 8) | inferred |
| 4 | 0x6adfc0 | (stack, 0xffffffffffffff00, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffff00, 8) | (const, 0xffffffff, 8) | inferred |
| 5 | 0x6adfc4 | (stack, 0xffffffffffffff20, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0xffffffff, 8) | inferred |
| 6 | 0x6adfc8 | (stack, 0xffffffffffffff40, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0xffffffff, 8) | inferred |
| 7 | 0x6adfcc | (stack, 0xffffffffffffff60, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0xffffffff, 8) | inferred |
| 8 | 0x6adfd0 | (stack, 0xffffffffffffff80, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0xffffffff, 8) | inferred |
| 9 | 0x6adfd4 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0xffffffff, 8) | inferred |
| 10 | 0x6adfd8 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0xffffffff, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0xffffffff, 8) | inferred |
| 11 | 0x6adfdc | (unique, 0x100004c5, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x100004c5, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6adfdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6adfe4 | (stack, 0xfffffffffffffed0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffed0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6adfe4 | (stack, 0xfffffffffffffed8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffed8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6adfe8 | (stack, 0xfffffffffffffee8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffee8, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x6adfec | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6adfec | (stack, 0xfffffffffffffef8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6adff0 | (stack, 0xffffffffffffff08, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff08, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x6adff4 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6adff4 | (stack, 0xffffffffffffff18, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff18, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6adff8 | (stack, 0xffffffffffffff28, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x6adffc | (stack, 0xffffffffffffff30, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6adffc | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x6ae000 | (stack, 0xffffffffffffff48, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff48, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6ae004 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6ae004 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6ae008 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6ae00c | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6ae00c | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x6ae010 | (stack, 0xffffffffffffff88, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x6ae014 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x6ae014 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6ae018 | (stack, 0xffffffffffffffa8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa8, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6ae01c | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6ae01c | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6ae020 | (stack, 0xffffffffffffffc8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc8, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x6ae024 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 38 | 0x6ae024 | (unique, 0x10000655, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000655, 8) | (const, 0x1b1, 4), (unique, 0x1a6f00, 8) | exact |
| 39 | 0x6ae024 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6ae024 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x6ae024 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 42 | 0x6ae024 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 43 | 0x6ae024 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 44 | 0x6ae024 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 45 | 0x6ae024 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 46 | 0x6ae024 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 47 | 0x6ae024 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 48 | 0x6ae024 | (stack, 0xffffffffffffff08, 1) = phi((stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1) | inferred |
| 49 | 0x6ae024 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 50 | 0x6ae024 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 51 | 0x6ae024 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 52 | 0x6ae024 | (stack, 0xffffffffffffff28, 1) = phi((stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1) | inferred |
| 53 | 0x6ae024 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 54 | 0x6ae024 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 55 | 0x6ae024 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 56 | 0x6ae024 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 57 | 0x6ae024 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x6ae024 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 59 | 0x6ae024 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 60 | 0x6ae024 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 61 | 0x6ae024 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 62 | 0x6ae024 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 63 | 0x6ae024 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 64 | 0x6ae024 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 65 | 0x6ae024 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 66 | 0x6ae024 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 67 | 0x6ae024 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 68 | 0x6ae024 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 69 | 0x6ae024 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x6ae024 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 71 | 0x6ae024 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 72 | 0x6ae024 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 73 | 0x6ae024 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 74 | 0x6ae024 | (unique, 0x10000009, 8) = ptradd((unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6ae024 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ae024 | (unique, 0x1000064d, 8) = (unique, 0x10000645, 8) + (register, 0x4040, 8) | (unique, 0x1000064d, 8) | (unique, 0x10000645, 8), (register, 0x4040, 8) | exact |
| 77 | 0x6ae024 | (unique, 0x10000645, 8) = cast((unique, 0x100004d5, 8)) | (unique, 0x10000645, 8) | (unique, 0x100004d5, 8) | inferred |
| 78 | 0x6ae024 | (unique, 0x1a6f00, 8) = cast((unique, 0x1000064d, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x1000064d, 8) | inferred |
| 79 | 0x6ae024 | (register, 0x5000, 8) = cast((unique, 0x10000655, 8)) | (register, 0x5000, 8) | (unique, 0x10000655, 8) | inferred |
| 80 | 0x6ae028 | (unique, 0x1000019d, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000019d, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 81 | 0x6ae028 | (unique, 0x100001a5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x100001a5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 82 | 0x6ae028 | (unique, 0x10000665, 8) = (unique, 0x1000065d, 8) + (unique, 0x1000019d, 8) | (unique, 0x10000665, 8) | (unique, 0x1000065d, 8), (unique, 0x1000019d, 8) | exact |
| 83 | 0x6ae028 | (unique, 0x1000065d, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x1000065d, 8) | (unique, 0x100001a5, 8) | inferred |
| 84 | 0x6ae028 | (unique, 0x24100, 8) = cast((unique, 0x10000665, 8)) | (unique, 0x24100, 8) | (unique, 0x10000665, 8) | inferred |
| 85 | 0x6ae02c | *((unique, 0x10000051, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5008, 8) | exact |
| 86 | 0x6ae02c | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 87 | 0x6ae02c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x2bf, 4) | inferred |
| 88 | 0x6ae02c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x2be, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x2be, 4) | inferred |
| 89 | 0x6ae02c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x2bf, 4) | inferred |
| 90 | 0x6ae02c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2be, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2be, 4) | inferred |
| 91 | 0x6ae02c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2bf, 4) | inferred |
| 92 | 0x6ae02c | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x2be, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x2be, 4) | inferred |
| 93 | 0x6ae02c | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x2bf, 4) | inferred |
| 94 | 0x6ae02c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2be, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2be, 4) | inferred |
| 95 | 0x6ae02c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4) | inferred |
| 96 | 0x6ae02c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2be, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2be, 4) | inferred |
| 97 | 0x6ae02c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4) | inferred |
| 98 | 0x6ae02c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2be, 4) | inferred |
| 99 | 0x6ae02c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2bf, 4) | inferred |
| 100 | 0x6ae02c | (stack, 0xffffffffffffff08, 1) = indirect((stack, 0xffffffffffffff08, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (const, 0x2be, 4) | inferred |
| 101 | 0x6ae02c | (stack, 0xffffffffffffff08, 1) = indirect((stack, 0xffffffffffffff08, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (const, 0x2bf, 4) | inferred |
| 102 | 0x6ae02c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2be, 4) | inferred |
| 103 | 0x6ae02c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2bf, 4) | inferred |
| 104 | 0x6ae02c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2be, 4) | inferred |
| 105 | 0x6ae02c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2bf, 4) | inferred |
| 106 | 0x6ae02c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2be, 4) | inferred |
| 107 | 0x6ae02c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2bf, 4) | inferred |
| 108 | 0x6ae02c | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x2be, 4) | inferred |
| 109 | 0x6ae02c | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x2bf, 4) | inferred |
| 110 | 0x6ae02c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2be, 4) | inferred |
| 111 | 0x6ae02c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2bf, 4) | inferred |
| 112 | 0x6ae02c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2be, 4) | inferred |
| 113 | 0x6ae02c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2bf, 4) | inferred |
| 114 | 0x6ae02c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2be, 4) | inferred |
| 115 | 0x6ae02c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2bf, 4) | inferred |
| 116 | 0x6ae02c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x2be, 4) | inferred |
| 117 | 0x6ae02c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x2bf, 4) | inferred |
| 118 | 0x6ae02c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2be, 4) | inferred |
| 119 | 0x6ae02c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2bf, 4) | inferred |
| 120 | 0x6ae02c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2be, 4) | inferred |
| 121 | 0x6ae02c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2bf, 4) | inferred |
| 122 | 0x6ae02c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2be, 4) | inferred |
| 123 | 0x6ae02c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2bf, 4) | inferred |
| 124 | 0x6ae02c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2be, 4) | inferred |
| 125 | 0x6ae02c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2bf, 4) | inferred |
| 126 | 0x6ae02c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2be, 4) | inferred |
| 127 | 0x6ae02c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2bf, 4) | inferred |
| 128 | 0x6ae02c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2be, 4) | inferred |
| 129 | 0x6ae02c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2bf, 4) | inferred |
| 130 | 0x6ae02c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2be, 4) | inferred |
| 131 | 0x6ae02c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2bf, 4) | inferred |
| 132 | 0x6ae02c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2be, 4) | inferred |
| 133 | 0x6ae02c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x2bf, 4) | inferred |
| 134 | 0x6ae02c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2be, 4) | inferred |
| 135 | 0x6ae02c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4) | inferred |
| 136 | 0x6ae02c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2be, 4) | inferred |
| 137 | 0x6ae02c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2bf, 4) | inferred |
| 138 | 0x6ae02c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2be, 4) | inferred |
| 139 | 0x6ae02c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4) | inferred |
| 140 | 0x6ae02c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x2be, 4) | inferred |
| 141 | 0x6ae02c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x2bf, 4) | inferred |
| 142 | 0x6ae02c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2be, 4) | inferred |
| 143 | 0x6ae02c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2bf, 4) | inferred |
| 144 | 0x6ae02c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2be, 4) | inferred |
| 145 | 0x6ae02c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2bf, 4) | inferred |
| 146 | 0x6ae02c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2be, 4) | inferred |
| 147 | 0x6ae02c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2bf, 4) | inferred |
| 148 | 0x6ae02c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x2be, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2be, 4) | inferred |
| 149 | 0x6ae02c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x2bf, 4) | inferred |
| 150 | 0x6ae02c | (unique, 0x10000485, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x10000485, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 151 | 0x6ae02c | (unique, 0x10000675, 8) = (unique, 0x1000066d, 8) + (register, 0x4040, 8) | (unique, 0x10000675, 8) | (unique, 0x1000066d, 8), (register, 0x4040, 8) | exact |
| 152 | 0x6ae02c | (unique, 0x1000066d, 8) = cast((unique, 0x10000485, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000485, 8) | inferred |
| 153 | 0x6ae02c | (unique, 0x10000051, 8) = cast((unique, 0x10000675, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000675, 8) | inferred |
| 154 | 0x6ae030 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 155 | 0x6ae038 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x5000, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x5000, 8) | inferred |
| 156 | 0x6ae03c | if ((register, 0x108, 1)) goto (ram, 0x6ae0f8, 1) |  | (ram, 0x6ae0f8, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6ae040 | *((unique, 0xe300, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | exact |
| 158 | 0x6ae040 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xbe, 4) | inferred |
| 159 | 0x6ae040 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xbe, 4) | inferred |
| 160 | 0x6ae040 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4) | inferred |
| 161 | 0x6ae040 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0xbe, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0xbe, 4) | inferred |
| 162 | 0x6ae040 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xbe, 4) | inferred |
| 163 | 0x6ae040 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4) | inferred |
| 164 | 0x6ae040 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xbe, 4) | inferred |
| 165 | 0x6ae040 | (stack, 0xffffffffffffff08, 1) = indirect((stack, 0xffffffffffffff08, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (const, 0xbe, 4) | inferred |
| 166 | 0x6ae040 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xbe, 4) | inferred |
| 167 | 0x6ae040 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xbe, 4) | inferred |
| 168 | 0x6ae040 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xbe, 4) | inferred |
| 169 | 0x6ae040 | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0xbe, 4) | inferred |
| 170 | 0x6ae040 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbe, 4) | inferred |
| 171 | 0x6ae040 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xbe, 4) | inferred |
| 172 | 0x6ae040 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbe, 4) | inferred |
| 173 | 0x6ae040 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xbe, 4) | inferred |
| 174 | 0x6ae040 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xbe, 4) | inferred |
| 175 | 0x6ae040 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xbe, 4) | inferred |
| 176 | 0x6ae040 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | inferred |
| 177 | 0x6ae040 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0xbe, 4) | inferred |
| 178 | 0x6ae040 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | inferred |
| 179 | 0x6ae040 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | inferred |
| 180 | 0x6ae040 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | inferred |
| 181 | 0x6ae040 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xbe, 4) | inferred |
| 182 | 0x6ae040 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | inferred |
| 183 | 0x6ae040 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 184 | 0x6ae040 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | inferred |
| 185 | 0x6ae040 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xbe, 4) | inferred |
| 186 | 0x6ae040 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 187 | 0x6ae040 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | inferred |
| 188 | 0x6ae040 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbe, 4) | inferred |
| 189 | 0x6ae040 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xbe, 4) | inferred |
| 190 | 0x6ae040 | (unique, 0x100001bd, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 191 | 0x6ae040 | (unique, 0x100001c5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x100001c5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 192 | 0x6ae040 | (unique, 0x10000685, 8) = (unique, 0x1000067d, 8) + (unique, 0x100001bd, 8) | (unique, 0x10000685, 8) | (unique, 0x1000067d, 8), (unique, 0x100001bd, 8) | exact |
| 193 | 0x6ae040 | (unique, 0x1000067d, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0x1000067d, 8) | (unique, 0x100001c5, 8) | inferred |
| 194 | 0x6ae040 | (unique, 0xe300, 8) = cast((unique, 0x10000685, 8)) | (unique, 0xe300, 8) | (unique, 0x10000685, 8) | inferred |
| 195 | 0x6ae044 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 196 | 0x6ae048 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 197 | 0x6ae048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 198 | 0x6ae048 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6ae04c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 200 | 0x6ae050 | if ((register, 0x108, 1)) goto (ram, 0x6ae0b0, 1) |  | (ram, 0x6ae0b0, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6ae054 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 202 | 0x6ae054 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 203 | 0x6ae054 | (unique, 0x100001f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6ae054 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 205 | 0x6ae058 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 206 | 0x6ae05c | if ((register, 0x108, 1)) goto (ram, 0x6ae0b8, 1) |  | (ram, 0x6ae0b8, 1), (register, 0x108, 1) | inferred |
| 207 | 0x6ae060 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 208 | 0x6ae060 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 209 | 0x6ae060 | (unique, 0x1000020d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6ae060 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 211 | 0x6ae064 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 212 | 0x6ae068 | if ((register, 0x108, 1)) goto (ram, 0x6ae0c0, 1) |  | (ram, 0x6ae0c0, 1), (register, 0x108, 1) | inferred |
| 213 | 0x6ae06c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 214 | 0x6ae06c | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 215 | 0x6ae06c | (unique, 0x10000225, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6ae06c | (unique, 0xc200, 8) = ptradd((unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 217 | 0x6ae070 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 218 | 0x6ae074 | if ((register, 0x108, 1)) goto (ram, 0x6ae0c8, 1) |  | (ram, 0x6ae0c8, 1), (register, 0x108, 1) | inferred |
| 219 | 0x6ae078 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 220 | 0x6ae078 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 221 | 0x6ae078 | (unique, 0x1000023d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6ae078 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 223 | 0x6ae07c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 224 | 0x6ae080 | if ((register, 0x108, 1)) goto (ram, 0x6ae0d0, 1) |  | (ram, 0x6ae0d0, 1), (register, 0x108, 1) | inferred |
| 225 | 0x6ae084 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 226 | 0x6ae084 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 227 | 0x6ae084 | (unique, 0x10000255, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6ae084 | (unique, 0xc200, 8) = ptradd((unique, 0x10000245, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 229 | 0x6ae088 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 230 | 0x6ae08c | if ((register, 0x108, 1)) goto (ram, 0x6ae0d8, 1) |  | (ram, 0x6ae0d8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x6ae090 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 232 | 0x6ae090 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 233 | 0x6ae090 | (unique, 0x1000026d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6ae090 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025d, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 235 | 0x6ae094 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 236 | 0x6ae098 | if ((register, 0x108, 1)) goto (ram, 0x6ae0e0, 1) |  | (ram, 0x6ae0e0, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6ae09c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 238 | 0x6ae09c | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 239 | 0x6ae09c | (unique, 0x10000285, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6ae09c | (unique, 0xc200, 8) = ptradd((unique, 0x10000275, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 241 | 0x6ae0a0 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 242 | 0x6ae0a4 | if ((register, 0x108, 1)) goto (ram, 0x6ae0e8, 1) |  | (ram, 0x6ae0e8, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6ae0a8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x6ae0ac | branch((ram, 0x6ae0f4, 1)) |  | (ram, 0x6ae0f4, 1) | inferred |
| 245 | 0x6ae0b0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x6ae0b4 | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 247 | 0x6ae0b8 | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 248 | 0x6ae0bc | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 249 | 0x6ae0c0 | (register, 0x4068, 8) = copy((const, 0x2, 8)) | (register, 0x4068, 8) | (const, 0x2, 8) | inferred |
| 250 | 0x6ae0c4 | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 251 | 0x6ae0c8 | (register, 0x4068, 8) = copy((const, 0x3, 8)) | (register, 0x4068, 8) | (const, 0x3, 8) | inferred |
| 252 | 0x6ae0cc | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 253 | 0x6ae0d0 | (register, 0x4068, 8) = copy((const, 0x4, 8)) | (register, 0x4068, 8) | (const, 0x4, 8) | inferred |
| 254 | 0x6ae0d4 | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 255 | 0x6ae0d8 | (register, 0x4068, 8) = copy((const, 0x5, 8)) | (register, 0x4068, 8) | (const, 0x5, 8) | inferred |
| 256 | 0x6ae0dc | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 257 | 0x6ae0e0 | (register, 0x4068, 8) = copy((const, 0x6, 8)) | (register, 0x4068, 8) | (const, 0x6, 8) | inferred |
| 258 | 0x6ae0e4 | branch((ram, 0x6ae0ec, 1)) |  | (ram, 0x6ae0ec, 1) | inferred |
| 259 | 0x6ae0e8 | (register, 0x4068, 8) = copy((const, 0x7, 8)) | (register, 0x4068, 8) | (const, 0x7, 8) | inferred |
| 260 | 0x6ae0ec | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 261 | 0x6ae0f0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x6ae0f0 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 263 | 0x6ae0f0 | (unique, 0x1000051d, 8) = ptradd((unique, 0x1000029d, 8), (register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000029d, 8), (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 264 | 0x6ae0f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051d, 8), (const, 0x8, 8) | inferred |
| 265 | 0x6ae0f4 | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 266 | 0x6ae0f4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 267 | 0x6ae0f4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x124, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x124, 4) | inferred |
| 268 | 0x6ae0f4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x124, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x124, 4) | inferred |
| 269 | 0x6ae0f4 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x124, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x124, 4) | inferred |
| 270 | 0x6ae0f4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x124, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x124, 4) | inferred |
| 271 | 0x6ae0f4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x124, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x124, 4) | inferred |
| 272 | 0x6ae0f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x124, 4) | inferred |
| 273 | 0x6ae0f4 | (stack, 0xffffffffffffff08, 1) = indirect((stack, 0xffffffffffffff08, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (const, 0x124, 4) | inferred |
| 274 | 0x6ae0f4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x124, 4) | inferred |
| 275 | 0x6ae0f4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x124, 4) | inferred |
| 276 | 0x6ae0f4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x124, 4) | inferred |
| 277 | 0x6ae0f4 | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x124, 4) | inferred |
| 278 | 0x6ae0f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x124, 4) | inferred |
| 279 | 0x6ae0f4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x124, 4) | inferred |
| 280 | 0x6ae0f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x124, 4) | inferred |
| 281 | 0x6ae0f4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x124, 4) | inferred |
| 282 | 0x6ae0f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x124, 4) | inferred |
| 283 | 0x6ae0f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x124, 4) | inferred |
| 284 | 0x6ae0f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x124, 4) | inferred |
| 285 | 0x6ae0f4 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x124, 4) | inferred |
| 286 | 0x6ae0f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x124, 4) | inferred |
| 287 | 0x6ae0f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x124, 4) | inferred |
| 288 | 0x6ae0f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x124, 4) | inferred |
| 289 | 0x6ae0f4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x124, 4) | inferred |
| 290 | 0x6ae0f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x124, 4) | inferred |
| 291 | 0x6ae0f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x124, 4) | inferred |
| 292 | 0x6ae0f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x124, 4) | inferred |
| 293 | 0x6ae0f4 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x124, 4) | inferred |
| 294 | 0x6ae0f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x124, 4) | inferred |
| 295 | 0x6ae0f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x124, 4) | inferred |
| 296 | 0x6ae0f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x124, 4) | inferred |
| 297 | 0x6ae0f4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x124, 4) | inferred |
| 298 | 0x6ae0f4 | (unique, 0x1000049d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x1000049d, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 299 | 0x6ae0f4 | (unique, 0x10000695, 8) = (unique, 0x1000068d, 8) + (register, 0x4040, 8) | (unique, 0x10000695, 8) | (unique, 0x1000068d, 8), (register, 0x4040, 8) | exact |
| 300 | 0x6ae0f4 | (unique, 0x1000068d, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0x1000068d, 8) | (unique, 0x1000049d, 8) | inferred |
| 301 | 0x6ae0f4 | (unique, 0xc200, 8) = cast((unique, 0x10000695, 8)) | (unique, 0xc200, 8) | (unique, 0x10000695, 8) | inferred |
| 302 | 0x6ae0f8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 303 | 0x6ae0f8 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 304 | 0x6ae0f8 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 305 | 0x6ae0f8 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 306 | 0x6ae0f8 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 307 | 0x6ae0f8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 308 | 0x6ae0f8 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 309 | 0x6ae0f8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 310 | 0x6ae0f8 | (stack, 0xffffffffffffff08, 1) = phi((stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1) | inferred |
| 311 | 0x6ae0f8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 312 | 0x6ae0f8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 313 | 0x6ae0f8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 314 | 0x6ae0f8 | (stack, 0xffffffffffffff28, 1) = phi((stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1) | inferred |
| 315 | 0x6ae0f8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 316 | 0x6ae0f8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 317 | 0x6ae0f8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 318 | 0x6ae0f8 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 319 | 0x6ae0f8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 320 | 0x6ae0f8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 321 | 0x6ae0f8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 322 | 0x6ae0f8 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 323 | 0x6ae0f8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 324 | 0x6ae0f8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 325 | 0x6ae0f8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 326 | 0x6ae0f8 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 327 | 0x6ae0f8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 328 | 0x6ae0f8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 329 | 0x6ae0f8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 330 | 0x6ae0f8 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 331 | 0x6ae0f8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 332 | 0x6ae0f8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 333 | 0x6ae0f8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 334 | 0x6ae0f8 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 335 | 0x6ae0fc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 336 | 0x6ae100 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 337 | 0x6ae104 | if ((register, 0x108, 1)) goto (ram, 0x6ae024, 1) |  | (ram, 0x6ae024, 1), (register, 0x108, 1) | inferred |
| 338 | 0x6ae108 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x6ae110 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x6ae110 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 341 | 0x6ae110 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 342 | 0x6ae110 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 343 | 0x6ae110 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 344 | 0x6ae110 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 345 | 0x6ae110 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 346 | 0x6ae110 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 347 | 0x6ae110 | (stack, 0xffffffffffffff08, 1) = phi((stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1) | inferred |
| 348 | 0x6ae110 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 349 | 0x6ae110 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 350 | 0x6ae110 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 351 | 0x6ae110 | (stack, 0xffffffffffffff28, 1) = phi((stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1) | inferred |
| 352 | 0x6ae110 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 353 | 0x6ae110 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 354 | 0x6ae110 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 355 | 0x6ae110 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 356 | 0x6ae110 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 357 | 0x6ae110 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 358 | 0x6ae110 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 359 | 0x6ae110 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 360 | 0x6ae110 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 361 | 0x6ae110 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 362 | 0x6ae110 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 363 | 0x6ae110 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 364 | 0x6ae110 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 365 | 0x6ae110 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 366 | 0x6ae110 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 367 | 0x6ae110 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 368 | 0x6ae110 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 369 | 0x6ae110 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 370 | 0x6ae110 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 371 | 0x6ae110 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 372 | 0x6ae114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x6ae114 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 374 | 0x6ae114 | (unique, 0x10000535, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x10000535, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 375 | 0x6ae114 | (unique, 0x100006a5, 8) = (unique, 0x1000069d, 8) + (register, 0x40a0, 8) | (unique, 0x100006a5, 8) | (unique, 0x1000069d, 8), (register, 0x40a0, 8) | exact |
| 376 | 0x6ae114 | (unique, 0x1000069d, 8) = cast((unique, 0x10000535, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000535, 8) | inferred |
| 377 | 0x6ae114 | (unique, 0xc200, 8) = cast((unique, 0x100006a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a5, 8) | inferred |
| 378 | 0x6ae118 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6ae118 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae1e4, 1) |  | (ram, 0x6ae1e4, 1), (unique, 0x31600, 1) | inferred |
| 380 | 0x6ae11c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x6ae11c | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 382 | 0x6ae11c | (unique, 0x10000545, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6ae11c | (unique, 0x100006b5, 8) = (unique, 0x100006ad, 8) + (register, 0x40a0, 8) | (unique, 0x100006b5, 8) | (unique, 0x100006ad, 8), (register, 0x40a0, 8) | exact |
| 384 | 0x6ae11c | (unique, 0x100006ad, 8) = cast((unique, 0x10000545, 8)) | (unique, 0x100006ad, 8) | (unique, 0x10000545, 8) | inferred |
| 385 | 0x6ae11c | (unique, 0xc200, 8) = cast((unique, 0x100006b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b5, 8) | inferred |
| 386 | 0x6ae124 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8) | inferred |
| 387 | 0x6ae128 | if ((register, 0x108, 1)) goto (ram, 0x6ae188, 1) |  | (ram, 0x6ae188, 1), (register, 0x108, 1) | inferred |
| 388 | 0x6ae130 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffef0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xfffffffffffffef0, 8), (register, 0x4040, 8) | inferred |
| 389 | 0x6ae134 | if ((register, 0x108, 1)) goto (ram, 0x6ae190, 1) |  | (ram, 0x6ae190, 1), (register, 0x108, 1) | inferred |
| 390 | 0x6ae13c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff10, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff10, 8), (register, 0x4040, 8) | inferred |
| 391 | 0x6ae140 | if ((register, 0x108, 1)) goto (ram, 0x6ae198, 1) |  | (ram, 0x6ae198, 1), (register, 0x108, 1) | inferred |
| 392 | 0x6ae148 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff30, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff30, 8), (register, 0x4040, 8) | inferred |
| 393 | 0x6ae14c | if ((register, 0x108, 1)) goto (ram, 0x6ae1a0, 1) |  | (ram, 0x6ae1a0, 1), (register, 0x108, 1) | inferred |
| 394 | 0x6ae154 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff50, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff50, 8), (register, 0x4040, 8) | inferred |
| 395 | 0x6ae158 | if ((register, 0x108, 1)) goto (ram, 0x6ae1a8, 1) |  | (ram, 0x6ae1a8, 1), (register, 0x108, 1) | inferred |
| 396 | 0x6ae160 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (register, 0x4040, 8) | inferred |
| 397 | 0x6ae164 | if ((register, 0x108, 1)) goto (ram, 0x6ae1b0, 1) |  | (ram, 0x6ae1b0, 1), (register, 0x108, 1) | inferred |
| 398 | 0x6ae16c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff90, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff90, 8), (register, 0x4040, 8) | inferred |
| 399 | 0x6ae170 | if ((register, 0x108, 1)) goto (ram, 0x6ae1b8, 1) |  | (ram, 0x6ae1b8, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6ae178 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8) | inferred |
| 401 | 0x6ae17c | if ((register, 0x108, 1)) goto (ram, 0x6ae1c8, 1) |  | (ram, 0x6ae1c8, 1), (register, 0x108, 1) | inferred |
| 402 | 0x6ae180 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 403 | 0x6ae184 | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 404 | 0x6ae188 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x6ae18c | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 406 | 0x6ae190 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 407 | 0x6ae194 | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 408 | 0x6ae198 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 409 | 0x6ae19c | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 410 | 0x6ae1a0 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 411 | 0x6ae1a4 | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 412 | 0x6ae1a8 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 413 | 0x6ae1ac | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 414 | 0x6ae1b0 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 415 | 0x6ae1b4 | branch((ram, 0x6ae1bc, 1)) |  | (ram, 0x6ae1bc, 1) | inferred |
| 416 | 0x6ae1b8 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 417 | 0x6ae1bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 418 | 0x6ae1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x6ae1c0 | (unique, 0x100004b5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x100004b5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 420 | 0x6ae1c0 | (unique, 0x10000555, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000555, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 421 | 0x6ae1c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b5, 8), (unique, 0x10000555, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b5, 8), (unique, 0x10000555, 8), (const, 0x8, 8) | inferred |
| 422 | 0x6ae1c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 423 | 0x6ae1c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ae1e4, 1) |  | (ram, 0x6ae1e4, 1), (unique, 0x31400, 1) | inferred |
| 424 | 0x6ae1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 425 | 0x6ae1cc | (unique, 0x100006bd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100006bd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 426 | 0x6ae1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x6ae1cc | (unique, 0xc200, 8) = cast((unique, 0x100006bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bd, 8) | inferred |
| 428 | 0x6ae1d0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 429 | 0x6ae1d0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1c5, 4) | inferred |
| 430 | 0x6ae1d0 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1c5, 4) | inferred |
| 431 | 0x6ae1d0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1c5, 4) | inferred |
| 432 | 0x6ae1d0 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x1c5, 4) | inferred |
| 433 | 0x6ae1d0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1c5, 4) | inferred |
| 434 | 0x6ae1d0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1c5, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1c5, 4) | inferred |
| 435 | 0x6ae1d0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1c5, 4) | inferred |
| 436 | 0x6ae1d0 | (stack, 0xffffffffffffff08, 1) = indirect((stack, 0xffffffffffffff08, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (const, 0x1c5, 4) | inferred |
| 437 | 0x6ae1d0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1c5, 4) | inferred |
| 438 | 0x6ae1d0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1c5, 4) | inferred |
| 439 | 0x6ae1d0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1c5, 4) | inferred |
| 440 | 0x6ae1d0 | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x1c5, 4) | inferred |
| 441 | 0x6ae1d0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4) | inferred |
| 442 | 0x6ae1d0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4) | inferred |
| 443 | 0x6ae1d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4) | inferred |
| 444 | 0x6ae1d0 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1c5, 4) | inferred |
| 445 | 0x6ae1d0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c5, 4) | inferred |
| 446 | 0x6ae1d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c5, 4) | inferred |
| 447 | 0x6ae1d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4) | inferred |
| 448 | 0x6ae1d0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1c5, 4) | inferred |
| 449 | 0x6ae1d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4) | inferred |
| 450 | 0x6ae1d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c5, 4) | inferred |
| 451 | 0x6ae1d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4) | inferred |
| 452 | 0x6ae1d0 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x1c5, 4) | inferred |
| 453 | 0x6ae1d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c5, 4) | inferred |
| 454 | 0x6ae1d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | inferred |
| 455 | 0x6ae1d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4) | inferred |
| 456 | 0x6ae1d0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x1c5, 4) | inferred |
| 457 | 0x6ae1d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4) | inferred |
| 458 | 0x6ae1d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c5, 4) | inferred |
| 459 | 0x6ae1d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1c5, 4) | inferred |
| 460 | 0x6ae1d0 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1c5, 4) | inferred |
| 461 | 0x6ae1d8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 462 | 0x6ae1d8 | (unique, 0x10000565, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6ae1d8 | (unique, 0x100006cd, 8) = (unique, 0x100006c5, 8) + (register, 0x40a0, 8) | (unique, 0x100006cd, 8) | (unique, 0x100006c5, 8), (register, 0x40a0, 8) | exact |
| 464 | 0x6ae1d8 | (unique, 0x100006c5, 8) = cast((unique, 0x10000565, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000565, 8) | inferred |
| 465 | 0x6ae1d8 | (unique, 0x23700, 8) = cast((unique, 0x100006cd, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cd, 8) | inferred |
| 466 | 0x6ae1e0 | *((unique, 0x10000059, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 8) | exact |
| 467 | 0x6ae1e0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 468 | 0x6ae1e0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 469 | 0x6ae1e0 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 470 | 0x6ae1e0 | (unique, 0x100006dd, 8) = (unique, 0x100006d5, 8) + (register, 0x40a0, 8) | (unique, 0x100006dd, 8) | (unique, 0x100006d5, 8), (register, 0x40a0, 8) | exact |
| 471 | 0x6ae1e0 | (unique, 0x100006d5, 8) = cast((unique, 0x1000057d, 8)) | (unique, 0x100006d5, 8) | (unique, 0x1000057d, 8) | inferred |
| 472 | 0x6ae1e0 | (unique, 0x10000059, 8) = cast((unique, 0x100006dd, 8)) | (unique, 0x10000059, 8) | (unique, 0x100006dd, 8) | inferred |
| 473 | 0x6ae1e4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 474 | 0x6ae1e4 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |
| 475 | 0x6ae1e4 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (st... | inferred |
| 476 | 0x6ae1e4 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 477 | 0x6ae1e4 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (st... | inferred |
| 478 | 0x6ae1e4 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 479 | 0x6ae1e4 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 480 | 0x6ae1e4 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 481 | 0x6ae1e4 | (stack, 0xffffffffffffff08, 1) = phi((stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1)) | (stack, 0xffffffffffffff08, 1) | (stack, 0xffffffffffffff08, 1), (stack, 0xffffffffffffff08, 1), (st... | inferred |
| 482 | 0x6ae1e4 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 483 | 0x6ae1e4 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 484 | 0x6ae1e4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 485 | 0x6ae1e4 | (stack, 0xffffffffffffff28, 1) = phi((stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (stack, 0xffffffffffffff28, 1), (st... | inferred |
| 486 | 0x6ae1e4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 487 | 0x6ae1e4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 488 | 0x6ae1e4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 489 | 0x6ae1e4 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (st... | inferred |
| 490 | 0x6ae1e4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 491 | 0x6ae1e4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 492 | 0x6ae1e4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 493 | 0x6ae1e4 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (st... | inferred |
| 494 | 0x6ae1e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 495 | 0x6ae1e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 496 | 0x6ae1e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 497 | 0x6ae1e4 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (st... | inferred |
| 498 | 0x6ae1e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 499 | 0x6ae1e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6adf94\n0x6ae020"]
    BB1["Block 1\n0x6ae024\n0x6ae03c"]
    BB2["Block 2\n0x6ae040\n0x6ae050"]
    BB3["Block 3\n0x6ae0b0\n0x6ae0b4"]
    BB4["Block 4\n0x6ae054\n0x6ae05c"]
    BB5["Block 5\n0x6ae0b8\n0x6ae0bc"]
    BB6["Block 6\n0x6ae060\n0x6ae068"]
    BB7["Block 7\n0x6ae0c0\n0x6ae0c4"]
    BB8["Block 8\n0x6ae06c\n0x6ae074"]
    BB9["Block 9\n0x6ae0c8\n0x6ae0cc"]
    BB10["Block 10\n0x6ae078\n0x6ae080"]
    BB11["Block 11\n0x6ae0d0\n0x6ae0d4"]
    BB12["Block 12\n0x6ae084\n0x6ae08c"]
    BB13["Block 13\n0x6ae0d8\n0x6ae0dc"]
    BB14["Block 14\n0x6ae090\n0x6ae098"]
    BB15["Block 15\n0x6ae0e0\n0x6ae0e4"]
    BB16["Block 16\n0x6ae09c\n0x6ae0a4"]
    BB17["Block 17\n0x6ae0e8\n0x6ae0e8"]
    BB18["Block 18\n0x6ae0ec\n0x6ae0f0"]
    BB19["Block 19\n0x6ae0a8\n0x6ae0ac"]
    BB20["Block 20\n0x6ae0f4\n0x6ae0f4"]
    BB21["Block 21\n0x6ae0f8\n0x6ae104"]
    BB22["Block 22\n0x6ae108\n0x6ae10c"]
    BB23["Block 23\n0x6ae110\n0x6ae118"]
    BB24["Block 24\n0x6ae11c\n0x6ae128"]
    BB25["Block 25\n0x6ae188\n0x6ae18c"]
    BB26["Block 26\n0x6ae12c\n0x6ae134"]
    BB27["Block 27\n0x6ae190\n0x6ae194"]
    BB28["Block 28\n0x6ae138\n0x6ae140"]
    BB29["Block 29\n0x6ae198\n0x6ae19c"]
    BB30["Block 30\n0x6ae144\n0x6ae14c"]
    BB31["Block 31\n0x6ae1a0\n0x6ae1a4"]
    BB32["Block 32\n0x6ae150\n0x6ae158"]
    BB33["Block 33\n0x6ae1a8\n0x6ae1ac"]
    BB34["Block 34\n0x6ae15c\n0x6ae164"]
    BB35["Block 35\n0x6ae1b0\n0x6ae1b4"]
    BB36["Block 36\n0x6ae168\n0x6ae170"]
    BB37["Block 37\n0x6ae1b8\n0x6ae1b8"]
    BB38["Block 38\n0x6ae174\n0x6ae17c"]
    BB39["Block 39\n0x6ae180\n0x6ae184"]
    BB40["Block 40\n0x6ae1bc\n0x6ae1c4"]
    BB41["Block 41\n0x6ae1c8\n0x6ae1e0"]
    BB42["Block 42\n0x6ae1e4\n0x6ae1ec"]
    BB43["Block 43\n0x6ae1f0\n0x6ae260"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB1
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB40
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB40
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB23
    BB42 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adf94 | 0x6ae020 | 0 | 1 |
| 1 | 0x6ae024 | 0x6ae03c | 2 | 2 |
| 2 | 0x6ae040 | 0x6ae050 | 1 | 2 |
| 3 | 0x6ae0b0 | 0x6ae0b4 | 1 | 1 |
| 4 | 0x6ae054 | 0x6ae05c | 1 | 2 |
| 5 | 0x6ae0b8 | 0x6ae0bc | 1 | 1 |
| 6 | 0x6ae060 | 0x6ae068 | 1 | 2 |
| 7 | 0x6ae0c0 | 0x6ae0c4 | 1 | 1 |
| 8 | 0x6ae06c | 0x6ae074 | 1 | 2 |
| 9 | 0x6ae0c8 | 0x6ae0cc | 1 | 1 |
| 10 | 0x6ae078 | 0x6ae080 | 1 | 2 |
| 11 | 0x6ae0d0 | 0x6ae0d4 | 1 | 1 |
| 12 | 0x6ae084 | 0x6ae08c | 1 | 2 |
| 13 | 0x6ae0d8 | 0x6ae0dc | 1 | 1 |
| 14 | 0x6ae090 | 0x6ae098 | 1 | 2 |
| 15 | 0x6ae0e0 | 0x6ae0e4 | 1 | 1 |
| 16 | 0x6ae09c | 0x6ae0a4 | 1 | 2 |
| 17 | 0x6ae0e8 | 0x6ae0e8 | 1 | 1 |
| 18 | 0x6ae0ec | 0x6ae0f0 | 8 | 1 |
| 19 | 0x6ae0a8 | 0x6ae0ac | 1 | 1 |
| 20 | 0x6ae0f4 | 0x6ae0f4 | 2 | 1 |
| 21 | 0x6ae0f8 | 0x6ae104 | 2 | 2 |
| 22 | 0x6ae108 | 0x6ae10c | 1 | 1 |
| 23 | 0x6ae110 | 0x6ae118 | 2 | 2 |
| 24 | 0x6ae11c | 0x6ae128 | 1 | 2 |
| 25 | 0x6ae188 | 0x6ae18c | 1 | 1 |
| 26 | 0x6ae12c | 0x6ae134 | 1 | 2 |
| 27 | 0x6ae190 | 0x6ae194 | 1 | 1 |
| 28 | 0x6ae138 | 0x6ae140 | 1 | 2 |
| 29 | 0x6ae198 | 0x6ae19c | 1 | 1 |
| 30 | 0x6ae144 | 0x6ae14c | 1 | 2 |
| 31 | 0x6ae1a0 | 0x6ae1a4 | 1 | 1 |
| 32 | 0x6ae150 | 0x6ae158 | 1 | 2 |
| 33 | 0x6ae1a8 | 0x6ae1ac | 1 | 1 |
| 34 | 0x6ae15c | 0x6ae164 | 1 | 2 |
| 35 | 0x6ae1b0 | 0x6ae1b4 | 1 | 1 |
| 36 | 0x6ae168 | 0x6ae170 | 1 | 2 |
| 37 | 0x6ae1b8 | 0x6ae1b8 | 1 | 1 |
| 38 | 0x6ae174 | 0x6ae17c | 1 | 2 |
| 39 | 0x6ae180 | 0x6ae184 | 1 | 1 |
| 40 | 0x6ae1bc | 0x6ae1c4 | 8 | 2 |
| 41 | 0x6ae1c8 | 0x6ae1e0 | 2 | 1 |
| 42 | 0x6ae1e4 | 0x6ae1ec | 3 | 2 |
| 43 | 0x6ae1f0 | 0x6ae260 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6adf94\n0x6ae023"]
    BB1["Block 1\n0x6ae024\n0x6ae03f"]
    BB2["Block 2\n0x6ae040\n0x6ae053"]
    BB3["Block 3\n0x6ae054\n0x6ae05f"]
    BB4["Block 4\n0x6ae060\n0x6ae06b"]
    BB5["Block 5\n0x6ae06c\n0x6ae077"]
    BB6["Block 6\n0x6ae078\n0x6ae083"]
    BB7["Block 7\n0x6ae084\n0x6ae08f"]
    BB8["Block 8\n0x6ae090\n0x6ae09b"]
    BB9["Block 9\n0x6ae09c\n0x6ae0a7"]
    BB10["Block 10\n0x6ae0a8\n0x6ae0af"]
    BB11["Block 11\n0x6ae0b0\n0x6ae0b7"]
    BB12["Block 12\n0x6ae0b8\n0x6ae0bf"]
    BB13["Block 13\n0x6ae0c0\n0x6ae0c7"]
    BB14["Block 14\n0x6ae0c8\n0x6ae0cf"]
    BB15["Block 15\n0x6ae0d0\n0x6ae0d7"]
    BB16["Block 16\n0x6ae0d8\n0x6ae0df"]
    BB17["Block 17\n0x6ae0e0\n0x6ae0e7"]
    BB18["Block 18\n0x6ae0e8\n0x6ae0eb"]
    BB19["Block 19\n0x6ae0ec\n0x6ae0f3"]
    BB20["Block 20\n0x6ae0f4\n0x6ae0f7"]
    BB21["Block 21\n0x6ae0f8\n0x6ae107"]
    BB22["Block 22\n0x6ae108\n0x6ae10f"]
    BB23["Block 23\n0x6ae110\n0x6ae11b"]
    BB24["Block 24\n0x6ae11c\n0x6ae12b"]
    BB25["Block 25\n0x6ae12c\n0x6ae137"]
    BB26["Block 26\n0x6ae138\n0x6ae143"]
    BB27["Block 27\n0x6ae144\n0x6ae14f"]
    BB28["Block 28\n0x6ae150\n0x6ae15b"]
    BB29["Block 29\n0x6ae15c\n0x6ae167"]
    BB30["Block 30\n0x6ae168\n0x6ae173"]
    BB31["Block 31\n0x6ae174\n0x6ae17f"]
    BB32["Block 32\n0x6ae180\n0x6ae187"]
    BB33["Block 33\n0x6ae188\n0x6ae18f"]
    BB34["Block 34\n0x6ae190\n0x6ae197"]
    BB35["Block 35\n0x6ae198\n0x6ae19f"]
    BB36["Block 36\n0x6ae1a0\n0x6ae1a7"]
    BB37["Block 37\n0x6ae1a8\n0x6ae1af"]
    BB38["Block 38\n0x6ae1b0\n0x6ae1b7"]
    BB39["Block 39\n0x6ae1b8\n0x6ae1bb"]
    BB40["Block 40\n0x6ae1bc\n0x6ae1c7"]
    BB41["Block 41\n0x6ae1c8\n0x6ae1e3"]
    BB42["Block 42\n0x6ae1e4\n0x6ae1ef"]
    BB43["Block 43\n0x6ae1f0\n0x6ae263"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB23
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6adf94 | 0x6ae023 | 36 |
| 1 | 0x6ae024 | 0x6ae03f | 7 |
| 2 | 0x6ae040 | 0x6ae053 | 5 |
| 3 | 0x6ae054 | 0x6ae05f | 3 |
| 4 | 0x6ae060 | 0x6ae06b | 3 |
| 5 | 0x6ae06c | 0x6ae077 | 3 |
| 6 | 0x6ae078 | 0x6ae083 | 3 |
| 7 | 0x6ae084 | 0x6ae08f | 3 |
| 8 | 0x6ae090 | 0x6ae09b | 3 |
| 9 | 0x6ae09c | 0x6ae0a7 | 3 |
| 10 | 0x6ae0a8 | 0x6ae0af | 2 |
| 11 | 0x6ae0b0 | 0x6ae0b7 | 2 |
| 12 | 0x6ae0b8 | 0x6ae0bf | 2 |
| 13 | 0x6ae0c0 | 0x6ae0c7 | 2 |
| 14 | 0x6ae0c8 | 0x6ae0cf | 2 |
| 15 | 0x6ae0d0 | 0x6ae0d7 | 2 |
| 16 | 0x6ae0d8 | 0x6ae0df | 2 |
| 17 | 0x6ae0e0 | 0x6ae0e7 | 2 |
| 18 | 0x6ae0e8 | 0x6ae0eb | 1 |
| 19 | 0x6ae0ec | 0x6ae0f3 | 2 |
| 20 | 0x6ae0f4 | 0x6ae0f7 | 1 |
| 21 | 0x6ae0f8 | 0x6ae107 | 4 |
| 22 | 0x6ae108 | 0x6ae10f | 2 |
| 23 | 0x6ae110 | 0x6ae11b | 3 |
| 24 | 0x6ae11c | 0x6ae12b | 4 |
| 25 | 0x6ae12c | 0x6ae137 | 3 |
| 26 | 0x6ae138 | 0x6ae143 | 3 |
| 27 | 0x6ae144 | 0x6ae14f | 3 |
| 28 | 0x6ae150 | 0x6ae15b | 3 |
| 29 | 0x6ae15c | 0x6ae167 | 3 |
| 30 | 0x6ae168 | 0x6ae173 | 3 |
| 31 | 0x6ae174 | 0x6ae17f | 3 |
| 32 | 0x6ae180 | 0x6ae187 | 2 |
| 33 | 0x6ae188 | 0x6ae18f | 2 |
| 34 | 0x6ae190 | 0x6ae197 | 2 |
| 35 | 0x6ae198 | 0x6ae19f | 2 |
| 36 | 0x6ae1a0 | 0x6ae1a7 | 2 |
| 37 | 0x6ae1a8 | 0x6ae1af | 2 |
| 38 | 0x6ae1b0 | 0x6ae1b7 | 2 |
| 39 | 0x6ae1b8 | 0x6ae1bb | 1 |
| 40 | 0x6ae1bc | 0x6ae1c7 | 3 |
| 41 | 0x6ae1c8 | 0x6ae1e3 | 7 |
| 42 | 0x6ae1e4 | 0x6ae1ef | 3 |
| 43 | 0x6ae1f0 | 0x6ae263 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 2 | 18 |
| 16 | 19 |
| 2 | 20 |
| 1 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 24 | 40 |
| 24 | 41 |
| 23 | 42 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x100003c5, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeScriptCommandTasks["ComputeScriptCommandTasks"]
    Process_caller["Process"]
    Process_caller --> ComputeScriptCommandTasks
    None_callee[""]
    ComputeScriptCommandTasks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae1d0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d590` | — | — | INDIRECTION | No | Yes |
| `0x8e4bd0` | — | — | DATA | No | Yes |
| `0x6ae8f8` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

