# Function: `DrawFadeState`

> **Qualified Name:** `CHud::DrawFadeState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fbbc` |
| **Signature** | `float DrawFadeState(DRAW_FADE_STATE flag, RwBool change)` |
| **Return Type** | `float` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x61fbbc` .. `0x61fe0f` |

## Function Metadata

**Comment:**

hud.cpp:2449
DWARF DIE: b0d0ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61fbbc
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: float DrawFadeState(DRAW_FADE_STATE flag, RwBool change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: DRAW_FADE_STATE | DRAW_FADE_STATE
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 * TYPE: ulong | ulong
 * TYPE: uint * | uint
 * TYPE: float | float
 */

/* hud.cpp:2449
   DWARF DIE: b0d0ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CHud::DrawFadeState(DRAW_FADE_STATE flag,RwBool change)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint in_w8;
  Int32 *pIVar4;
  int in_w9;
  Int32 *pIVar5;
  int in_w10;
  ulong uVar6;
  uint *puVar7;
  int iVar8;
  Int32 *pIVar9;
  int *piVar10;
  float fVar11;
  
                    /* Unresolved local var: float alpha@[DW_OP_constu: 1132396544;
                       DW_OP_stack_value]
                       Unresolved local var: int32 state@[???]
                       Unresolved local var: int32 timer@[???]
                       Unresolved local var: int32 fadeTimer@[???] */
  switch(flag) {
  case DS_WANTED:
    pIVar4 = &m_WantedState;
    pIVar5 = &m_WantedTimer;
    pIVar9 = &m_WantedFadeTimer;
    break;
  case DS_ENERGY_LOST:
    pIVar4 = &m_EnergyLostState;
    pIVar5 = &m_EnergyLostTimer;
    pIVar9 = &m_EnergyLostFadeTimer;
    break;
  case DS_DISPLAY_SCORE:
    pIVar4 = &m_DisplayScoreState;
    pIVar5 = &m_DisplayScoreTimer;
    pIVar9 = &m_DisplayScoreFadeTimer;
    break;
  case DS_WEAPON:
    pIVar4 = &m_WeaponState;
    pIVar5 = &m_WeaponTimer;
    pIVar9 = &m_WeaponFadeTimer;
    break;
  default:
    goto joined_r0x0061fbf8;
  }
  in_w10 = *pIVar4;
  in_w9 = *pIVar5;
  in_w8 = *pIVar9;
joined_r0x0061fbf8:
  if (change == 0) {
    fVar11 = 255.0;
    iVar8 = in_w10;
    switch(in_w10) {
    case 0:
    case 5:
      goto switchD_0061fc24_caseD_0;
    case 1:
      in_w10 = 3;
      if (in_w9 < 0x2711) {
        in_w10 = 1;
      }
      in_w8 = 3000;
      if (in_w9 < 0x2711) {
        in_w8 = 1000;
      }
      break;
    case 2:
switchD_0061fc24_caseD_2:
      iVar3 = in_w9;
      goto switchD_0061fcd0_caseD_1;
    case 3:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      uVar2 = in_w8 - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      uVar1 = (int)uVar2 >> 0x1f;
      in_w8 = uVar2 & (uVar1 ^ 0xffffffff);
      in_w10 = (uVar1 & 0xfffffffd) + 3;
      fVar11 = ((float)(int)in_w8 / 1000.0) * 255.0;
    }
  }
  else {
    fVar11 = 255.0;
    iVar8 = 5;
    iVar3 = 5;
    switch(in_w10) {
    case 0:
      in_w8 = 0;
      iVar3 = 5;
    case 1:
    case 3:
switchD_0061fcd0_caseD_1:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      in_w9 = iVar3;
      uVar1 = in_w8 + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      in_w8 = 1000;
      if ((int)uVar1 < 0x3e9) {
        in_w8 = uVar1;
      }
      in_w10 = 1;
      if ((int)uVar1 < 0x3e9) {
        in_w10 = 2;
      }
      fVar11 = ((float)(int)in_w8 / 1000.0) * 255.0;
      break;
    case 2:
      goto switchD_0061fc24_caseD_2;
    case 5:
      goto switchD_0061fc24_caseD_0;
    }
  }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  in_w9 = in_w9 + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  iVar8 = in_w10;
switchD_0061fc24_caseD_0:
  if (flag < 4) {
    uVar6 = -(ulong)(flag >> 0x1f) & 0xfffffff800000000 | (ulong)flag << 3;
    piVar10 = *(int **)((long)&PTR_m_WantedTimer_00930150 + uVar6);
    puVar7 = *(uint **)((long)&PTR_m_WantedFadeTimer_00930170 + uVar6);
    **(int **)((long)&PTR_m_WantedState_00930130 + uVar6) = iVar8;
    *piVar10 = in_w9;
    *puVar7 = in_w8;
  }
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  fVar11 = (float)NEON_fminnm(fVar11,0x437f0000);
  return fVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61fbbc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61fbd8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x61fbe8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd20de4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61fbec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd20ddc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61fbf0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd20de0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61fbf4` | **BRANCH** | `` | `(ram, 0x61fc98, 1)` | Unconditional jump to target address |
