# Function: `WorldRemoveClumpLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c815c` |
| **Signature** | `RpLight * WorldRemoveClumpLight(RpLight * light, void * data)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3c815c` .. `0x3c821f` |

## Function Metadata

**Comment:**

baworobj.cpp:1567
DWARF DIE: 1d18bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c815c
 * Signature: RpLight * WorldRemoveClumpLight(RpLight * light, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: void * | void
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwLLLink * | RwLLLink
 */

/* baworobj.cpp:1567
   DWARF DIE: 1d18bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * WorldRemoveClumpLight(RpLight *light,void *data)

{
  RwUInt8 *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RpWorldLightExt * lightExt@[???]
                       Unresolved local var: RpWorld * world@[???] */
  pRVar1 = &(light->object).object.type + lightExtOffset;
  if ((pRVar1 != (RwUInt8 *)0x0) && (*(void **)pRVar1 == data)) {
                    /* Begin: inline RpWorld * RpWorldRemoveLight(RpWorld * world, RpLight * light)
                       Unresolved local var: RpWorldLightExt * lightExt@[???] */
    *(undefined8 *)pRVar1 = 0;
                    /* Begin: inline void LightDestroyTies(RpLight * light)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpLightTie * tie@[???] */
    pRVar3 = (light->WorldSectorsInLight).link.next;
    while (pRVar3 != &(light->WorldSectorsInLight).link) {
      pRVar2 = pRVar3->next;
                    /* Begin: inline RwBool _rpLightTieDestroy(RpLightTie * tie) */
      pRVar3->prev->next = pRVar2;
      pRVar3->next->prev = pRVar3->prev;
      (pRVar3[-1].next)->next = pRVar3[-2].prev;
      (pRVar3[-2].prev)->prev = pRVar3[-1].next;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8));
      pRVar3 = pRVar2;
    }
    ((light->inWorld).prev)->next = (light->inWorld).next;
    ((light->inWorld).next)->prev = (light->inWorld).prev;
  }
  return light;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8174` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c817c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c817c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c817c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c817c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c8180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c8180` | **CBRANCH** | `` | `(ram, 0x3c8208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c8184` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 8 | `0x3c8184` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 9 | `0x3c8188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x3c818c` | **CBRANCH** | `` | `(ram, 0x3c8208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c8190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3c8190` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c8190` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c8190` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c8190` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 16 | `0x3c8198` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 17 | `0x3c8198` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c8198` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c8198` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c819c` | **INT_NOTEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000bc, 8), (unique, 0x100001a5, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c819c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c81a0` | **CBRANCH** | `` | `(ram, 0x3c81f8, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c81a0` | **MULTIEQUAL** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000185, 8), (unique, 0x1000018d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3c81a0` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3c81a0` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c81a0` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c81a0` | **COPY** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 28 | `0x3c81b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 29 | `0x3c81b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x3c81b0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c81b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c81b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 33 | `0x3c81b4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x100000c5, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c81b4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000c9, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c81b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000cd, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c81b4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c81b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 38 | `0x3c81b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 39 | `0x3c81b8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c81b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c81bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 42 | `0x3c81bc` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c81bc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c81bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c81bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c81c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 47 | `0x3c81c0` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000bc, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 48 | `0x3c81c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c81c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 50 | `0x3c81c4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c81c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 52 | `0x3c81c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 53 | `0x3c81c8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c81c8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c81c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c81c8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c81cc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 58 | `0x3c81cc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 59 | `0x3c81cc` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c81cc` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 61 | `0x3c81d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 62 | `0x3c81d0` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c81d0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c81d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c81d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c81d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x3c81dc` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x270, 8)` | Integer addition |
| 68 | `0x3c81dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3c81dc` | **CAST** | `(unique, 0x100001ad, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x3c81dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 71 | `0x3c81e4` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (unique, 0x1000006c, 8)` | Integer addition |
| 72 | `0x3c81e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3c81e4` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3c81e4` | **CAST** | `(unique, 0x100001bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 75 | `0x3c81e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 76 | `0x3c81e8` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x3c81e8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c81e8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c81e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c81f4` | **COPY** | `(unique, 0x1000018d, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 81 | `0x3c81f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 82 | `0x3c81f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 83 | `0x3c81f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3c81f8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3c81f8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3c81f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3c81fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 88 | `0x3c81fc` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x100000c5, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c81fc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000c9, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3c81fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000cd, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c81fc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c8200` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 93 | `0x3c8200` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 94 | `0x3c8200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3c8200` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3c8200` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3c8200` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3c8204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 99 | `0x3c8204` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3c8204` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c8204` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3c8204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3c8208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x3c8208` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3c8208` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3c8208` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c821c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x3c821c` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 109 | `0x3c821c` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 110 | `0x3c821c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 152 | 370 | 218 |
| data | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 40 | 402 | 362 |
| pRVar3 | (unique, 0x100000bc, 8) | ? | — | 65 | 395 | 330 |
| pRVar3 | (unique, 0x10000185, 8) | ? | — | 372 | 399 | 27 |
| pRVar3 | (unique, 0x1000018d, 8) | ? | — | 372 | 400 | 28 |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 76 | 400 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x100000bc, 8) | 0x3c81a0 | INT_NOTEQUAL@0x3c819c, PTRSUB@0x3c81b0, PTRSUB@0x3c81b0, PTRSUB@0x3c81b8, PTRSUB@0x3c81... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c815c | — |
| block_1 | BlockNode | B1 | 0x3c8184 | — |
| block_2 | BlockNode | B2 | 0x3c8190 | — |
| block_3 | BlockNode | B3 | 0x3c81a0 | — |
| block_4 | BlockNode | B4 | 0x3c81b0 | — |
| block_5 | BlockNode | B5 | 0x3c81f8 | — |
| block_6 | BlockNode | B6 | 0x3c8208 | — |
| stmt_0 | StmtNode | assignment | 0x3c8174 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c817c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c817c | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c817c | 3 |
| expr_7 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c817c | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8180 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c8180 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c8208, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3c8184 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8184 | 8 |
| expr_17 | ExprNode | (unique, 0x10000195, 8) (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8188 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c818c | 10 |
| expr_21 | ExprNode | None (ram, 0x3c8208, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | store | 0x3c8190 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8190 | 12 |
| expr_25 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c8190 | 13 |
| expr_27 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8190 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8190 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3c8198 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8198 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8198 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8198 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c819c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000bc, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c819c | 21 |
| expr_43 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3c81a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3c81f8, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c81a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c81a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c5, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c81a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c81a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c81a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3c81b0 | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3c81b0 | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c81b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c81b0 | 31 |
| expr_63 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3c81b4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c81b4 | 33 |
| expr_67 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x100000c5, 4), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c81b4 | 34 |
| expr_69 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000c9, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c81b4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000cd, 8), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c81b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000125, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3c81b8 | 37 |
| expr_75 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c81b8 | 38 |
| expr_77 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c81b8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c81b8 | 40 |
| expr_81 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c81bc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c81bc | 42 |
| expr_85 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c81bc | 43 |
| expr_87 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c81bc | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c81bc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3c81c0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c81c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000bc, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_96 | StmtNode | assignment | 0x3c81c0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c81c4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c81c4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c81c4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_104 | StmtNode | store | 0x3c81c8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c81c8 | 53 |
| expr_107 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c81c8 | 54 |
| expr_109 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c81c8 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c81c8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3c81cc | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c81cc | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c81cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c81cc | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_122 | StmtNode | store | 0x3c81d0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c81d0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c81d0 | 63 |
| expr_127 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x68, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c81d0 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c81d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c81d8 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c81dc | 67 |
| expr_135 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x270, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3c81dc | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c81dc | 69 |
| expr_139 | ExprNode | (unique, 0x100001ad, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c81dc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c81e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3c81e4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c81e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c81e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001bd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c81e4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3c81e8 | 76 |
| expr_153 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c81e8 | 77 |
| expr_155 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x7b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c81e8 | 78 |
| expr_157 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x7b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c81e8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c81f4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x48400, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3c81f8 | 81 |
| expr_163 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3c81f8 | 82 |
| expr_165 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c81f8 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c81f8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c81f8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c81f8 | 86 |
| expr_173 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3c81fc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c81fc | 88 |
| expr_177 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x100000c5, 4), (const, 0x8f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c81fc | 89 |
| expr_179 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000c9, 4), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c81fc | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000cd, 8), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c81fc | 91 |
| expr_183 | ExprNode | (unique, 0x10000094, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3c8200 | 92 |
| expr_185 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3c8200 | 93 |
| expr_187 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c8200 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8200 | 95 |
| expr_191 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c8200 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c8200 | 97 |
| expr_195 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3c8204 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c8204 | 99 |
| expr_199 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c8204 | 100 |
| expr_201 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c8204 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c8204 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c8208 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c8208 | 104 |
| expr_209 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c8208 | 105 |
| expr_211 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c8208 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_214 | StmtNode | return | 0x3c821c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c821c | 108 |
| expr_217 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c821c | 109 |
| expr_219 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c821c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8174 | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c817c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c817c | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c817c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c817c | (unique, 0x24100, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c8180 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c8180 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8208, 1) |  | (ram, 0x3c8208, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c8184 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 8 | 0x3c8184 | (unique, 0x10000195, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000195, 8) | (unique, 0x24100, 8) | inferred |
| 9 | 0x3c8188 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x3c818c | if ((register, 0x108, 1)) goto (ram, 0x3c8208, 1) |  | (ram, 0x3c8208, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c8190 | *((unique, 0x1000019d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 8) | exact |
| 12 | 0x3c8190 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x39, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x39, 4) | inferred |
| 13 | 0x3c8190 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x39, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x39, 4) | inferred |
| 14 | 0x3c8190 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 15 | 0x3c8190 | (unique, 0x1000019d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000019d, 8) | (unique, 0x24100, 8) | inferred |
| 16 | 0x3c8198 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 17 | 0x3c8198 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x3c8198 | (unique, 0x1000003c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c8198 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c819c | (unique, 0x100000c4, 1) = int_notequal((unique, 0x100000bc, 8), (unique, 0x100001a5, 8)) | (unique, 0x100000c4, 1) | (unique, 0x100000bc, 8), (unique, 0x100001a5, 8) | inferred |
| 21 | 0x3c819c | (unique, 0x100001a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 22 | 0x3c81a0 | if ((unique, 0x100000c4, 1)) goto (ram, 0x3c81f8, 1) |  | (ram, 0x3c81f8, 1), (unique, 0x100000c4, 1) | inferred |
| 23 | 0x3c81a0 | (unique, 0x100000bc, 8) = phi((unique, 0x10000185, 8), (unique, 0x1000018d, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | inferred |
| 24 | 0x3c81a0 | (unique, 0x100000c5, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (unique, 0x100000c5, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 25 | 0x3c81a0 | (unique, 0x100000c9, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (unique, 0x100000c9, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 26 | 0x3c81a0 | (unique, 0x100000cd, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000cd, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 27 | 0x3c81a0 | (unique, 0x10000185, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x3c81b0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 29 | 0x3c81b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x3c81b0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c81b0 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3c81b4 | *((unique, 0x10000125, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (unique, 0x48400, 8) | exact |
| 33 | 0x3c81b4 | (ram, 0x99b20c, 4) = indirect((unique, 0x100000c5, 4), (const, 0x52, 4)) | (ram, 0x99b20c, 4) | (unique, 0x100000c5, 4), (const, 0x52, 4) | inferred |
| 34 | 0x3c81b4 | (ram, 0x99b280, 4) = indirect((unique, 0x100000c9, 4), (const, 0x52, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000c9, 4), (const, 0x52, 4) | inferred |
| 35 | 0x3c81b4 | (ram, 0x99a358, 8) = indirect((unique, 0x100000cd, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000cd, 8), (const, 0x52, 4) | inferred |
| 36 | 0x3c81b4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3c81b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 38 | 0x3c81b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 39 | 0x3c81b8 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3c81b8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3c81bc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 42 | 0x3c81bc | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x5a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x3c81bc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x5a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x3c81bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 45 | 0x3c81bc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3c81c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 47 | 0x3c81c0 | (unique, 0x1000013d, 8) = ptradd((unique, 0x100000bc, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000bc, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 48 | 0x3c81c0 | (register, 0x4008, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3c81c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 50 | 0x3c81c4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3c81c4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 52 | 0x3c81c8 | *((unique, 0x1000017d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (register, 0x4040, 8) | exact |
| 53 | 0x3c81c8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x60, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x60, 4) | inferred |
| 54 | 0x3c81c8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x60, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x60, 4) | inferred |
| 55 | 0x3c81c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 56 | 0x3c81c8 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3c81cc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 58 | 0x3c81cc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 59 | 0x3c81cc | (unique, 0x1000015d, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c81cc | (unique, 0x48500, 8) = ptradd((unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100000bc, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 61 | 0x3c81d0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 62 | 0x3c81d0 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x68, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x68, 4) | inferred |
| 63 | 0x3c81d0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x68, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x68, 4) | inferred |
| 64 | 0x3c81d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 65 | 0x3c81d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3c81d8 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 67 | 0x3c81dc | (unique, 0x100001b5, 8) = (unique, 0x100001ad, 8) + (const, 0x270, 8) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x270, 8) | exact |
| 68 | 0x3c81dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3c81dc | (unique, 0x100001ad, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ad, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x3c81dc | (unique, 0xc200, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8) | inferred |
| 71 | 0x3c81e4 | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (unique, 0x1000006c, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (unique, 0x1000006c, 8) | exact |
| 72 | 0x3c81e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3c81e4 | (unique, 0x1000006c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000006c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 74 | 0x3c81e4 | (unique, 0x100001bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bd, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x3c81e4 | (unique, 0xc200, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8) | inferred |
| 76 | 0x3c81e8 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3c81e8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x7b, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x7b, 4) | inferred |
| 78 | 0x3c81e8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x7b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x7b, 4) | inferred |
| 79 | 0x3c81e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 80 | 0x3c81f4 | (unique, 0x1000018d, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000018d, 8) | (unique, 0x48400, 8) | inferred |
| 81 | 0x3c81f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 82 | 0x3c81f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 83 | 0x3c81f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 84 | 0x3c81f8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3c81f8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 86 | 0x3c81f8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3c81fc | *((unique, 0x10000094, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48400, 8) | exact |
| 88 | 0x3c81fc | (ram, 0x99b20c, 4) = indirect((unique, 0x100000c5, 4), (const, 0x8f, 4)) | (ram, 0x99b20c, 4) | (unique, 0x100000c5, 4), (const, 0x8f, 4) | inferred |
| 89 | 0x3c81fc | (ram, 0x99b280, 4) = indirect((unique, 0x100000c9, 4), (const, 0x8f, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000c9, 4), (const, 0x8f, 4) | inferred |
| 90 | 0x3c81fc | (ram, 0x99a358, 8) = indirect((unique, 0x100000cd, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000cd, 8), (const, 0x8f, 4) | inferred |
| 91 | 0x3c81fc | (unique, 0x10000094, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3c8200 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 93 | 0x3c8200 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 94 | 0x3c8200 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 95 | 0x3c8200 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3c8200 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 97 | 0x3c8200 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3c8204 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 99 | 0x3c8204 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x97, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x97, 4) | inferred |
| 100 | 0x3c8204 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x97, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x97, 4) | inferred |
| 101 | 0x3c8204 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 102 | 0x3c8204 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3c8208 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x3c8208 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 105 | 0x3c8208 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 106 | 0x3c8208 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 107 | 0x3c821c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3c821c | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 109 | 0x3c821c | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 110 | 0x3c821c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3c815c\n0x3c8180"]
    BB1["Block 1\n0x3c8184\n0x3c818c"]
    BB2["Block 2\n0x3c8190\n0x3c81a0"]
    BB3["Block 3\n0x3c81a0\n0x3c81a0"]
    BB4["Block 4\n0x3c81b0\n0x3c81f4"]
    BB5["Block 5\n0x3c81f8\n0x3c8204"]
    BB6["Block 6\n0x3c8208\n0x3c821c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c815c | 0x3c8180 | 0 | 2 |
| 1 | 0x3c8184 | 0x3c818c | 1 | 2 |
| 2 | 0x3c8190 | 0x3c81a0 | 1 | 1 |
| 3 | 0x3c81a0 | 0x3c81a0 | 2 | 2 |
| 4 | 0x3c81b0 | 0x3c81f4 | 1 | 1 |
| 5 | 0x3c81f8 | 0x3c8204 | 1 | 1 |
| 6 | 0x3c8208 | 0x3c821c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c815c\n0x3c8183"]
    BB1["Block 1\n0x3c8184\n0x3c818f"]
    BB2["Block 2\n0x3c8190\n0x3c81a3"]
    BB3["Block 3\n0x3c81a4\n0x3c81af"]
    BB4["Block 4\n0x3c81b0\n0x3c81f7"]
    BB5["Block 5\n0x3c81f8\n0x3c8207"]
    BB6["Block 6\n0x3c8208\n0x3c821f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c815c | 0x3c8183 | 10 |
| 1 | 0x3c8184 | 0x3c818f | 3 |
| 2 | 0x3c8190 | 0x3c81a3 | 5 |
| 3 | 0x3c81a4 | 0x3c81af | 3 |
| 4 | 0x3c81b0 | 0x3c81f7 | 18 |
| 5 | 0x3c81f8 | 0x3c8207 | 4 |
| 6 | 0x3c8208 | 0x3c821f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldRemoveClumpLight["WorldRemoveClumpLight"]
    None_callee[""]
    WorldRemoveClumpLight --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c81e8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b580` | — | — | INDIRECTION | No | Yes |
| `0x89a030` | — | — | DATA | No | Yes |
| `0x3c8034` | RpWorldRemoveClump | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WorldRemoveClumpLight | — | WRITE | Yes | Yes |
