# Function: `LightsDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6058` |
| **Signature** | `RpWorld * LightsDestroy(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x7f6058` .. `0x7f614f` |

## Function Metadata

**Comment:**

lights.cpp:170
DWARF DIE: 12d25cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6058
 * Signature: RpWorld * LightsDestroy(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldRemoveLight @ 0x32bb90 | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * TYPE: RpWorld * | RpWorld
 */

/* lights.cpp:170
   DWARF DIE: 12d25cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * LightsDestroy(RpWorld *world)

{
                    /* Unresolved local var: Int16 ExtraDirNum@[???] */
  if (world != (RpWorld *)0x0) {
    if (pAmbient != (RpLight *)0x0) {
      RpWorldRemoveLight(world,pAmbient);
      RpLightDestroy(pAmbient);
      pAmbient = (RpLight *)0x0;
    }
    if (pDirect != (RpLight *)0x0) {
      RpWorldRemoveLight(world,pDirect);
      RwFrameDestroy((pDirect->object).object.parent);
      RpLightDestroy(pDirect);
      pDirect = (RpLight *)0x0;
    }
    if (pExtraDirectionals[0] != (RpLight *)0x0) {
      RpWorldRemoveLight(world,pExtraDirectionals[0]);
      RwFrameDestroy((pExtraDirectionals[0]->object).object.parent);
      RpLightDestroy(pExtraDirectionals[0]);
      pExtraDirectionals[0] = (RpLight *)0x0;
    }
    if (pExtraDirectionals[1] != (RpLight *)0x0) {
      RpWorldRemoveLight(world,pExtraDirectionals[1]);
      RwFrameDestroy((pExtraDirectionals[1]->object).object.parent);
      RpLightDestroy(pExtraDirectionals[1]);
      pExtraDirectionals[1] = (RpLight *)0x0;
    }
    if (pExtraDirectionals[2] != (RpLight *)0x0) {
      RpWorldRemoveLight(world,pExtraDirectionals[2]);
      RwFrameDestroy((pExtraDirectionals[2]->object).object.parent);
      RpLightDestroy(pExtraDirectionals[2]);
      pExtraDirectionals[2] = (RpLight *)0x0;
    }
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f6068` | **CBRANCH** | `` | `(ram, 0x7f6140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f6078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7f6078` | **CBRANCH** | `` | `(ram, 0x7f6090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f6080` | **CALL** | `` | `(ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8)` | Direct function call |
| 5 | `0x7f6080` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f6080` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f6080` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f6080` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f6080` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f6088` | **CALL** | `` | `(ram, 0x31f270, 8), (ram, 0xe282b0, 8)` | Direct function call |
| 11 | `0x7f6088` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f6088` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f6088` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f6088` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f6088` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f608c` | **COPY** | `(ram, 0xe282b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x7f6090` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f6090` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f6090` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f6090` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f6090` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7f609c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7f609c` | **CBRANCH** | `` | `(ram, 0x7f60c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f60a4` | **CALL** | `` | `(ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8)` | Direct function call |
| 25 | `0x7f60a4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f60a4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f60a4` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f60a4` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f60a4` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f60ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7f60ac` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f60ac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f60ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f60b0` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x7f60b0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f60b0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f60b0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f60b0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f60b0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f60b8` | **CALL** | `` | `(ram, 0x31f270, 8), (ram, 0xe282b8, 8)` | Direct function call |
| 41 | `0x7f60b8` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f60b8` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f60b8` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f60b8` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f60b8` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f60bc` | **COPY** | `(ram, 0xe282b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7f60c0` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7f60c0` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7f60c0` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7f60c0` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f60c0` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f60cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x7f60cc` | **CBRANCH** | `` | `(ram, 0x7f60f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7f60d4` | **CALL** | `` | `(ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8)` | Direct function call |
| 55 | `0x7f60d4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f60d4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f60d4` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f60d4` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f60d4` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f60dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7f60dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(ram, 0xe282c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f60dc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f60dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f60e0` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x7f60e0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f60e0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f60e0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f60e0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f60e0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f60e8` | **CALL** | `` | `(ram, 0x31f270, 8), (ram, 0xe282c0, 8)` | Direct function call |
| 71 | `0x7f60e8` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f60e8` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f60e8` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f60e8` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f60e8` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f60ec` | **COPY** | `(ram, 0xe282c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x7f60f0` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f60f0` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f60f0` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f60f0` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7f60f0` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7f60f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7f60f4` | **CBRANCH** | `` | `(ram, 0x7f6118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7f60fc` | **CALL** | `` | `(ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c8, 8)` | Direct function call |
| 85 | `0x7f60fc` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f60fc` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f60fc` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f60fc` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f60fc` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f6104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x7f6104` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(ram, 0xe282c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f6104` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7f6104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f6108` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x7f6108` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f6108` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f6108` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f6108` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f6108` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f6110` | **CALL** | `` | `(ram, 0x31f270, 8), (ram, 0xe282c8, 8)` | Direct function call |
| 101 | `0x7f6110` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f6110` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f6110` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f6110` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f6110` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f6114` | **COPY** | `(ram, 0xe282c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x7f6118` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7f6118` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7f6118` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7f6118` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7f6118` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7f611c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe282d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7f611c` | **CBRANCH** | `` | `(ram, 0x7f6140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7f6124` | **CALL** | `` | `(ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282d0, 8)` | Direct function call |
| 115 | `0x7f6124` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f6124` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f6124` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f6124` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f6124` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f612c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7f612c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(ram, 0xe282d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f612c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f612c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f6130` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x7f6130` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f6130` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f6130` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f6130` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f6130` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f6138` | **CALL** | `` | `(ram, 0x31f270, 8), (ram, 0xe282d0, 8)` | Direct function call |
| 131 | `0x7f6138` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f6138` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f6138` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f6138` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f6138` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f613c` | **COPY** | `(ram, 0xe282d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x7f6140` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7f6140` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f6140` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7f6140` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7f6140` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f6144` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x7f614c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x7f614c` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 145 | `0x7f614c` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 146 | `0x7f614c` | **COPY** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8)` | Direct copy/assignment of a value |
| 147 | `0x7f614c` | **COPY** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8)` | Direct copy/assignment of a value |
| 148 | `0x7f614c` | **COPY** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 20 | 131 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6058 | — |
| block_1 | BlockNode | B1 | 0x7f606c | — |
| block_2 | BlockNode | B2 | 0x7f607c | — |
| block_3 | BlockNode | B3 | 0x7f6090 | — |
| block_4 | BlockNode | B4 | 0x7f60a0 | — |
| block_5 | BlockNode | B5 | 0x7f60c0 | — |
| block_6 | BlockNode | B6 | 0x7f60d0 | — |
| block_7 | BlockNode | B7 | 0x7f60f0 | — |
| block_8 | BlockNode | B8 | 0x7f60f8 | — |
| block_9 | BlockNode | B9 | 0x7f6118 | — |
| block_10 | BlockNode | B10 | 0x7f6120 | — |
| block_11 | BlockNode | B11 | 0x7f6140 | — |
| stmt_0 | StmtNode | assignment | 0x7f6068 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f6068 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f6140, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6078 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7f6078 | 3 |
| expr_7 | ExprNode | None (ram, 0x7f6090, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7f6080 | 4 |
| expr_9 | ExprNode | None (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6080 | 5 |
| expr_11 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6080 | 6 |
| expr_13 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6080 | 7 |
| expr_15 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6080 | 8 |
| expr_17 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6080 | 9 |
| expr_19 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7f6088 | 10 |
| expr_21 | ExprNode | None (ram, 0x31f270, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6088 | 11 |
| expr_23 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6088 | 12 |
| expr_25 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6088 | 13 |
| expr_27 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6088 | 14 |
| expr_29 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6088 | 15 |
| expr_31 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f608c | 16 |
| expr_33 | ExprNode | (ram, 0xe282b0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6090 | 17 |
| expr_35 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6090 | 18 |
| expr_37 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6090 | 19 |
| expr_39 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6090 | 20 |
| expr_41 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6090 | 21 |
| expr_43 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f609c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7f609c | 23 |
| expr_47 | ExprNode | None (ram, 0x7f60c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7f60a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f60a4 | 25 |
| expr_51 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f60a4 | 26 |
| expr_53 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f60a4 | 27 |
| expr_55 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f60a4 | 28 |
| expr_57 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f60a4 | 29 |
| expr_59 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7f60ac | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f60ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f60ac | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f60ac | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7f60b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f60b0 | 35 |
| expr_71 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x36, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f60b0 | 36 |
| expr_73 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f60b0 | 37 |
| expr_75 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x36, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f60b0 | 38 |
| expr_77 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f60b0 | 39 |
| expr_79 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x36, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7f60b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31f270, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f60b8 | 41 |
| expr_83 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f60b8 | 42 |
| expr_85 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f60b8 | 43 |
| expr_87 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f60b8 | 44 |
| expr_89 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f60b8 | 45 |
| expr_91 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f60bc | 46 |
| expr_93 | ExprNode | (ram, 0xe282b8, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f60c0 | 47 |
| expr_95 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f60c0 | 48 |
| expr_97 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f60c0 | 49 |
| expr_99 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f60c0 | 50 |
| expr_101 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f60c0 | 51 |
| expr_103 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f60cc | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282c0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7f60cc | 53 |
| expr_107 | ExprNode | None (ram, 0x7f60f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7f60d4 | 54 |
| expr_109 | ExprNode | None (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f60d4 | 55 |
| expr_111 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f60d4 | 56 |
| expr_113 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f60d4 | 57 |
| expr_115 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x47, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f60d4 | 58 |
| expr_117 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x47, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f60d4 | 59 |
| expr_119 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x47, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7f60dc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f60dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000094, 8) (ram, 0xe282c0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f60dc | 62 |
| expr_125 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f60dc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7f60e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f60e0 | 65 |
| expr_131 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x4d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f60e0 | 66 |
| expr_133 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x4d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f60e0 | 67 |
| expr_135 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x4d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f60e0 | 68 |
| expr_137 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f60e0 | 69 |
| expr_139 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x4d, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7f60e8 | 70 |
| expr_141 | ExprNode | None (ram, 0x31f270, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f60e8 | 71 |
| expr_143 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f60e8 | 72 |
| expr_145 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x51, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f60e8 | 73 |
| expr_147 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x51, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f60e8 | 74 |
| expr_149 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x51, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f60e8 | 75 |
| expr_151 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x51, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f60ec | 76 |
| expr_153 | ExprNode | (ram, 0xe282c0, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f60f0 | 77 |
| expr_155 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f60f0 | 78 |
| expr_157 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f60f0 | 79 |
| expr_159 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f60f0 | 80 |
| expr_161 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f60f0 | 81 |
| expr_163 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f60f4 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282c8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7f60f4 | 83 |
| expr_167 | ExprNode | None (ram, 0x7f6118, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | call | 0x7f60fc | 84 |
| expr_169 | ExprNode | None (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f60fc | 85 |
| expr_171 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x5b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f60fc | 86 |
| expr_173 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x5b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f60fc | 87 |
| expr_175 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x5b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f60fc | 88 |
| expr_177 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x5b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f60fc | 89 |
| expr_179 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x5b, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7f6104 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f6104 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a4, 8) (ram, 0xe282c8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f6104 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f6104 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x7f6108 | 94 |
| expr_189 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f6108 | 95 |
| expr_191 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x61, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f6108 | 96 |
| expr_193 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x61, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f6108 | 97 |
| expr_195 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x61, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f6108 | 98 |
| expr_197 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x61, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f6108 | 99 |
| expr_199 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x61, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7f6110 | 100 |
| expr_201 | ExprNode | None (ram, 0x31f270, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f6110 | 101 |
| expr_203 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x65, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f6110 | 102 |
| expr_205 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x65, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f6110 | 103 |
| expr_207 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x65, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f6110 | 104 |
| expr_209 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x65, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f6110 | 105 |
| expr_211 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x65, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f6114 | 106 |
| expr_213 | ExprNode | (ram, 0xe282c8, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f6118 | 107 |
| expr_215 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f6118 | 108 |
| expr_217 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f6118 | 109 |
| expr_219 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f6118 | 110 |
| expr_221 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f6118 | 111 |
| expr_223 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f611c | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (ram, 0xe282d0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7f611c | 113 |
| expr_227 | ExprNode | None (ram, 0x7f6140, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x7f6124 | 114 |
| expr_229 | ExprNode | None (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f6124 | 115 |
| expr_231 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x6f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f6124 | 116 |
| expr_233 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x6f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f6124 | 117 |
| expr_235 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x6f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f6124 | 118 |
| expr_237 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x6f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f6124 | 119 |
| expr_239 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x6f, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7f612c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f612c | 121 |
| expr_243 | ExprNode | (unique, 0x100000b4, 8) (ram, 0xe282d0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f612c | 122 |
| expr_245 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f612c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x7f6130 | 124 |
| expr_249 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f6130 | 125 |
| expr_251 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x75, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f6130 | 126 |
| expr_253 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x75, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f6130 | 127 |
| expr_255 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x75, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f6130 | 128 |
| expr_257 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x75, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f6130 | 129 |
| expr_259 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x75, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7f6138 | 130 |
| expr_261 | ExprNode | None (ram, 0x31f270, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f6138 | 131 |
| expr_263 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x79, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f6138 | 132 |
| expr_265 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x79, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f6138 | 133 |
| expr_267 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x79, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f6138 | 134 |
| expr_269 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x79, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f6138 | 135 |
| expr_271 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x79, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f613c | 136 |
| expr_273 | ExprNode | (ram, 0xe282d0, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f6140 | 137 |
| expr_275 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f6140 | 138 |
| expr_277 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f6140 | 139 |
| expr_279 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f6140 | 140 |
| expr_281 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f6140 | 141 |
| expr_283 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f6144 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | return | 0x7f614c | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f614c | 144 |
| expr_289 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f614c | 145 |
| expr_291 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f614c | 146 |
| expr_293 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f614c | 147 |
| expr_295 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f614c | 148 |
| expr_297 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6068 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f6068 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6140, 1) |  | (ram, 0x7f6140, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f6078 | (unique, 0x31600, 1) = int_notequal((ram, 0xe282b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f6078 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6090, 1) |  | (ram, 0x7f6090, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7f6080 | (ram, 0x32bb90, 8)((register, 0x4000, 8), (ram, 0xe282b0, 8)) |  | (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8) | inferred |
| 5 | 0x7f6080 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x1f, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x7f6080 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x1f, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x7f6080 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x1f, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x7f6080 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x1f, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x7f6080 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x1f, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x7f6088 | (ram, 0x31f270, 8)((ram, 0xe282b0, 8)) |  | (ram, 0x31f270, 8), (ram, 0xe282b0, 8) | inferred |
| 11 | 0x7f6088 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x23, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x7f6088 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x23, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x7f6088 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x23, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x23, 4) | inferred |
| 14 | 0x7f6088 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x23, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x23, 4) | inferred |
| 15 | 0x7f6088 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x23, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x23, 4) | inferred |
| 16 | 0x7f608c | (ram, 0xe282b0, 8) = copy((const, 0x0, 8)) | (ram, 0xe282b0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x7f6090 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 18 | 0x7f6090 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 19 | 0x7f6090 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 20 | 0x7f6090 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 21 | 0x7f6090 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 22 | 0x7f609c | (unique, 0x31600, 1) = int_notequal((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f609c | if ((unique, 0x31600, 1)) goto (ram, 0x7f60c0, 1) |  | (ram, 0x7f60c0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7f60a4 | (ram, 0x32bb90, 8)((register, 0x4000, 8), (ram, 0xe282b8, 8)) |  | (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8) | inferred |
| 25 | 0x7f60a4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x30, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x30, 4) | inferred |
| 26 | 0x7f60a4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x30, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x30, 4) | inferred |
| 27 | 0x7f60a4 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x30, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x30, 4) | inferred |
| 28 | 0x7f60a4 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x30, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x30, 4) | inferred |
| 29 | 0x7f60a4 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x30, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x30, 4) | inferred |
| 30 | 0x7f60ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7f60ac | (unique, 0x10000084, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f60ac | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f60ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7f60b0 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7f60b0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x36, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x36, 4) | inferred |
| 36 | 0x7f60b0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x36, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x36, 4) | inferred |
| 37 | 0x7f60b0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x36, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x36, 4) | inferred |
| 38 | 0x7f60b0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x36, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x36, 4) | inferred |
| 39 | 0x7f60b0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x36, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x36, 4) | inferred |
| 40 | 0x7f60b8 | (ram, 0x31f270, 8)((ram, 0xe282b8, 8)) |  | (ram, 0x31f270, 8), (ram, 0xe282b8, 8) | inferred |
| 41 | 0x7f60b8 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x3a, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x3a, 4) | inferred |
| 42 | 0x7f60b8 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x3a, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x3a, 4) | inferred |
| 43 | 0x7f60b8 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x3a, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x3a, 4) | inferred |
| 44 | 0x7f60b8 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x3a, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x3a, 4) | inferred |
| 45 | 0x7f60b8 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x3a, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x3a, 4) | inferred |
| 46 | 0x7f60bc | (ram, 0xe282b8, 8) = copy((const, 0x0, 8)) | (ram, 0xe282b8, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7f60c0 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 48 | 0x7f60c0 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 49 | 0x7f60c0 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 50 | 0x7f60c0 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 51 | 0x7f60c0 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 52 | 0x7f60cc | (unique, 0x31600, 1) = int_notequal((ram, 0xe282c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282c0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7f60cc | if ((unique, 0x31600, 1)) goto (ram, 0x7f60f0, 1) |  | (ram, 0x7f60f0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x7f60d4 | (ram, 0x32bb90, 8)((register, 0x4000, 8), (ram, 0xe282c0, 8)) |  | (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8) | inferred |
| 55 | 0x7f60d4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x47, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x47, 4) | inferred |
| 56 | 0x7f60d4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x47, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x47, 4) | inferred |
| 57 | 0x7f60d4 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x47, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x47, 4) | inferred |
| 58 | 0x7f60d4 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x47, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x47, 4) | inferred |
| 59 | 0x7f60d4 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x47, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x47, 4) | inferred |
| 60 | 0x7f60dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7f60dc | (unique, 0x10000094, 8) = ptrsub((ram, 0xe282c0, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (ram, 0xe282c0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7f60dc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7f60dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7f60e0 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7f60e0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x4d, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x4d, 4) | inferred |
| 66 | 0x7f60e0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x4d, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x4d, 4) | inferred |
| 67 | 0x7f60e0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x4d, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x4d, 4) | inferred |
| 68 | 0x7f60e0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x4d, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x4d, 4) | inferred |
| 69 | 0x7f60e0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x4d, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x4d, 4) | inferred |
| 70 | 0x7f60e8 | (ram, 0x31f270, 8)((ram, 0xe282c0, 8)) |  | (ram, 0x31f270, 8), (ram, 0xe282c0, 8) | inferred |
| 71 | 0x7f60e8 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x51, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x51, 4) | inferred |
| 72 | 0x7f60e8 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x51, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x51, 4) | inferred |
| 73 | 0x7f60e8 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x51, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x51, 4) | inferred |
| 74 | 0x7f60e8 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x51, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x51, 4) | inferred |
| 75 | 0x7f60e8 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x51, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x51, 4) | inferred |
| 76 | 0x7f60ec | (ram, 0xe282c0, 8) = copy((const, 0x0, 8)) | (ram, 0xe282c0, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x7f60f0 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 78 | 0x7f60f0 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 79 | 0x7f60f0 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 80 | 0x7f60f0 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 81 | 0x7f60f0 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 82 | 0x7f60f4 | (unique, 0x31600, 1) = int_notequal((ram, 0xe282c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282c8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7f60f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6118, 1) |  | (ram, 0x7f6118, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x7f60fc | (ram, 0x32bb90, 8)((register, 0x4000, 8), (ram, 0xe282c8, 8)) |  | (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282c8, 8) | inferred |
| 85 | 0x7f60fc | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x5b, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x5b, 4) | inferred |
| 86 | 0x7f60fc | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x5b, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x5b, 4) | inferred |
| 87 | 0x7f60fc | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x5b, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x5b, 4) | inferred |
| 88 | 0x7f60fc | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x5b, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x5b, 4) | inferred |
| 89 | 0x7f60fc | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x5b, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x5b, 4) | inferred |
| 90 | 0x7f6104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x7f6104 | (unique, 0x100000a4, 8) = ptrsub((ram, 0xe282c8, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (ram, 0xe282c8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7f6104 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7f6104 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7f6108 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x7f6108 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x61, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x61, 4) | inferred |
| 96 | 0x7f6108 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x61, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x61, 4) | inferred |
| 97 | 0x7f6108 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x61, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x61, 4) | inferred |
| 98 | 0x7f6108 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x61, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x61, 4) | inferred |
| 99 | 0x7f6108 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x61, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x61, 4) | inferred |
| 100 | 0x7f6110 | (ram, 0x31f270, 8)((ram, 0xe282c8, 8)) |  | (ram, 0x31f270, 8), (ram, 0xe282c8, 8) | inferred |
| 101 | 0x7f6110 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x65, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x65, 4) | inferred |
| 102 | 0x7f6110 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x65, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x65, 4) | inferred |
| 103 | 0x7f6110 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x65, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x65, 4) | inferred |
| 104 | 0x7f6110 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x65, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x65, 4) | inferred |
| 105 | 0x7f6110 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x65, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x65, 4) | inferred |
| 106 | 0x7f6114 | (ram, 0xe282c8, 8) = copy((const, 0x0, 8)) | (ram, 0xe282c8, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x7f6118 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 108 | 0x7f6118 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 109 | 0x7f6118 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 110 | 0x7f6118 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 111 | 0x7f6118 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 112 | 0x7f611c | (unique, 0x31600, 1) = int_notequal((ram, 0xe282d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe282d0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7f611c | if ((unique, 0x31600, 1)) goto (ram, 0x7f6140, 1) |  | (ram, 0x7f6140, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x7f6124 | (ram, 0x32bb90, 8)((register, 0x4000, 8), (ram, 0xe282d0, 8)) |  | (ram, 0x32bb90, 8), (register, 0x4000, 8), (ram, 0xe282d0, 8) | inferred |
| 115 | 0x7f6124 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x6f, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x6f, 4) | inferred |
| 116 | 0x7f6124 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x6f, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x6f, 4) | inferred |
| 117 | 0x7f6124 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x6f, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x6f, 4) | inferred |
| 118 | 0x7f6124 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x6f, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x6f, 4) | inferred |
| 119 | 0x7f6124 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x6f, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x6f, 4) | inferred |
| 120 | 0x7f612c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7f612c | (unique, 0x100000b4, 8) = ptrsub((ram, 0xe282d0, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (ram, 0xe282d0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7f612c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7f612c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 124 | 0x7f6130 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x7f6130 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x75, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x75, 4) | inferred |
| 126 | 0x7f6130 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x75, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x75, 4) | inferred |
| 127 | 0x7f6130 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x75, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x75, 4) | inferred |
| 128 | 0x7f6130 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x75, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x75, 4) | inferred |
| 129 | 0x7f6130 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x75, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x75, 4) | inferred |
| 130 | 0x7f6138 | (ram, 0x31f270, 8)((ram, 0xe282d0, 8)) |  | (ram, 0x31f270, 8), (ram, 0xe282d0, 8) | inferred |
| 131 | 0x7f6138 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x79, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x79, 4) | inferred |
| 132 | 0x7f6138 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x79, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x79, 4) | inferred |
| 133 | 0x7f6138 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x79, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x79, 4) | inferred |
| 134 | 0x7f6138 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x79, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x79, 4) | inferred |
| 135 | 0x7f6138 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x79, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x79, 4) | inferred |
| 136 | 0x7f613c | (ram, 0xe282d0, 8) = copy((const, 0x0, 8)) | (ram, 0xe282d0, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x7f6140 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 138 | 0x7f6140 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 139 | 0x7f6140 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 140 | 0x7f6140 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 141 | 0x7f6140 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 142 | 0x7f6144 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x7f614c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x7f614c | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 145 | 0x7f614c | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 146 | 0x7f614c | (ram, 0xe282c0, 8) = copy((ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8) | inferred |
| 147 | 0x7f614c | (ram, 0xe282c8, 8) = copy((ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8) | inferred |
| 148 | 0x7f614c | (ram, 0xe282d0, 8) = copy((ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6058\n0x7f6068"]
    BB1["Block 1\n0x7f606c\n0x7f6078"]
    BB2["Block 2\n0x7f607c\n0x7f608c"]
    BB3["Block 3\n0x7f6090\n0x7f609c"]
    BB4["Block 4\n0x7f60a0\n0x7f60bc"]
    BB5["Block 5\n0x7f60c0\n0x7f60cc"]
    BB6["Block 6\n0x7f60d0\n0x7f60ec"]
    BB7["Block 7\n0x7f60f0\n0x7f60f4"]
    BB8["Block 8\n0x7f60f8\n0x7f6114"]
    BB9["Block 9\n0x7f6118\n0x7f611c"]
    BB10["Block 10\n0x7f6120\n0x7f613c"]
    BB11["Block 11\n0x7f6140\n0x7f614c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6058 | 0x7f6068 | 0 | 2 |
| 1 | 0x7f606c | 0x7f6078 | 1 | 2 |
| 2 | 0x7f607c | 0x7f608c | 1 | 1 |
| 3 | 0x7f6090 | 0x7f609c | 2 | 2 |
| 4 | 0x7f60a0 | 0x7f60bc | 1 | 1 |
| 5 | 0x7f60c0 | 0x7f60cc | 2 | 2 |
| 6 | 0x7f60d0 | 0x7f60ec | 1 | 1 |
| 7 | 0x7f60f0 | 0x7f60f4 | 2 | 2 |
| 8 | 0x7f60f8 | 0x7f6114 | 1 | 1 |
| 9 | 0x7f6118 | 0x7f611c | 2 | 2 |
| 10 | 0x7f6120 | 0x7f613c | 1 | 1 |
| 11 | 0x7f6140 | 0x7f614c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6058\n0x7f606b"]
    BB1["Block 1\n0x7f606c\n0x7f607b"]
    BB2["Block 2\n0x7f607c\n0x7f608f"]
    BB3["Block 3\n0x7f6090\n0x7f609f"]
    BB4["Block 4\n0x7f60a0\n0x7f60bf"]
    BB5["Block 5\n0x7f60c0\n0x7f60cf"]
    BB6["Block 6\n0x7f60d0\n0x7f60ef"]
    BB7["Block 7\n0x7f60f0\n0x7f60f7"]
    BB8["Block 8\n0x7f60f8\n0x7f6117"]
    BB9["Block 9\n0x7f6118\n0x7f611f"]
    BB10["Block 10\n0x7f6120\n0x7f613f"]
    BB11["Block 11\n0x7f6140\n0x7f614f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6058 | 0x7f606b | 5 |
| 1 | 0x7f606c | 0x7f607b | 4 |
| 2 | 0x7f607c | 0x7f608f | 5 |
| 3 | 0x7f6090 | 0x7f609f | 4 |
| 4 | 0x7f60a0 | 0x7f60bf | 8 |
| 5 | 0x7f60c0 | 0x7f60cf | 4 |
| 6 | 0x7f60d0 | 0x7f60ef | 8 |
| 7 | 0x7f60f0 | 0x7f60f7 | 2 |
| 8 | 0x7f60f8 | 0x7f6117 | 8 |
| 9 | 0x7f6118 | 0x7f611f | 2 |
| 10 | 0x7f6120 | 0x7f613f | 8 |
| 11 | 0x7f6140 | 0x7f614f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bb90, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| call_arg | callee: (ram, 0x32bb90, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| call_arg | callee: (ram, 0x32bb90, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| call_arg | callee: (ram, 0x32bb90, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| call_arg | callee: (ram, 0x32bb90, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightsDestroy["LightsDestroy"]
    LightsDestroy_caller["LightsDestroy"]
    LightsDestroy_caller --> LightsDestroy
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    LightsDestroy -->|"call"| RpWorldRemoveLight_callee
    RpLightDestroy_callee["RpLightDestroy"]
    LightsDestroy -->|"call"| RpLightDestroy_callee
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    LightsDestroy -->|"call"| RpWorldRemoveLight_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    LightsDestroy -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    LightsDestroy -->|"call"| RpLightDestroy_callee
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    LightsDestroy -->|"call"| RpWorldRemoveLight_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    LightsDestroy -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    LightsDestroy -->|"call"| RpLightDestroy_callee
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    LightsDestroy -->|"call"| RpWorldRemoveLight_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    LightsDestroy -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    LightsDestroy -->|"call"| RpLightDestroy_callee
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    LightsDestroy -->|"call"| RpWorldRemoveLight_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    LightsDestroy -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    LightsDestroy -->|"call"| RpLightDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightsDestroy` | `—` | `0x32fa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldRemoveLight` | `—` | `0x32bb90` | `0x7f6080` | No | Yes | RpWorldRemoveLight |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7f6088` | No | Yes | RpLightDestroy |
| `RpWorldRemoveLight` | `—` | `0x32bb90` | `0x7f60a4` | No | Yes | RpWorldRemoveLight |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7f60b0` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7f60b8` | No | Yes | RpLightDestroy |
| `RpWorldRemoveLight` | `—` | `0x32bb90` | `0x7f60d4` | No | Yes | RpWorldRemoveLight |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7f60e0` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7f60e8` | No | Yes | RpLightDestroy |
| `RpWorldRemoveLight` | `—` | `0x32bb90` | `0x7f60fc` | No | Yes | RpWorldRemoveLight |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7f6108` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7f6110` | No | Yes | RpLightDestroy |
| `RpWorldRemoveLight` | `—` | `0x32bb90` | `0x7f6124` | No | Yes | RpWorldRemoveLight |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7f6130` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7f6138` | No | Yes | RpLightDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948df8` | — | — | DATA | No | Yes |
| `0x32fa9c` | LightsDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8872d0` | — | — | INDIRECTION | No | Yes |
| `0x90e140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LightsDestroy | — | WRITE | Yes | Yes |