| 6 | `0x61fbf8` | **INT_EQUAL** | `(unique, 0x10000078, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x61fbf8` | **CBRANCH** | `` | `(ram, 0x61fca8, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61fbf8` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x61fbf8` | **MULTIEQUAL** | `(unique, 0x1000007d, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x61fbf8` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x61fc00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 12 | `0x61fc24` | **BRANCHIND** | `` | `(unique, 0x10000079, 4)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x61fc24` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| 14 | `0x61fc2c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 15 | `0x61fc3c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000007d, 4), (const, 0x2711, 4)` | Signed integer less-than (<) |
| 16 | `0x61fc3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x61fc3c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x61fc3c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x61fc40` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000007d, 4), (const, 0x2711, 4)` | Signed integer less-than (<) |
| 20 | `0x61fc40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x61fc40` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 22 | `0x61fc40` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 23 | `0x61fc54` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd20dc4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x61fc58` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd20dbc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61fc5c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd20dc0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x61fc60` | **BRANCH** | `` | `(ram, 0x61fc98, 1)` | Unconditional jump to target address |
| 27 | `0x61fc70` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd20dd4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x61fc74` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd20dcc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x61fc78` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd20dd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x61fc7c` | **BRANCH** | `` | `(ram, 0x61fc98, 1)` | Unconditional jump to target address |
| 31 | `0x61fc8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd20df4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x61fc90` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd20dec, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x61fc94` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd20df0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x61fc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x61fc98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x61fc98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61fc98` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x61fc9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 39 | `0x61fca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 40 | `0x61fcac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 41 | `0x61fccc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 42 | `0x61fccc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 43 | `0x61fcd0` | **BRANCHIND** | `` | `(unique, 0x10000079, 4)` | Indirect (computed) branch; target from register/memory |
| 44 | `0x61fcd0` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 45 | `0x61fcd4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x61fcd8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 47 | `0x61fcdc` | **BRANCH** | `` | `(ram, 0x61fce4, 1)` | Unconditional jump to target address |
| 48 | `0x61fcdc` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 49 | `0x61fce0` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x1000007d, 4)` | Direct copy/assignment of a value |
| 50 | `0x61fce4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61fce4` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000099, 4), (unique, 0x1000009d...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x61fce4` | **COPY** | `(register, 0x4058, 4)` | `(unique, 0x100000a1, 4)` | Direct copy/assignment of a value |
| 53 | `0x61fd08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 54 | `0x61fd10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 55 | `0x61fd14` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x61fd18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 57 | `0x61fd20` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000ad, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 58 | `0x61fd20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x61fd20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x61fd20` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 61 | `0x61fd20` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 62 | `0x61fd20` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 63 | `0x61fd20` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 64 | `0x61fd24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000b1, 4)` | P-code operation |
| 65 | `0x61fd24` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 66 | `0x61fd28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 67 | `0x61fd30` | **INT_SLESS** | `(unique, 0x34800, 1)` | `(unique, 0x100000b5, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 68 | `0x61fd30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x61fd30` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 70 | `0x61fd30` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x61fd30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x61fd30` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 73 | `0x61fd34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 74 | `0x61fd3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x61fd3c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000079, 4), (unique, 0x22f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x61fd3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4), (unique, 0x1000007d...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61fd3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4), (unique, 0x2b900, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x61fd58` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 79 | `0x61fd5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 80 | `0x61fd60` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 81 | `0x61fd64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Integer addition |
| 82 | `0x61fd68` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 83 | `0x61fd6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61fd6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000007d, 4), (unique, 0x23d00, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61fd6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000081, 4), (register, 0x4040, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61fd6c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x61fd70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 88 | `0x61fd70` | **CBRANCH** | `` | `(ram, 0x61fda8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x61fd80` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Left bit shift |
| 90 | `0x61fd80` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000003e, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x61fd80` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 92 | `0x61fd80` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 93 | `0x61fd80` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 94 | `0x61fd80` | **INT_RIGHT** | `(unique, 0x1000003e, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 95 | `0x61fd90` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (register, 0x4050, 8)` | Integer addition |
| 96 | `0x61fd90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x61fd90` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x930130, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x61fd90` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 99 | `0x61fd90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 100 | `0x61fd94` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (register, 0x4050, 8)` | Integer addition |
| 101 | `0x61fd94` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x61fd94` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x930150, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x61fd94` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 104 | `0x61fd94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 105 | `0x61fd98` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (register, 0x4050, 8)` | Integer addition |
| 106 | `0x61fd98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x61fd98` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x930170, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x61fd98` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 109 | `0x61fd98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 110 | `0x61fd9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4058, 4)` | Store value to memory address |
| 111 | `0x61fd9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61fda0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4048, 4)` | Store value to memory address |
| 113 | `0x61fda0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61fda4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4)` | Store value to memory address |
| 115 | `0x61fda4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61fda8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x61fdb4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 118 | `0x61fdb4` | **CBRANCH** | `` | `(ram, 0x61fdb8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x61fdb4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x61fdb8` | **CALLOTHER** | `(unique, 0x100000e9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x61fdb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x61fdb8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| 123 | `0x61fdbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 124 | `0x61fdbc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 125 | `0x61fddc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 126 | `0x61fde4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 127 | `0x61fde8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 128 | `0x61fdec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000081, 4), (register, 0x4050, 4)` | Integer subtraction |
| 129 | `0x61fdf0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000a5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 130 | `0x61fdf0` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 131 | `0x61fdf4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x26500, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 132 | `0x61fdf4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 133 | `0x61fdf8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000a9, 4)` | P-code operation |
| 134 | `0x61fdf8` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 135 | `0x61fdfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 136 | `0x61fe00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 137 | `0x61fe04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 138 | `0x61fe08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 139 | `0x61fe0c` | **BRANCH** | `` | `(ram, 0x61fd3c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| change | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| flag | (register, 0x4000, 4) | ? | — | 36 | 952 | 916 |
| iVar8 | (unique, 0x1000008d, 4) | ? | — | 956 | 993 | 37 |
| iVar8 | (unique, 0x10000091, 4) | ? | — | 956 | 994 | 38 |
| iVar8 | (register, 0x4058, 4) | ? | — | 195 | 956 | 761 |
| iVar8 | (register, 0x4058, 4) | ? | — | 955 | 956 | 1 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 289 | 843 | 554 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 281 | 843 | 562 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 301 | 843 | 542 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 311 | 843 | 532 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 321 | 843 | 522 |
| uVar6 | (register, 0x4050, 8) | ? | — | 157 | 192 | 35 |
| puVar7 | (register, 0x4050, 8) | ? | — | 193 | 199 | 6 |
| piVar10 | (register, 0x4068, 8) | ? | — | 188 | 197 | 9 |
| fVar11 | (register, 0x5000, 4) | ? | — | 225 | 859 | 634 |
| fVar11 | (register, 0x5000, 4) | ? | — | 218 | 860 | 642 |
| fVar11 | (register, 0x5000, 4) | ? | — | 220 | 859 | 639 |
| fVar11 | (register, 0x5000, 4) | ? | — | 858 | 860 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 41 | 860 | 819 |
| fVar11 | (register, 0x5000, 4) | ? | — | 230 | 860 | 630 |
| fVar11 | (register, 0x5000, 4) | ? | — | 391 | 858 | 467 |
| fVar11 | (register, 0x5000, 4) | ? | — | 483 | 858 | 375 |
| fVar11 | (register, 0x5000, 4) | ? | — | 227 | 1010 | 783 |
| iVar3 | (unique, 0x10000095, 4) | ? | — | 966 | 995 | 29 |
| iVar3 | (unique, 0x10000099, 4) | ? | — | 966 | 996 | 30 |
| iVar3 | (unique, 0x1000009d, 4) | ? | — | 966 | 997 | 31 |
| iVar3 | (unique, 0x100000a1, 4) | ? | — | 966 | 998 | 32 |
| in_w8 | (unique, 0x2b900, 4) | ? | — | 370 | 1000 | 630 |
| in_w8 | (unique, 0x3b200, 4) | ? | — | 661 | 1002 | 341 |
| in_w8 | (unique, 0x48f00, 4) | ? | — | 289 | 990 | 701 |
| in_w8 | (unique, 0x10000081, 4) | ? | — | 364 | 990 | 626 |
| in_w8 | (unique, 0x10000085, 4) | ? | — | 661 | 991 | 330 |
| in_w8 | (unique, 0x10000089, 4) | ? | — | 661 | 992 | 331 |
| in_w8 | (register, 0x4040, 4) | ? | — | 444 | 935 | 491 |
| in_w8 | (register, 0x4040, 4) | ? | — | 199 | 931 | 732 |
| in_w8 | (register, 0x4040, 4) | ? | — | 930 | 931 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 935 | 937 | 2 |
| in_w8 | (register, 0x4040, 4) | ? | — | 990 | 990 | 0 |
| in_w8 | (register, 0x4058, 4) | ? | — | 834 | 930 | 96 |
| in_w8 | (register, 0x4060, 4) | ? | — | 846 | 930 | 84 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 444 | 1003 | 559 |
| uVar1 | (unique, 0x26500, 4) | ? | — | 366 | 382 | 16 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 364 | 999 | 635 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 286 | 798 | 512 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 279 | 798 | 519 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 299 | 798 | 499 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 309 | 798 | 489 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 319 | 798 | 479 |
| in_w10 | (unique, 0x22f00, 4) | ? | — | 387 | 913 | 526 |
| in_w10 | (unique, 0x34700, 4) | ? | — | 644 | 913 | 269 |
| in_w10 | (unique, 0x34700, 4) | ? | — | 481 | 644 | 163 |
| in_w10 | (unique, 0x3c500, 4) | ? | — | 663 | 913 | 250 |
| in_w10 | (unique, 0x3c500, 4) | ? | — | 510 | 663 | 153 |
| in_w10 | (unique, 0x48f00, 4) | ? | — | 283 | 988 | 705 |
| in_w10 | (unique, 0x10000079, 4) | ? | — | 83 | 993 | 910 |
| in_w10 | (register, 0x4048, 4) | ? | — | 644 | 786 | 142 |
| in_w10 | (register, 0x4050, 4) | ? | — | 913 | 994 | 81 |
| in_w10 | (register, 0x4050, 4) | ? | — | 663 | 919 | 256 |
| in_w10 | (register, 0x4050, 4) | ? | — | 988 | 988 | 0 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 283 | 777 | 494 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 277 | 777 | 500 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 297 | 777 | 480 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 307 | 777 | 470 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 317 | 777 | 460 |
| in_w9 | (unique, 0x23d00, 4) | ? | — | 122 | 923 | 801 |
| in_w9 | (unique, 0x48f00, 4) | ? | — | 286 | 989 | 703 |
| in_w9 | (unique, 0x1000007d, 4) | ? | — | 506 | 996 | 490 |
| in_w9 | (register, 0x4048, 4) | ? | — | 197 | 923 | 726 |
| in_w9 | (register, 0x4048, 4) | ? | — | 122 | 922 | 800 |
| in_w9 | (register, 0x4048, 4) | ? | — | 989 | 989 | 0 |
| in_w9 | (register, 0x4058, 4) | ? | — | 922 | 998 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| change | typedef RwBool RwInt32 | 1 |
| flag | DRAW_FADE_STATE | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4058, 4) | 0x61fd6c | STORE@0x61fd9c |
| pIVar9 | (register, 0x4058, 8) | 0x61fc98 | LOAD@0x61fca0 |
| fVar11 | (register, 0x5000, 4) | 0x61fdb8 | CALLOTHER@0x61fdb8 |
| fVar11 | (register, 0x5000, 4) | 0x61fd6c | FLOAT_LESSEQUAL@0x61fdb4, MULTIEQUAL@0x61fdb8 |
| fVar11 | (register, 0x5000, 4) | 0x61fd3c | MULTIEQUAL@0x61fd6c |
| iVar3 | (unique, 0x100000a1, 4) | 0x61fce4 | COPY@0x61fce4 |
| in_w8 | (unique, 0x3b200, 4) | 0x61fd20 | CAST@0x61fd24, MULTIEQUAL@0x61fd3c |
| in_w8 | (unique, 0x10000081, 4) | 0x61fbf8 | INT_SUB@0x61fdec, MULTIEQUAL@0x61fce4, MULTIEQUAL@0x61fce4, MULTIEQUAL@0x61fd3c, MULTIE... |
| in_w8 | (register, 0x4040, 4) | 0x61fce4 | INT_ADD@0x61fd18 |
| in_w8 | (register, 0x4040, 4) | 0x61fd6c | STORE@0x61fda4 |
| in_w8 | (register, 0x4040, 4) | 0x61fd3c | MULTIEQUAL@0x61fd6c |
| pIVar5 | (register, 0x4048, 8) | 0x61fc98 | LOAD@0x61fc9c |
| in_w10 | (unique, 0x34700, 4) | 0x61fd30 | MULTIEQUAL@0x61fd3c |
| in_w10 | (unique, 0x3c500, 4) | 0x61fc3c | MULTIEQUAL@0x61fd3c, MULTIEQUAL@0x61fd3c |
| in_w10 | (unique, 0x10000079, 4) | 0x61fbf8 | BRANCHIND@0x61fcd0, COPY@0x61fc24, BRANCHIND@0x61fc24, MULTIEQUAL@0x61fd3c, MULTIEQUAL@... |
| in_w10 | (register, 0x4050, 4) | 0x61fd3c | COPY@0x61fd68 |
| pIVar4 | (register, 0x4040, 8) | 0x61fc98 | LOAD@0x61fc98 |
| in_w9 | (unique, 0x1000007d, 4) | 0x61fbf8 | COPY@0x61fce0, INT_SLESS@0x61fc3c, INT_SLESS@0x61fc40, MULTIEQUAL@0x61fd3c, MULTIEQUAL@... |
| in_w9 | (register, 0x4048, 4) | 0x61fd6c | STORE@0x61fda0 |
| in_w9 | (register, 0x4048, 4) | 0x61fd3c | INT_ADD@0x61fd64 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 173

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61fbbc | — |
| block_1 | BlockNode | B1 | 0x61fbf8 | — |
| block_2 | BlockNode | B2 | 0x61fc80 | — |
| block_3 | BlockNode | B3 | 0x61fc64 | — |
| block_4 | BlockNode | B4 | 0x61fc48 | — |
| block_5 | BlockNode | B5 | 0x61fbdc | — |
| block_6 | BlockNode | B6 | 0x61fc98 | — |
| block_7 | BlockNode | B7 | 0x61fbf8 | — |
| block_8 | BlockNode | B8 | 0x61fca8 | — |
| block_9 | BlockNode | B9 | 0x61fcd4 | — |
| block_10 | BlockNode | B10 | 0x61fbfc | — |
| block_11 | BlockNode | B11 | 0x61fdc0 | — |
| block_12 | BlockNode | B12 | 0x61fce0 | — |
| block_13 | BlockNode | B13 | 0x61fce4 | — |
| block_14 | BlockNode | B14 | 0x61fd20 | — |
| block_15 | BlockNode | B15 | 0x61fd20 | — |
| block_16 | BlockNode | B16 | 0x61fd30 | — |
| block_17 | BlockNode | B17 | 0x61fd30 | — |
| block_18 | BlockNode | B18 | 0x61fc28 | — |
| block_19 | BlockNode | B19 | 0x61fc3c | — |
| block_20 | BlockNode | B20 | 0x61fc3c | — |
| block_21 | BlockNode | B21 | 0x61fc40 | — |
| block_22 | BlockNode | B22 | 0x61fd3c | — |
| block_23 | BlockNode | B23 | 0x61fd6c | — |
| block_24 | BlockNode | B24 | 0x61fd74 | — |
| block_25 | BlockNode | B25 | 0x61fda8 | — |
| block_26 | BlockNode | B26 | 0x61fdb4 | — |
| block_27 | BlockNode | B27 | 0x61fdb8 | — |
| stmt_0 | StmtNode | assignment | 0x61fbbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x61fbd8 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x61fbe8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd20de4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61fbec | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd20ddc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61fbf0 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xd20de0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x61fbf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x61fc98, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61fbf8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x61fbf8 | 7 |
| expr_15 | ExprNode | None (ram, 0x61fca8, 1), (unique, 0x10000078, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x61fbf8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000079, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61fbf8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fbf8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61fc00 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x437f0000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x61fc24 | 12 |
| expr_25 | ExprNode | None (unique, 0x10000079, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61fc24 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000079, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61fc2c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61fc3c | 15 |
| expr_31 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000007d, 4), (const, 0x2711, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x61fc3c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x61fc3c | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61fc3c | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61fc40 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000007d, 4), (const, 0x2711, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x61fc40 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61fc40 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (const, 0x3e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61fc40 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (const, 0xbb8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61fc54 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd20dc4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61fc58 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd20dbc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61fc5c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xd20dc0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x61fc60 | 26 |
| expr_53 | ExprNode | None (ram, 0x61fc98, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61fc70 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd20dd4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x61fc74 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd20dcc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61fc78 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xd20dd0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x61fc7c | 30 |
| expr_61 | ExprNode | None (ram, 0x61fc98, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x61fc8c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd20df4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x61fc90 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd20dec, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61fc94 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xd20df0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x61fc98 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61fc98 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x61fc98 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x61fc98 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_76 | StmtNode | load | 0x61fc9c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | load | 0x61fca0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x61fcac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x437f0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61fccc | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61fccc | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x61fcd0 | 43 |
| expr_87 | ExprNode | None (unique, 0x10000079, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61fcd0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000095, 4) (register, 0x4058, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61fcd4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61fcd8 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 4) (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x61fcdc | 47 |
| expr_95 | ExprNode | None (ram, 0x61fce4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x61fcdc | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 4) (register, 0x4058, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61fce0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000099, 4) (unique, 0x1000007d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61fce4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x10000081, 4), (unique, 0x10000081, 4), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x61fce4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x10000095, 4), (unique, 0x10000099, 4), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x61fce4 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (unique, 0x100000a1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61fd08 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61fd10 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61fd14 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61fd18 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61fd20 | 57 |
| expr_115 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000ad, 4), (const, 0x3e9, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x61fd20 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61fd20 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000085, 4), (unique, 0x10000089, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61fd20 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (const, 0x3e8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61fd20 | 61 |
| expr_123 | ExprNode | (unique, 0x10000085, 4) (register, 0x4050, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61fd20 | 62 |
| expr_125 | ExprNode | (unique, 0x10000089, 4) (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61fd20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61fd24 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61fd24 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61fd28 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61fd30 | 67 |
| expr_135 | ExprNode | (unique, 0x34800, 1) (unique, 0x100000b5, 4), (const, 0x3e9, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x61fd30 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x61fd30 | 69 |
| expr_139 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61fd30 | 70 |
| expr_141 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61fd30 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61fd30 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61fd34 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61fd3c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x61fd3c | 75 |
| expr_151 | ExprNode | (register, 0x4050, 4) (unique, 0x10000079, 4), (unique, 0x10000079, 4), (uniq... | — | — |
| stmt_152 | StmtNode | assignment | 0x61fd3c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (unique, 0x1000007d, 4), (unique, 0x1000007d, 4), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x61fd3c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x10000081, 4), (unique, 0x10000081, 4), (uniq... | — | — |
| stmt_156 | StmtNode | assignment | 0x61fd58 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61fd5c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61fd60 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61fd64 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61fd68 | 82 |
| expr_165 | ExprNode | (unique, 0x10000091, 4) (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61fd6c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x61fd6c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (unique, 0x1000007d, 4), (unique, 0x23d00, 4), (unique,... | — | — |
| stmt_170 | StmtNode | assignment | 0x61fd6c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x10000081, 4), (register, 0x4040, 4), (unique... | — | — |
| stmt_172 | StmtNode | assignment | 0x61fd6c | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (regi... | — | — |
| stmt_174 | StmtNode | assignment | 0x61fd70 | 87 |
| expr_175 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x61fd70 | 88 |
| expr_177 | ExprNode | None (ram, 0x61fda8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x61fd80 | 89 |
| expr_179 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x61fd80 | 90 |
| expr_181 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000003e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61fd80 | 91 |
| expr_183 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61fd80 | 92 |
| expr_185 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61fd80 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x61fd80 | 94 |
| expr_189 | ExprNode | (unique, 0x1000003e, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x61fd90 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | load | 0x61fd90 | 96 |
| expr_193 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61fd90 | 97 |
| expr_195 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x930130, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x61fd90 | 98 |
| expr_197 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x61fd90 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x61fd94 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (register, 0x4050, 8) | — | — |
| stmt_202 | StmtNode | load | 0x61fd94 | 101 |
| expr_203 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61fd94 | 102 |
| expr_205 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x930150, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x61fd94 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000067, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61fd94 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x61fd98 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (register, 0x4050, 8) | — | — |
| stmt_212 | StmtNode | load | 0x61fd98 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61fd98 | 107 |
| expr_215 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x930170, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x61fd98 | 108 |
| expr_217 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x61fd98 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_220 | StmtNode | store | 0x61fd9c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4058, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61fd9c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_224 | StmtNode | store | 0x61fda0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4048, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61fda0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc5, 4) | — | — |
| stmt_228 | StmtNode | store | 0x61fda4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61fda4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61fda8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61fdb4 | 117 |
| expr_235 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x61fdb4 | 118 |
| expr_237 | ExprNode | None (ram, 0x61fdb8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x61fdb4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x61fdb8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000e9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_242 | StmtNode | assignment | 0x61fdb8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61fdb8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e9, 4) | — | — |
| stmt_246 | StmtNode | return | 0x61fdbc | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61fdbc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61fddc | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61fde4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61fde8 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61fdec | 128 |
| expr_257 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000081, 4), (register, 0x4050, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61fdf0 | 129 |
| expr_259 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000a5, 4), (const, 0x1f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61fdf0 | 130 |
| expr_261 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x79a00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61fdf4 | 131 |
| expr_263 | ExprNode | (unique, 0x2b700, 4) (unique, 0x26500, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61fdf4 | 132 |
| expr_265 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61fdf8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61fdf8 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61fdfc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61fe00 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61fe04 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61fe08 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x61fe0c | 139 |
| expr_279 | ExprNode | None (ram, 0x61fd3c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61fbbc | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x61fbd8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x61fbe8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd20de4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd20de4, 8) | inferred |
| 3 | 0x61fbec | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ddc, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd20ddc, 8) | inferred |
| 4 | 0x61fbf0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd20de0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd20de0, 8) | inferred |
| 5 | 0x61fbf4 | branch((ram, 0x61fc98, 1)) |  | (ram, 0x61fc98, 1) | inferred |
| 6 | 0x61fbf8 | (unique, 0x10000078, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x61fbf8 | if ((unique, 0x10000078, 1)) goto (ram, 0x61fca8, 1) |  | (ram, 0x61fca8, 1), (unique, 0x10000078, 1) | inferred |
| 8 | 0x61fbf8 | (unique, 0x10000079, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x10000079, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x61fbf8 | (unique, 0x1000007d, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x1000007d, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x61fbf8 | (unique, 0x10000081, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x10000081, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x61fc00 | (register, 0x5000, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4) | inferred |
| 12 | 0x61fc24 | goto *((unique, 0x10000079, 4)) |  | (unique, 0x10000079, 4) | inferred |
| 13 | 0x61fc24 | (unique, 0x1000008d, 4) = copy((unique, 0x10000079, 4)) | (unique, 0x1000008d, 4) | (unique, 0x10000079, 4) | inferred |
| 14 | 0x61fc2c | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 15 | 0x61fc3c | (unique, 0x4100, 1) = int_sless((unique, 0x1000007d, 4), (const, 0x2711, 4)) | (unique, 0x4100, 1) | (unique, 0x1000007d, 4), (const, 0x2711, 4) | inferred |
| 16 | 0x61fc3c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 17 | 0x61fc3c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x61fc3c | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x61fc40 | (unique, 0x4100, 1) = int_sless((unique, 0x1000007d, 4), (const, 0x2711, 4)) | (unique, 0x4100, 1) | (unique, 0x1000007d, 4), (const, 0x2711, 4) | inferred |
| 20 | 0x61fc40 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x61fc40 | (register, 0x4058, 4) = copy((const, 0x3e8, 4)) | (register, 0x4058, 4) | (const, 0x3e8, 4) | inferred |
| 22 | 0x61fc40 | (register, 0x4060, 4) = copy((const, 0xbb8, 4)) | (register, 0x4060, 4) | (const, 0xbb8, 4) | inferred |
| 23 | 0x61fc54 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dc4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd20dc4, 8) | inferred |
| 24 | 0x61fc58 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dbc, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd20dbc, 8) | inferred |
| 25 | 0x61fc5c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dc0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd20dc0, 8) | inferred |
| 26 | 0x61fc60 | branch((ram, 0x61fc98, 1)) |  | (ram, 0x61fc98, 1) | inferred |
| 27 | 0x61fc70 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dd4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd20dd4, 8) | inferred |
| 28 | 0x61fc74 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dcc, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd20dcc, 8) | inferred |
| 29 | 0x61fc78 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dd0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd20dd0, 8) | inferred |
| 30 | 0x61fc7c | branch((ram, 0x61fc98, 1)) |  | (ram, 0x61fc98, 1) | inferred |
| 31 | 0x61fc8c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd20df4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd20df4, 8) | inferred |
| 32 | 0x61fc90 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd20dec, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd20dec, 8) | inferred |
| 33 | 0x61fc94 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd20df0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd20df0, 8) | inferred |
| 34 | 0x61fc98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x61fc98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 36 | 0x61fc98 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 37 | 0x61fc98 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 38 | 0x61fc9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 39 | 0x61fca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 40 | 0x61fcac | (register, 0x5000, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4) | inferred |
| 41 | 0x61fccc | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 42 | 0x61fccc | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 43 | 0x61fcd0 | goto *((unique, 0x10000079, 4)) |  | (unique, 0x10000079, 4) | inferred |
| 44 | 0x61fcd0 | (unique, 0x10000095, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000095, 4) | (register, 0x4058, 4) | inferred |
| 45 | 0x61fcd4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x61fcd8 | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 47 | 0x61fcdc | branch((ram, 0x61fce4, 1)) |  | (ram, 0x61fce4, 1) | inferred |
| 48 | 0x61fcdc | (unique, 0x1000009d, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000009d, 4) | (register, 0x4058, 4) | inferred |
| 49 | 0x61fce0 | (unique, 0x10000099, 4) = copy((unique, 0x1000007d, 4)) | (unique, 0x10000099, 4) | (unique, 0x1000007d, 4) | inferred |
| 50 | 0x61fce4 | (register, 0x4040, 4) = phi((unique, 0x10000081, 4), (unique, 0x10000081, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000081, 4), (unique, 0x10000081, 4), (register, 0x4040... | inferred |
| 51 | 0x61fce4 | (unique, 0x100000a1, 4) = phi((unique, 0x10000095, 4), (unique, 0x10000099, 4), (unique, 0x1000009d, 4)) | (unique, 0x100000a1, 4) | (unique, 0x10000095, 4), (unique, 0x10000099, 4), (unique, 0x100000... | inferred |
| 52 | 0x61fce4 | (register, 0x4058, 4) = copy((unique, 0x100000a1, 4)) | (register, 0x4058, 4) | (unique, 0x100000a1, 4) | inferred |
| 53 | 0x61fd08 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 54 | 0x61fd10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 55 | 0x61fd14 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x61fd18 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 57 | 0x61fd20 | (unique, 0x4100, 1) = int_sless((unique, 0x100000ad, 4), (const, 0x3e9, 4)) | (unique, 0x4100, 1) | (unique, 0x100000ad, 4), (const, 0x3e9, 4) | inferred |
| 58 | 0x61fd20 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 59 | 0x61fd20 | (unique, 0x3b200, 4) = phi((unique, 0x10000085, 4), (unique, 0x10000089, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000085, 4), (unique, 0x10000089, 4) | inferred |
| 60 | 0x61fd20 | (register, 0x4050, 4) = copy((const, 0x3e8, 4)) | (register, 0x4050, 4) | (const, 0x3e8, 4) | inferred |
| 61 | 0x61fd20 | (unique, 0x10000085, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000085, 4) | (register, 0x4050, 4) | inferred |
| 62 | 0x61fd20 | (unique, 0x10000089, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000089, 4) | (unique, 0x23d00, 4) | inferred |
| 63 | 0x61fd20 | (unique, 0x100000ad, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000ad, 4) | (unique, 0x23d00, 4) | inferred |
| 64 | 0x61fd24 | (register, 0x5000, 4) = int2float((unique, 0x100000b1, 4)) | (register, 0x5000, 4) | (unique, 0x100000b1, 4) | inferred |
| 65 | 0x61fd24 | (unique, 0x100000b1, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000b1, 4) | (unique, 0x3b200, 4) | inferred |
| 66 | 0x61fd28 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 67 | 0x61fd30 | (unique, 0x34800, 1) = int_sless((unique, 0x100000b5, 4), (const, 0x3e9, 4)) | (unique, 0x34800, 1) | (unique, 0x100000b5, 4), (const, 0x3e9, 4) | inferred |
| 68 | 0x61fd30 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 69 | 0x61fd30 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 70 | 0x61fd30 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 71 | 0x61fd30 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x61fd30 | (unique, 0x100000b5, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000b5, 4) | (unique, 0x23d00, 4) | inferred |
| 73 | 0x61fd34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 74 | 0x61fd3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 75 | 0x61fd3c | (register, 0x4050, 4) = phi((unique, 0x10000079, 4), (unique, 0x10000079, 4), (unique, 0x22f00, 4), (unique, 0x34700, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (register, 0x4050, 4) | (unique, 0x10000079, 4), (unique, 0x10000079, 4), (unique, 0x22f00,... | inferred |
| 76 | 0x61fd3c | (register, 0x4048, 4) = phi((unique, 0x1000007d, 4), (unique, 0x1000007d, 4), (unique, 0x1000007d, 4), (register, 0x4058, 4), (unique, 0x1000007d, 4), (unique, 0x1000007d, 4)) | (register, 0x4048, 4) | (unique, 0x1000007d, 4), (unique, 0x1000007d, 4), (unique, 0x100000... | inferred |
| 77 | 0x61fd3c | (register, 0x4040, 4) = phi((unique, 0x10000081, 4), (unique, 0x10000081, 4), (unique, 0x2b900, 4), (unique, 0x3b200, 4), (register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x4040, 4) | (unique, 0x10000081, 4), (unique, 0x10000081, 4), (unique, 0x2b900,... | inferred |
| 78 | 0x61fd58 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 79 | 0x61fd5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 80 | 0x61fd60 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x61fd64 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | exact |
| 82 | 0x61fd68 | (unique, 0x10000091, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000091, 4) | (register, 0x4050, 4) | inferred |
| 83 | 0x61fd6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x61fd6c | (register, 0x4048, 4) = phi((unique, 0x1000007d, 4), (unique, 0x23d00, 4), (unique, 0x1000007d, 4)) | (register, 0x4048, 4) | (unique, 0x1000007d, 4), (unique, 0x23d00, 4), (unique, 0x1000007d, 4) | inferred |
| 85 | 0x61fd6c | (register, 0x4040, 4) = phi((unique, 0x10000081, 4), (register, 0x4040, 4), (unique, 0x10000081, 4)) | (register, 0x4040, 4) | (unique, 0x10000081, 4), (register, 0x4040, 4), (unique, 0x10000081... | inferred |
| 86 | 0x61fd6c | (register, 0x4058, 4) = phi((unique, 0x1000008d, 4), (unique, 0x10000091, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (register, 0x4058... | inferred |
| 87 | 0x61fd70 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 88 | 0x61fd70 | if ((unique, 0x1d00, 1)) goto (ram, 0x61fda8, 1) |  | (ram, 0x61fda8, 1), (unique, 0x1d00, 1) | inferred |
| 89 | 0x61fd80 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 90 | 0x61fd80 | (unique, 0x67600, 8) = int_zext((unique, 0x1000003e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000003e, 4) | inferred |
| 91 | 0x61fd80 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 92 | 0x61fd80 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 93 | 0x61fd80 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 94 | 0x61fd80 | (unique, 0x1000003e, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x1000003e, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 95 | 0x61fd90 | (unique, 0x100000c1, 8) = (unique, 0x100000b9, 8) + (register, 0x4050, 8) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (register, 0x4050, 8) | exact |
| 96 | 0x61fd90 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x61fd90 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x930130, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x930130, 8) | inferred |
| 98 | 0x61fd90 | (unique, 0x100000b9, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100000b9, 8) | (unique, 0x1000005f, 8) | inferred |
| 99 | 0x61fd90 | (unique, 0xe300, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8) | inferred |
| 100 | 0x61fd94 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (register, 0x4050, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (register, 0x4050, 8) | exact |
| 101 | 0x61fd94 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x61fd94 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x930150, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x930150, 8) | inferred |
| 103 | 0x61fd94 | (unique, 0x100000c9, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000067, 8) | inferred |
| 104 | 0x61fd94 | (unique, 0xe300, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8) | inferred |
| 105 | 0x61fd98 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (register, 0x4050, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (register, 0x4050, 8) | exact |
| 106 | 0x61fd98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x61fd98 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x930170, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x930170, 8) | inferred |
| 108 | 0x61fd98 | (unique, 0x100000d9, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000006f, 8) | inferred |
| 109 | 0x61fd98 | (unique, 0xe300, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8) | inferred |
| 110 | 0x61fd9c | *((register, 0x4060, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4058, 4) | exact |
| 111 | 0x61fd9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 112 | 0x61fda0 | *((register, 0x4068, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4048, 4) | exact |
| 113 | 0x61fda0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc5, 4) | inferred |
| 114 | 0x61fda4 | *((register, 0x4050, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4) | exact |
| 115 | 0x61fda4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 116 | 0x61fda8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 117 | 0x61fdb4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x61fdb4 | if ((unique, 0x177b00, 1)) goto (ram, 0x61fdb8, 1) |  | (ram, 0x61fdb8, 1), (unique, 0x177b00, 1) | inferred |
| 119 | 0x61fdb4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x61fdb8 | (unique, 0x100000e9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000e9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 121 | 0x61fdb8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x61fdb8 | (register, 0x5000, 4) = cast((unique, 0x100000e9, 4)) | (register, 0x5000, 4) | (unique, 0x100000e9, 4) | inferred |
| 123 | 0x61fdbc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 124 | 0x61fdbc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 125 | 0x61fddc | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 126 | 0x61fde4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 127 | 0x61fde8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x61fdec | (unique, 0x79a00, 4) = (unique, 0x10000081, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x10000081, 4), (register, 0x4050, 4) | exact |
| 129 | 0x61fdf0 | (unique, 0x26500, 4) = int_sright((unique, 0x100000a5, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (unique, 0x100000a5, 4), (const, 0x1f, 4) | inferred |
| 130 | 0x61fdf0 | (unique, 0x100000a5, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x79a00, 4) | inferred |
| 131 | 0x61fdf4 | (unique, 0x2b700, 4) = int_xor((unique, 0x26500, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x26500, 4), (const, 0xffffffff, 4) | inferred |
| 132 | 0x61fdf4 | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 133 | 0x61fdf8 | (register, 0x5000, 4) = int2float((unique, 0x100000a9, 4)) | (register, 0x5000, 4) | (unique, 0x100000a9, 4) | inferred |
| 134 | 0x61fdf8 | (unique, 0x100000a9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000a9, 4) | (unique, 0x2b900, 4) | inferred |
| 135 | 0x61fdfc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 136 | 0x61fe00 | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xfffffffd, 4) | inferred |
| 137 | 0x61fe04 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | exact |
| 138 | 0x61fe08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 139 | 0x61fe0c | branch((ram, 0x61fd3c, 1)) |  | (ram, 0x61fd3c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x61fbbc\n0x61fbd8"]
    BB1["Block 1\n0x61fbf8\n0x61fbf8"]
    BB2["Block 2\n0x61fc80\n0x61fc94"]
    BB3["Block 3\n0x61fc64\n0x61fc7c"]
    BB4["Block 4\n0x61fc48\n0x61fc60"]
    BB5["Block 5\n0x61fbdc\n0x61fbf4"]
    BB6["Block 6\n0x61fc98\n0x61fca4"]
    BB7["Block 7\n0x61fbf8\n0x61fbf8"]
    BB8["Block 8\n0x61fca8\n0x61fcd0"]
    BB9["Block 9\n0x61fcd4\n0x61fcdc"]
    BB10["Block 10\n0x61fbfc\n0x61fc24"]
    BB11["Block 11\n0x61fdc0\n0x61fe0c"]
    BB12["Block 12\n0x61fce0\n0x61fce0"]
    BB13["Block 13\n0x61fce4\n0x61fd20"]
    BB14["Block 14\n0x61fd20\n0x61fd20"]
    BB15["Block 15\n0x61fd20\n0x61fd30"]
    BB16["Block 16\n0x61fd30\n0x61fd30"]
    BB17["Block 17\n0x61fd30\n0x61fd38"]
    BB18["Block 18\n0x61fc28\n0x61fc3c"]
    BB19["Block 19\n0x61fc3c\n0x61fc3c"]
    BB20["Block 20\n0x61fc3c\n0x61fc40"]
    BB21["Block 21\n0x61fc40\n0x61fc40"]
    BB22["Block 22\n0x61fd3c\n0x61fd68"]
    BB23["Block 23\n0x61fd6c\n0x61fd70"]
    BB24["Block 24\n0x61fd74\n0x61fda4"]
    BB25["Block 25\n0x61fda8\n0x61fdb4"]
    BB26["Block 26\n0x61fdb4\n0x61fdb4"]
    BB27["Block 27\n0x61fdb8\n0x61fdbc"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB7
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB22
    BB8 -->|"switch case"| BB23
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"switch case"| BB23
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB22
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fbbc | 0x61fbd8 | 0 | 5 |
| 1 | 0x61fbf8 | 0x61fbf8 | 1 | 1 |
| 2 | 0x61fc80 | 0x61fc94 | 1 | 1 |
| 3 | 0x61fc64 | 0x61fc7c | 1 | 1 |
| 4 | 0x61fc48 | 0x61fc60 | 1 | 1 |
| 5 | 0x61fbdc | 0x61fbf4 | 1 | 1 |
| 6 | 0x61fc98 | 0x61fca4 | 4 | 1 |
| 7 | 0x61fbf8 | 0x61fbf8 | 2 | 2 |
| 8 | 0x61fca8 | 0x61fcd0 | 1 | 5 |
| 9 | 0x61fcd4 | 0x61fcdc | 1 | 1 |
| 10 | 0x61fbfc | 0x61fc24 | 1 | 5 |
| 11 | 0x61fdc0 | 0x61fe0c | 1 | 1 |
| 12 | 0x61fce0 | 0x61fce0 | 2 | 1 |
| 13 | 0x61fce4 | 0x61fd20 | 3 | 2 |
| 14 | 0x61fd20 | 0x61fd20 | 1 | 1 |
| 15 | 0x61fd20 | 0x61fd30 | 2 | 2 |
| 16 | 0x61fd30 | 0x61fd30 | 1 | 1 |
| 17 | 0x61fd30 | 0x61fd38 | 2 | 1 |
| 18 | 0x61fc28 | 0x61fc3c | 1 | 2 |
| 19 | 0x61fc3c | 0x61fc3c | 1 | 1 |
| 20 | 0x61fc3c | 0x61fc40 | 2 | 2 |
| 21 | 0x61fc40 | 0x61fc40 | 1 | 1 |
| 22 | 0x61fd3c | 0x61fd68 | 6 | 1 |
| 23 | 0x61fd6c | 0x61fd70 | 3 | 2 |
| 24 | 0x61fd74 | 0x61fda4 | 1 | 1 |
| 25 | 0x61fda8 | 0x61fdb4 | 2 | 2 |
| 26 | 0x61fdb4 | 0x61fdb4 | 1 | 1 |
| 27 | 0x61fdb8 | 0x61fdbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x61fbbc\n0x61fbc3"]
    BB1["Block 1\n0x61fbc4\n0x61fbd7"]
    BB2["Block 2\n0x61fbd8\n0x61fbdb"]
    BB3["Block 3\n0x61fbdc\n0x61fbf7"]
    BB4["Block 4\n0x61fbf8\n0x61fbfb"]
    BB5["Block 5\n0x61fbfc\n0x61fc0b"]
    BB6["Block 6\n0x61fc0c\n0x61fc23"]
    BB7["Block 7\n0x61fc24\n0x61fc27"]
    BB8["Block 8\n0x61fc28\n0x61fc47"]
    BB9["Block 9\n0x61fc48\n0x61fc63"]
    BB10["Block 10\n0x61fc64\n0x61fc7f"]
    BB11["Block 11\n0x61fc80\n0x61fc97"]
    BB12["Block 12\n0x61fc98\n0x61fca7"]
    BB13["Block 13\n0x61fca8\n0x61fcb7"]
    BB14["Block 14\n0x61fcb8\n0x61fccf"]
    BB15["Block 15\n0x61fcd0\n0x61fcd3"]
    BB16["Block 16\n0x61fcd4\n0x61fcdf"]
    BB17["Block 17\n0x61fce0\n0x61fce3"]
    BB18["Block 18\n0x61fce4\n0x61fd3b"]
    BB19["Block 19\n0x61fd3c\n0x61fd6b"]
    BB20["Block 20\n0x61fd6c\n0x61fd73"]
    BB21["Block 21\n0x61fd74\n0x61fda7"]
    BB22["Block 22\n0x61fda8\n0x61fdbf"]
    BB23["Block 23\n0x61fdc0\n0x61fe0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB20
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"COMPUTED JUMP"| BB23
    BB7 -->|"COMPUTED JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"COMPUTED JUMP"| BB19
    BB15 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61fbbc | 0x61fbc3 | 2 |
| 1 | 0x61fbc4 | 0x61fbd7 | 5 |
| 2 | 0x61fbd8 | 0x61fbdb | 1 |
| 3 | 0x61fbdc | 0x61fbf7 | 7 |
| 4 | 0x61fbf8 | 0x61fbfb | 1 |
| 5 | 0x61fbfc | 0x61fc0b | 4 |
| 6 | 0x61fc0c | 0x61fc23 | 6 |
| 7 | 0x61fc24 | 0x61fc27 | 1 |
| 8 | 0x61fc28 | 0x61fc47 | 8 |
| 9 | 0x61fc48 | 0x61fc63 | 7 |
| 10 | 0x61fc64 | 0x61fc7f | 7 |
| 11 | 0x61fc80 | 0x61fc97 | 6 |
| 12 | 0x61fc98 | 0x61fca7 | 4 |
| 13 | 0x61fca8 | 0x61fcb7 | 4 |
| 14 | 0x61fcb8 | 0x61fccf | 6 |
| 15 | 0x61fcd0 | 0x61fcd3 | 1 |
| 16 | 0x61fcd4 | 0x61fcdf | 3 |
| 17 | 0x61fce0 | 0x61fce3 | 1 |
| 18 | 0x61fce4 | 0x61fd3b | 22 |
| 19 | 0x61fd3c | 0x61fd6b | 12 |
| 20 | 0x61fd6c | 0x61fd73 | 2 |
| 21 | 0x61fd74 | 0x61fda7 | 13 |
| 22 | 0x61fda8 | 0x61fdbf | 6 |
| 23 | 0x61fdc0 | 0x61fe0f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 7 | 12 |
| 7 | 13 |
| 10 | 18 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 4, 3, 2, 7 | out_edges=5 |
| cfg_multiway | 8 | — | 5 | 0..4 | 9, 13, 12, 22, 23 | out_edges=5 |
| cfg_multiway | 10 | — | 5 | 0..4 | 23, 18, 12, 11, 22 | out_edges=5 |
| indirect_branch | 0 | 0x61fbd8 | None | unknown |  | branchind_only |
| indirect_branch | 10 | 0x61fc24 | None | unknown |  | branchind_only |
| jump_table_candidate | 8 | 0x61fcd0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | change | typedef RwBool RwInt32 |
| parameter | flag | DRAW_FADE_STATE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DrawFadeState["DrawFadeState"]
    None_callee[""]
    DrawFadeState -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61fdb8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1b8` | — | — | INDIRECTION | No | Yes |
| `0x8d6d88` | — | — | DATA | No | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

