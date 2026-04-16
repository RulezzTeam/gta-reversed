# Function: `GetSpeechContextVolumeOffset`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57680c` |
| **Signature** | `float GetSpeechContextVolumeOffset(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `float` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x57680c` .. `0x5769eb` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2819
DWARF DIE: 8c2e2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetSpeechContextVolumeOffset(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57680c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: float GetSpeechContextVolumeOffset(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: float | float
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:2819
   DWARF DIE: 8c2e2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetSpeechContextVolumeOffset(CAEPedSpeechAudioEntity * this,
   Int16 GlobalSpeechContext) */

float __thiscall
CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fRatio@[???] */
  fVar1 = -6.0;
  switch(GlobalSpeechContext) {
  case 0x151:
    break;
  case 0x152:
    fVar1 = -12.0;
    break;
  default:
    fVar1 = 0.0;
    break;
  case 0x162:
    fVar1 = CStats::GetStatValue(0x15);
    fVar2 = CStats::GetStatValue(0x17);
    if ((fVar1 - fVar2) / 1000.0 <= 1.0) {
      fVar1 = CStats::GetStatValue(0x15);
      fVar2 = CStats::GetStatValue(0x17);
      if ((fVar1 - fVar2) / 1000.0 < -1.0) {
        return -18.0;
      }
    }
    fVar1 = CStats::GetStatValue(0x15);
    fVar2 = CStats::GetStatValue(0x17);
    if (1.0 < (fVar1 - fVar2) / 1000.0) {
      return 0.0;
    }
    fVar2 = CStats::GetStatValue(0x15);
    fVar1 = CStats::GetStatValue(0x17);
    fVar2 = fVar2 - fVar1;
    fVar1 = -18.0;
    fVar3 = 18.0;
    goto LAB_005769d8;
  case 0x163:
    fVar1 = CStats::GetStatValue(0x15);
    fVar2 = CStats::GetStatValue(0x17);
    if ((fVar1 - fVar2) / 1000.0 <= 1.0) {
      fVar1 = CStats::GetStatValue(0x15);
      fVar2 = CStats::GetStatValue(0x17);
      if ((fVar1 - fVar2) / 1000.0 < -1.0) {
        return -21.0;
      }
    }
    fVar1 = CStats::GetStatValue(0x15);
    fVar2 = CStats::GetStatValue(0x17);
    if (1.0 < (fVar1 - fVar2) / 1000.0) {
      return 0.0;
    }
    fVar2 = CStats::GetStatValue(0x15);
    fVar1 = CStats::GetStatValue(0x17);
    fVar2 = fVar2 - fVar1;
    fVar1 = -21.0;
    fVar3 = 21.0;
LAB_005769d8:
    fVar1 = fVar1 + fVar3 * ((fVar2 / 1000.0) * 0.5 + 0.5);
    break;
  case 0x165:
    fVar1 = 3.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576838` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 1 | `0x576840` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x576844` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 3 | `0x576848` | **BRANCH** | `` | `(ram, 0x5769dc, 1)` | Unconditional jump to target address |
| 4 | `0x57684c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x576850` | **BRANCH** | `` | `(ram, 0x5769dc, 1)` | Unconditional jump to target address |
| 6 | `0x576858` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 7 | `0x576864` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 8 | `0x576870` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 9 | `0x576878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 10 | `0x576880` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x576880` | **CBRANCH** | `` | `(ram, 0x57691c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x576888` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 13 | `0x576894` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 14 | `0x576898` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x57689c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 16 | `0x5768a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 17 | `0x5768a8` | **CBRANCH** | `` | `(ram, 0x57691c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5768b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 19 | `0x5768c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 20 | `0x5768d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x5768d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 22 | `0x5768e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x5768e0` | **CBRANCH** | `` | `(ram, 0x57697c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5768e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 25 | `0x5768f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 26 | `0x5768f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 27 | `0x5768fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 28 | `0x576904` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 29 | `0x576908` | **CBRANCH** | `` | `(ram, 0x57697c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x576914` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 31 | `0x576918` | **BRANCH** | `` | `(ram, 0x5769dc, 1)` | Unconditional jump to target address |
| 32 | `0x576920` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 33 | `0x57692c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 34 | `0x576930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x576934` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 36 | `0x576940` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 37 | `0x576940` | **CBRANCH** | `` | `(ram, 0x5769dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x576948` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 39 | `0x576954` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 40 | `0x576958` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x57696c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 42 | `0x576974` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 43 | `0x576978` | **BRANCH** | `` | `(ram, 0x5769d8, 1)` | Unconditional jump to target address |
| 44 | `0x576980` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 45 | `0x57698c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 46 | `0x576990` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x576994` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 48 | `0x5769a0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 49 | `0x5769a0` | **CBRANCH** | `` | `(ram, 0x5769dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5769a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 51 | `0x5769b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 52 | `0x5769b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 53 | `0x5769bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 54 | `0x5769c8` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x5769c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000010a, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 56 | `0x5769cc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc1a80000, 4)` | Direct copy/assignment of a value |
| 57 | `0x5769d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a80000, 4)` | Direct copy/assignment of a value |
| 58 | `0x5769d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x5769d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5769d8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5769d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5769d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5769dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5769e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 65 | `0x5769e8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 66 | `0x5769e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x5769e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 68 | `0x5769e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 69 | `0x5769e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 70 | `0x5769e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x5769e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 72 | `0x5769e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1a80000, 4)` | Direct copy/assignment of a value |
| 73 | `0x5769e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 110 | 118 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 157 | 158 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 201 | 202 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 248 | 1860 | 1612 |
| fVar2 | (register, 0x5000, 4) | ? | — | 243 | 1860 | 1617 |
| fVar2 | (register, 0x5000, 4) | ? | — | 421 | 1860 | 1439 |
| fVar2 | (register, 0x5000, 4) | ? | — | 236 | 243 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 414 | 421 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 288 | 296 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 335 | 336 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 379 | 380 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 918 | 1589 | 671 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1005 | 1589 | 584 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1589 | 1597 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1589 | 1596 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 279 | 1589 | 1310 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1589 | 1590 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 104 | 118 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 158 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 195 | 202 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 242 | 243 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 282 | 296 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 329 | 336 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 373 | 380 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 420 | 421 | 1 |
| fVar1 | (register, 0x5040, 4) | ? | — | 279 | 1262 | 983 |
| fVar1 | (register, 0x5040, 4) | ? | — | 263 | 1262 | 999 |
| fVar1 | (register, 0x5040, 4) | ? | — | 441 | 1262 | 821 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 64 | 64 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 278 | 1701 | 1423 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1164 | 1701 | 537 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1700 | 1701 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5769d8 | FLOAT_DIV@0x5769bc |
| fVar1 | (register, 0x5000, 4) | 0x5769dc | COPY@0x5769e8 |
| fVar1 | (register, 0x5040, 4) | 0x5769d8 | FLOAT_ADD@0x5769d8 |
| fVar3 | (register, 0x5020, 4) | 0x5769d8 | FLOAT_MULT@0x5769d8 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 63

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57680c | — |
| block_1 | BlockNode | B1 | 0x576914 | — |
| block_2 | BlockNode | B2 | 0x5768b4 | — |
| block_3 | BlockNode | B3 | 0x5768e4 | — |
| block_4 | BlockNode | B4 | 0x57690c | — |
| block_5 | BlockNode | B5 | 0x57697c | — |
| block_6 | BlockNode | B6 | 0x5769dc | — |
| block_7 | BlockNode | B7 | 0x5769a4 | — |
| block_8 | BlockNode | B8 | 0x576854 | — |
| block_9 | BlockNode | B9 | 0x576884 | — |
| block_10 | BlockNode | B10 | 0x5768ac | — |
| block_11 | BlockNode | B11 | 0x57691c | — |
| block_12 | BlockNode | B12 | 0x5769dc | — |
| block_13 | BlockNode | B13 | 0x576944 | — |
| block_14 | BlockNode | B14 | 0x5769d8 | — |
| block_15 | BlockNode | B15 | 0x57684c | — |
| block_16 | BlockNode | B16 | 0x576844 | — |
| block_17 | BlockNode | B17 | 0x5769dc | — |
| stmt_0 | StmtNode | assignment | 0x576838 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x576840 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x576844 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0xc1400000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x576848 | 3 |
| expr_7 | ExprNode | None (ram, 0x5769dc, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57684c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x576850 | 5 |
| expr_11 | ExprNode | None (ram, 0x5769dc, 1) | — | — |
| stmt_12 | StmtNode | call | 0x576858 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_14 | StmtNode | call | 0x576864 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x576870 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x576878 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x576880 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x576880 | 11 |
| expr_23 | ExprNode | None (ram, 0x57691c, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | call | 0x576888 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_26 | StmtNode | call | 0x576894 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x576898 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57689c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5768a4 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5768a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x57691c, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5768b8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_38 | StmtNode | call | 0x5768c4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5768d0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5768d8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5768e0 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5768e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x57697c, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5768e8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_50 | StmtNode | call | 0x5768f4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5768f8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5768fc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x576904 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x576908 | 29 |
| expr_59 | ExprNode | None (ram, 0x57697c, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x576914 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x576918 | 31 |
| expr_63 | ExprNode | None (ram, 0x5769dc, 1) | — | — |
| stmt_64 | StmtNode | call | 0x576920 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_66 | StmtNode | call | 0x57692c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x576930 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x576934 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x576940 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x576940 | 37 |
| expr_75 | ExprNode | None (ram, 0x5769dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | call | 0x576948 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_78 | StmtNode | call | 0x576954 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x576958 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57696c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0xc1900000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x576974 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x41900000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x576978 | 43 |
| expr_87 | ExprNode | None (ram, 0x5769d8, 1) | — | — |
| stmt_88 | StmtNode | call | 0x576980 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_90 | StmtNode | call | 0x57698c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x576990 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x576994 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5769a0 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5769a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5769dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5769a8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_102 | StmtNode | call | 0x5769b4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5769b8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5769bc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5769c8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5769c8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x1000010a, 4), (const, 0x3f000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5769cc | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0xc1a80000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5769d4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x41a80000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5769d8 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5769d8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5769d8 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5769d8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5769d8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5769dc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_128 | StmtNode | return | 0x5769e8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5769e8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5769e8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | return | 0x5769e8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5769e8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0xc1900000, 4) | — | — |
| stmt_138 | StmtNode | return | 0x5769e8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5769e8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | return | 0x5769e8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5769e8 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0xc1a80000, 4) | — | — |
| stmt_146 | StmtNode | return | 0x5769e8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576838 | (register, 0x5000, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (const, 0xc0c00000, 4) | inferred |
| 1 | 0x576840 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 2 | 0x576844 | (register, 0x5000, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5000, 4) | (const, 0xc1400000, 4) | inferred |
| 3 | 0x576848 | branch((ram, 0x5769dc, 1)) |  | (ram, 0x5769dc, 1) | inferred |
| 4 | 0x57684c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x576850 | branch((ram, 0x5769dc, 1)) |  | (ram, 0x5769dc, 1) | inferred |
| 6 | 0x576858 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 7 | 0x576864 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 8 | 0x576870 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x576878 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x576880 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 11 | 0x576880 | if ((unique, 0x2800, 1)) goto (ram, 0x57691c, 1) |  | (ram, 0x57691c, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x576888 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 13 | 0x576894 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 14 | 0x576898 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x57689c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 16 | 0x5768a4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 17 | 0x5768a8 | if ((register, 0x100, 1)) goto (ram, 0x57691c, 1) |  | (ram, 0x57691c, 1), (register, 0x100, 1) | inferred |
| 18 | 0x5768b8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 19 | 0x5768c4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 20 | 0x5768d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5768d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 22 | 0x5768e0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 23 | 0x5768e0 | if ((unique, 0x2800, 1)) goto (ram, 0x57697c, 1) |  | (ram, 0x57697c, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x5768e8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 25 | 0x5768f4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 26 | 0x5768f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5768fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 28 | 0x576904 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 29 | 0x576908 | if ((register, 0x100, 1)) goto (ram, 0x57697c, 1) |  | (ram, 0x57697c, 1), (register, 0x100, 1) | inferred |
| 30 | 0x576914 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 31 | 0x576918 | branch((ram, 0x5769dc, 1)) |  | (ram, 0x5769dc, 1) | inferred |
| 32 | 0x576920 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 33 | 0x57692c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 34 | 0x576930 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x576934 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 36 | 0x576940 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x576940 | if ((unique, 0x2800, 1)) goto (ram, 0x5769dc, 1) |  | (ram, 0x5769dc, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x576948 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 39 | 0x576954 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 40 | 0x576958 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x57696c | (register, 0x5040, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5040, 4) | (const, 0xc1900000, 4) | inferred |
| 42 | 0x576974 | (register, 0x5020, 4) = copy((const, 0x41900000, 4)) | (register, 0x5020, 4) | (const, 0x41900000, 4) | inferred |
| 43 | 0x576978 | branch((ram, 0x5769d8, 1)) |  | (ram, 0x5769d8, 1) | inferred |
| 44 | 0x576980 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 45 | 0x57698c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 46 | 0x576990 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x576994 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 48 | 0x5769a0 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x5769a0 | if ((unique, 0x2800, 1)) goto (ram, 0x5769dc, 1) |  | (ram, 0x5769dc, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x5769a8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 51 | 0x5769b4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 52 | 0x5769b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5769bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 54 | 0x5769c8 | (unique, 0x1000010a, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x1000010a, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x5769c8 | (register, 0x5000, 4) = float_add((unique, 0x1000010a, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x1000010a, 4), (const, 0x3f000000, 4) | inferred |
| 56 | 0x5769cc | (register, 0x5040, 4) = copy((const, 0xc1a80000, 4)) | (register, 0x5040, 4) | (const, 0xc1a80000, 4) | inferred |
| 57 | 0x5769d4 | (register, 0x5020, 4) = copy((const, 0x41a80000, 4)) | (register, 0x5020, 4) | (const, 0x41a80000, 4) | inferred |
| 58 | 0x5769d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x5769d8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5769d8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x5769d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x5769d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x5769dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 64 | 0x5769e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 65 | 0x5769e8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x5769e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x5769e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 68 | 0x5769e8 | (register, 0x5000, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5000, 4) | (const, 0xc1900000, 4) | inferred |
| 69 | 0x5769e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 70 | 0x5769e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x5769e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x5769e8 | (register, 0x5000, 4) = copy((const, 0xc1a80000, 4)) | (register, 0x5000, 4) | (const, 0xc1a80000, 4) | inferred |
| 73 | 0x5769e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x57680c\n0x576840"]
    BB1["Block 1\n0x576914\n0x576918"]
    BB2["Block 2\n0x5768b4\n0x5768e0"]
    BB3["Block 3\n0x5768e4\n0x576908"]
    BB4["Block 4\n0x57690c\n0x5769e8"]
    BB5["Block 5\n0x57697c\n0x5769a0"]
    BB6["Block 6\n0x5769dc\n0x5769e8"]
    BB7["Block 7\n0x5769a4\n0x5769d4"]
    BB8["Block 8\n0x576854\n0x576880"]
    BB9["Block 9\n0x576884\n0x5768a8"]
    BB10["Block 10\n0x5768ac\n0x5769e8"]
    BB11["Block 11\n0x57691c\n0x576940"]
    BB12["Block 12\n0x5769dc\n0x5769e8"]
    BB13["Block 13\n0x576944\n0x576978"]
    BB14["Block 14\n0x5769d8\n0x5769d8"]
    BB15["Block 15\n0x57684c\n0x576850"]
    BB16["Block 16\n0x576844\n0x576848"]
    BB17["Block 17\n0x5769dc\n0x5769e8"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57680c | 0x576840 | 0 | 6 |
| 1 | 0x576914 | 0x576918 | 1 | 1 |
| 2 | 0x5768b4 | 0x5768e0 | 1 | 2 |
| 3 | 0x5768e4 | 0x576908 | 1 | 2 |
| 4 | 0x57690c | 0x5769e8 | 1 | 0 |
| 5 | 0x57697c | 0x5769a0 | 2 | 2 |
| 6 | 0x5769dc | 0x5769e8 | 1 | 0 |
| 7 | 0x5769a4 | 0x5769d4 | 1 | 1 |
| 8 | 0x576854 | 0x576880 | 1 | 2 |
| 9 | 0x576884 | 0x5768a8 | 1 | 2 |
| 10 | 0x5768ac | 0x5769e8 | 1 | 0 |
| 11 | 0x57691c | 0x576940 | 2 | 2 |
| 12 | 0x5769dc | 0x5769e8 | 1 | 0 |
| 13 | 0x576944 | 0x576978 | 1 | 1 |
| 14 | 0x5769d8 | 0x5769d8 | 2 | 1 |
| 15 | 0x57684c | 0x576850 | 1 | 1 |
| 16 | 0x576844 | 0x576848 | 1 | 1 |
| 17 | 0x5769dc | 0x5769e8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x57680c\n0x57682b"]
    BB1["Block 1\n0x57682c\n0x57683f"]
    BB2["Block 2\n0x576840\n0x576843"]
    BB3["Block 3\n0x576844\n0x57684b"]
    BB4["Block 4\n0x57684c\n0x576853"]
    BB5["Block 5\n0x576854\n0x576883"]
    BB6["Block 6\n0x576884\n0x5768ab"]
    BB7["Block 7\n0x5768ac\n0x5768b3"]
    BB8["Block 8\n0x5768b4\n0x5768e3"]
    BB9["Block 9\n0x5768e4\n0x57690b"]
    BB10["Block 10\n0x57690c\n0x576913"]
    BB11["Block 11\n0x576914\n0x57691b"]
    BB12["Block 12\n0x57691c\n0x576943"]
    BB13["Block 13\n0x576944\n0x57697b"]
    BB14["Block 14\n0x57697c\n0x5769a3"]
    BB15["Block 15\n0x5769a4\n0x5769d7"]
    BB16["Block 16\n0x5769d8\n0x5769db"]
    BB17["Block 17\n0x5769dc\n0x5769eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57680c | 0x57682b | 8 |
| 1 | 0x57682c | 0x57683f | 5 |
| 2 | 0x576840 | 0x576843 | 1 |
| 3 | 0x576844 | 0x57684b | 2 |
| 4 | 0x57684c | 0x576853 | 2 |
| 5 | 0x576854 | 0x576883 | 12 |
| 6 | 0x576884 | 0x5768ab | 10 |
| 7 | 0x5768ac | 0x5768b3 | 2 |
| 8 | 0x5768b4 | 0x5768e3 | 12 |
| 9 | 0x5768e4 | 0x57690b | 10 |
| 10 | 0x57690c | 0x576913 | 2 |
| 11 | 0x576914 | 0x57691b | 2 |
| 12 | 0x57691c | 0x576943 | 10 |
| 13 | 0x576944 | 0x57697b | 14 |
| 14 | 0x57697c | 0x5769a3 | 10 |
| 15 | 0x5769a4 | 0x5769d7 | 13 |
| 16 | 0x5769d8 | 0x5769db | 1 |
| 17 | 0x5769dc | 0x5769eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 17, 16, 15, 8, 2, 1 | out_edges=6 |
| indirect_branch | 0 | 0x576840 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSpeechContextVolumeOffset["GetSpeechContextVolumeOffset"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> GetSpeechContextVolumeOffset
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetSpeechContextVolumeOffset -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576858` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576864` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576888` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576894` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5768b8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5768c4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5768e8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5768f4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576920` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57692c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576948` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576954` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x576980` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57698c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5769a8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5769b4` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767c0` | — | — | INDIRECTION | No | Yes |
| `0x8c7c08` | — | — | DATA | No | Yes |
| `0x575d24` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
