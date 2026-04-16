# Function: `RpWorldRemoveLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c85f4` |
| **Signature** | `RpWorld * RpWorldRemoveLight(RpWorld * world, RpLight * light)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3c85f4` .. `0x3c86a7` |

## Function Metadata

**Comment:**

baworobj.cpp:3461
DWARF DIE: 1d1e05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c85f4
 * Signature: RpWorld * RpWorldRemoveLight(RpWorld * world, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpWorld * | RpWorld
 */

/* baworobj.cpp:3461
   DWARF DIE: 1d1e05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldRemoveLight(RpWorld *world,RpLight *light)

{
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  
                    /* Unresolved local var: RpWorldLightExt * lightExt@[???] */
                    /* Begin: inline void LightDestroyTies(RpLight * light)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpLightTie * tie@[???] */
  *(undefined8 *)(&(light->object).object.type + lightExtOffset) = 0;
  pRVar2 = (light->WorldSectorsInLight).link.next;
  while (pRVar2 != &(light->WorldSectorsInLight).link) {
    pRVar1 = pRVar2->next;
                    /* Begin: inline RwBool _rpLightTieDestroy(RpLightTie * tie) */
    pRVar2->prev->next = pRVar1;
    pRVar2->next->prev = pRVar2->prev;
    (pRVar2[-1].next)->next = pRVar2[-2].prev;
    (pRVar2[-2].prev)->prev = pRVar2[-1].next;
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8));
    pRVar2 = pRVar1;
  }
  ((light->inWorld).prev)->next = (light->inWorld).next;
  ((light->inWorld).next)->prev = (light->inWorld).prev;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c860c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c861c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x3c861c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c861c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c861c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3c861c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c861c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c861c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c861c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c861c` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x3c8620` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 11 | `0x3c8620` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c8620` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c8620` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c8624` | **INT_NOTEQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b2, 8), (unique, 0x10000193, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3c8624` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c8628` | **CBRANCH** | `` | `(ram, 0x3c8680, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c8628` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000017b, 8), (unique, 0x10000183, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3c8628` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3c8628` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3c8628` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3c8628` | **COPY** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 22 | `0x3c8638` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 23 | `0x3c8638` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 24 | `0x3c8638` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c8638` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c863c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 27 | `0x3c863c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x100000bb, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c863c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000bf, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c863c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c3, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c863c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c8640` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 32 | `0x3c8640` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x3c8640` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c8640` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 36 | `0x3c8644` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c8644` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c8644` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c8644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c8648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 41 | `0x3c8648` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x100000b2, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 42 | `0x3c8648` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c864c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 44 | `0x3c864c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c864c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 46 | `0x3c8650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4040, 8)` | Store value to memory address |
| 47 | `0x3c8650` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3c8650` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c8650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c8650` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c8654` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 52 | `0x3c8654` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 53 | `0x3c8654` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c8654` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 55 | `0x3c8658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 56 | `0x3c8658` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c8658` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c8658` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c8658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c8660` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x3c8664` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x270, 8)` | Integer addition |
| 62 | `0x3c8664` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3c8664` | **CAST** | `(unique, 0x1000019b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x3c8664` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 65 | `0x3c866c` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (unique, 0x10000062, 8)` | Integer addition |
| 66 | `0x3c866c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3c866c` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 68 | `0x3c866c` | **CAST** | `(unique, 0x100001ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 69 | `0x3c866c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 70 | `0x3c8670` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x3c8670` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c8670` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c8670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3c867c` | **COPY** | `(unique, 0x10000183, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 75 | `0x3c8680` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 76 | `0x3c8680` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 77 | `0x3c8680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3c8680` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c8680` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3c8680` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3c8684` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x3c8688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 83 | `0x3c8688` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x100000bb, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c8688` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000bf, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3c8688` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c3, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c8688` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3c868c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 88 | `0x3c868c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x3c868c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c868c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3c868c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c868c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3c8690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 94 | `0x3c8690` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3c8690` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c8690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c8690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3c86a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x3c86a4` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 100 | `0x3c86a4` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 101 | `0x3c86a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4008, 8) | ? | — | 300 | 317 | 17 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 62 | 347 | 285 |
| pRVar2 | (unique, 0x100000b2, 8) | ? | — | 51 | 342 | 291 |
| pRVar2 | (unique, 0x1000017b, 8) | ? | — | 319 | 346 | 27 |
| pRVar2 | (unique, 0x10000183, 8) | ? | — | 319 | 347 | 28 |
| world | (register, 0x4000, 8) | ? | — | 128 | 128 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x100000b2, 8) | 0x3c8628 | INT_NOTEQUAL@0x3c8624, PTRSUB@0x3c8638, PTRSUB@0x3c8638, PTRSUB@0x3c8640, PTRSUB@0x3c86... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c85f4 | — |
| block_1 | BlockNode | B1 | 0x3c8628 | — |
| block_2 | BlockNode | B2 | 0x3c8638 | — |
| block_3 | BlockNode | B3 | 0x3c8680 | — |
| stmt_0 | StmtNode | assignment | 0x3c860c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | store | 0x3c861c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c861c | 2 |
| expr_5 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c861c | 3 |
| expr_7 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c861c | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c861c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c861c | 6 |
| expr_13 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c861c | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c861c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3c861c | 9 |
| expr_19 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c8620 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8620 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8620 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c8620 | 13 |
| expr_27 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8624 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b2, 8), (unique, 0x10000193, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8624 | 15 |
| expr_31 | ExprNode | (unique, 0x10000193, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3c8628 | 16 |
| expr_33 | ExprNode | None (ram, 0x3c8680, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8628 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8628 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bb, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8628 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8628 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8628 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c8638 | 22 |
| expr_45 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c8638 | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8638 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8638 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c863c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x48400, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c863c | 27 |
| expr_55 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x100000bb, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c863c | 28 |
| expr_57 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000bf, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c863c | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c3, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c863c | 30 |
| expr_61 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3c8640 | 31 |
| expr_63 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c8640 | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8640 | 33 |
| expr_67 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8640 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3c8644 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c8644 | 36 |
| expr_73 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8644 | 37 |
| expr_75 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8644 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8644 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3c8648 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8648 | 41 |
| expr_83 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000b2, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8648 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c864c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c864c | 44 |
| expr_89 | ExprNode | (unique, 0x10000143, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c864c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_92 | StmtNode | store | 0x3c8650 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8650 | 47 |
| expr_95 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c8650 | 48 |
| expr_97 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c8650 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8650 | 50 |
| expr_101 | ExprNode | (unique, 0x10000173, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3c8654 | 51 |
| expr_103 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3c8654 | 52 |
| expr_105 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c8654 | 53 |
| expr_107 | ExprNode | (unique, 0x10000153, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c8654 | 54 |
| expr_109 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_110 | StmtNode | store | 0x3c8658 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8658 | 56 |
| expr_113 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8658 | 57 |
| expr_115 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x5a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c8658 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c8658 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8660 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c8664 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x270, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c8664 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8664 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8664 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c866c | 65 |
| expr_131 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (unique, 0x10000062, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3c866c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c866c | 67 |
| expr_135 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c866c | 68 |
| expr_137 | ExprNode | (unique, 0x100001ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c866c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3c8670 | 70 |
| expr_141 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c8670 | 71 |
| expr_143 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x6d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8670 | 72 |
| expr_145 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x6d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c8670 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c867c | 74 |
| expr_149 | ExprNode | (unique, 0x10000183, 8) (unique, 0x48400, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3c8680 | 75 |
| expr_151 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3c8680 | 76 |
| expr_153 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c8680 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c8680 | 78 |
| expr_157 | ExprNode | (unique, 0x10000072, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c8680 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c8680 | 80 |
| expr_161 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c8684 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3c8688 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48400, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c8688 | 83 |
| expr_167 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x100000bb, 4), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c8688 | 84 |
| expr_169 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000bf, 4), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c8688 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c3, 8), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c8688 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3c868c | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c868c | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c868c | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c868c | 90 |
| expr_181 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c868c | 91 |
| expr_183 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c868c | 92 |
| expr_185 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3c8690 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c8690 | 94 |
| expr_189 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x8a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8690 | 95 |
| expr_191 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x8a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c8690 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c8690 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | return | 0x3c86a4 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c86a4 | 99 |
| expr_199 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c86a4 | 100 |
| expr_201 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c86a4 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c860c | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c861c | *((unique, 0x1000018b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 8) | exact |
| 2 | 0x3c861c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x2c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x2c, 4) | inferred |
| 3 | 0x3c861c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x2c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x2c, 4) | inferred |
| 4 | 0x3c861c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 5 | 0x3c861c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c861c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c861c | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c861c | (unique, 0xe300, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3c861c | (unique, 0x1000018b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000018b, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x3c8620 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 11 | 0x3c8620 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 12 | 0x3c8620 | (unique, 0x10000032, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c8620 | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c8624 | (unique, 0x100000ba, 1) = int_notequal((unique, 0x100000b2, 8), (unique, 0x10000193, 8)) | (unique, 0x100000ba, 1) | (unique, 0x100000b2, 8), (unique, 0x10000193, 8) | inferred |
| 15 | 0x3c8624 | (unique, 0x10000193, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000193, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3c8628 | if ((unique, 0x100000ba, 1)) goto (ram, 0x3c8680, 1) |  | (ram, 0x3c8680, 1), (unique, 0x100000ba, 1) | inferred |
| 17 | 0x3c8628 | (unique, 0x100000b2, 8) = phi((unique, 0x1000017b, 8), (unique, 0x10000183, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | inferred |
| 18 | 0x3c8628 | (unique, 0x100000bb, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (unique, 0x100000bb, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 19 | 0x3c8628 | (unique, 0x100000bf, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (unique, 0x100000bf, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 20 | 0x3c8628 | (unique, 0x100000c3, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000c3, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 21 | 0x3c8628 | (unique, 0x1000017b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x3c8638 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 23 | 0x3c8638 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 24 | 0x3c8638 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c8638 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c863c | *((unique, 0x1000011b, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x48400, 8) | exact |
| 27 | 0x3c863c | (ram, 0x99b20c, 4) = indirect((unique, 0x100000bb, 4), (const, 0x44, 4)) | (ram, 0x99b20c, 4) | (unique, 0x100000bb, 4), (const, 0x44, 4) | inferred |
| 28 | 0x3c863c | (ram, 0x99b280, 4) = indirect((unique, 0x100000bf, 4), (const, 0x44, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000bf, 4), (const, 0x44, 4) | inferred |
| 29 | 0x3c863c | (ram, 0x99a358, 8) = indirect((unique, 0x100000c3, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000c3, 8), (const, 0x44, 4) | inferred |
| 30 | 0x3c863c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c8640 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 32 | 0x3c8640 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x3c8640 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c8640 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3c8644 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 36 | 0x3c8644 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x4c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x4c, 4) | inferred |
| 37 | 0x3c8644 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x4c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x4c, 4) | inferred |
| 38 | 0x3c8644 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 39 | 0x3c8644 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3c8648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 41 | 0x3c8648 | (unique, 0x10000133, 8) = ptradd((unique, 0x100000b2, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000b2, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 42 | 0x3c8648 | (register, 0x4008, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c864c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 44 | 0x3c864c | (unique, 0x10000143, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c864c | (unique, 0xc200, 8) = ptradd((unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 46 | 0x3c8650 | *((unique, 0x10000173, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4040, 8) | exact |
| 47 | 0x3c8650 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x52, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x52, 4) | inferred |
| 48 | 0x3c8650 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x52, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x52, 4) | inferred |
| 49 | 0x3c8650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 50 | 0x3c8650 | (unique, 0x10000173, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3c8654 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 52 | 0x3c8654 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 53 | 0x3c8654 | (unique, 0x10000153, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3c8654 | (unique, 0x48500, 8) = ptradd((unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b2, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 55 | 0x3c8658 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 56 | 0x3c8658 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x5a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x5a, 4) | inferred |
| 57 | 0x3c8658 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x5a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x5a, 4) | inferred |
| 58 | 0x3c8658 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 59 | 0x3c8658 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3c8660 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 61 | 0x3c8664 | (unique, 0x100001a3, 8) = (unique, 0x1000019b, 8) + (const, 0x270, 8) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x270, 8) | exact |
| 62 | 0x3c8664 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3c8664 | (unique, 0x1000019b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019b, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x3c8664 | (unique, 0xc200, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8) | inferred |
| 65 | 0x3c866c | (unique, 0x100001b3, 8) = (unique, 0x100001ab, 8) + (unique, 0x10000062, 8) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (unique, 0x10000062, 8) | exact |
| 66 | 0x3c866c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3c866c | (unique, 0x10000062, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 68 | 0x3c866c | (unique, 0x100001ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ab, 8) | (ram, 0x99a358, 8) | inferred |
| 69 | 0x3c866c | (unique, 0xc200, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8) | inferred |
| 70 | 0x3c8670 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x3c8670 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x6d, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x6d, 4) | inferred |
| 72 | 0x3c8670 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x6d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x6d, 4) | inferred |
| 73 | 0x3c8670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 74 | 0x3c867c | (unique, 0x10000183, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000183, 8) | (unique, 0x48400, 8) | inferred |
| 75 | 0x3c8680 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 76 | 0x3c8680 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 77 | 0x3c8680 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 78 | 0x3c8680 | (unique, 0x10000072, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3c8680 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 80 | 0x3c8680 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3c8684 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x3c8688 | *((unique, 0x1000008a, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48400, 8) | exact |
| 83 | 0x3c8688 | (ram, 0x99b20c, 4) = indirect((unique, 0x100000bb, 4), (const, 0x82, 4)) | (ram, 0x99b20c, 4) | (unique, 0x100000bb, 4), (const, 0x82, 4) | inferred |
| 84 | 0x3c8688 | (ram, 0x99b280, 4) = indirect((unique, 0x100000bf, 4), (const, 0x82, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000bf, 4), (const, 0x82, 4) | inferred |
| 85 | 0x3c8688 | (ram, 0x99a358, 8) = indirect((unique, 0x100000c3, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000c3, 8), (const, 0x82, 4) | inferred |
| 86 | 0x3c8688 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c868c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 88 | 0x3c868c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x3c868c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 90 | 0x3c868c | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3c868c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 92 | 0x3c868c | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3c8690 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 94 | 0x3c8690 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x8a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x8a, 4) | inferred |
| 95 | 0x3c8690 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x8a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x8a, 4) | inferred |
| 96 | 0x3c8690 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 97 | 0x3c8690 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3c86a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x3c86a4 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 100 | 0x3c86a4 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 101 | 0x3c86a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3c85f4\n0x3c8628"]
    BB1["Block 1\n0x3c8628\n0x3c8628"]
    BB2["Block 2\n0x3c8638\n0x3c867c"]
    BB3["Block 3\n0x3c8680\n0x3c86a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c85f4 | 0x3c8628 | 0 | 1 |
| 1 | 0x3c8628 | 0x3c8628 | 2 | 2 |
| 2 | 0x3c8638 | 0x3c867c | 1 | 1 |
| 3 | 0x3c8680 | 0x3c86a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c85f4\n0x3c862b"]
    BB1["Block 1\n0x3c862c\n0x3c8637"]
    BB2["Block 2\n0x3c8638\n0x3c867f"]
    BB3["Block 3\n0x3c8680\n0x3c86a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c85f4 | 0x3c862b | 14 |
| 1 | 0x3c862c | 0x3c8637 | 3 |
| 2 | 0x3c8638 | 0x3c867f | 18 |
| 3 | 0x3c8680 | 0x3c86a7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveLight["RpWorldRemoveLight"]
    RpWorldRemoveLight_caller["RpWorldRemoveLight"]
    RpWorldRemoveLight_caller --> RpWorldRemoveLight
    None_callee[""]
    RpWorldRemoveLight --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldRemoveLight` | `—` | `0x32bb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8670` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e78` | — | — | DATA | No | Yes |
| `0x32bb9c` | RpWorldRemoveLight | — | COMPUTED_CALL | Yes | Yes |
| `0x86b5b8` | — | — | INDIRECTION | No | Yes |
| `0x89a130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldRemoveLight | — | WRITE | Yes | Yes |
