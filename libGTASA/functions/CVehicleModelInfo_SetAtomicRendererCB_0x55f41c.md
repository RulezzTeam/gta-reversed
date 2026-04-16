# Function: `SetAtomicRendererCB`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRendererCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f41c` |
| **Signature** | `RpAtomic * SetAtomicRendererCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x55f41c` .. `0x55f50b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1016
DWARF DIE: 81a114
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f41c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetAtomicRendererCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: RwFrame * | RwFrame
 * TYPE: char[4] | char[4
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: undefined * | undefined
 */

/* VehicleModelInfo.cpp:1016
   DWARF DIE: 81a114
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetAtomicRendererCB(RpAtomic *pAtomic,void *pData)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint16 flag;
  code *renderCB;
  RwFrame *pFrame;
  char local_24 [4];
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: char * pName@[???] */
  pcVar2 = GetFrameNodeName((pAtomic->object).object.parent);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar3 = strstr(pcVar2,"_vlo");
  if (pcVar3 == (char *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool hasAlpha@[???] */
    local_24[0] = '\0';
    RpGeometryForAllMaterials(pAtomic->geometry,HasAlphaMaterialCB,local_24);
    if ((local_24[0] == '\0') && (iVar1 = strncmp(pcVar2,"windscreen",10), iVar1 != 0)) {
      renderCB = CVisibilityPlugins::RenderVehicleHiDetailCB;
    }
    else {
      renderCB = CVisibilityPlugins::RenderVehicleHiDetailAlphaCB;
    }
  }
  else {
    renderCB = CVisibilityPlugins::RenderVehicleReallyLowDetailCB;
  }
  CVisibilityPlugins::SetAtomicRenderCallback(pAtomic,renderCB);
                    /* Begin: inline RpAtomic * HideDamagedAtomicCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RwFrame * pFrame@[???] */
  pFrame = (pAtomic->object).object.parent;
  pcVar2 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar2 = strstr(pcVar2,"_dam");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar2 = strstr(pcVar2,"_ok");
    if (pcVar2 == (char *)0x0) {
      return pAtomic;
    }
    flag = 1;
  }
  else {
    (pAtomic->object).object.flags = '\0';
    flag = 2;
  }
  CVisibilityPlugins::SetAtomicFlag(pAtomic,flag);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f430` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f430` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f430` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f434` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x55f444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 7 | `0x55f444` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55f444` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x84591d, 8)` | Direct copy/assignment of a value |
| 9 | `0x55f448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x55f448` | **CBRANCH** | `` | `(ram, 0x55f458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55f450` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa1e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55f454` | **BRANCH** | `` | `(ram, 0x55f4a4, 1)` | Unconditional jump to target address |
| 13 | `0x55f458` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x55f460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x55f460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55f468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55f46c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000063, 8), (...` | Direct function call |
| 18 | `0x55f46c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55f46c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55f474` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x55f474` | **CBRANCH** | `` | `(ram, 0x55f484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x55f47c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa4d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55f480` | **BRANCH** | `` | `(ram, 0x55f4a4, 1)` | Unconditional jump to target address |
| 25 | `0x55f494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000073, 8), (...` | Direct function call |
| 26 | `0x55f494` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55f494` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x845922, 8)` | Direct copy/assignment of a value |
| 28 | `0x55f498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x55f498` | **CBRANCH** | `` | `(ram, 0x55f478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x55f4a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa3ac, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55f4a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55f4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x55f4a8` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x55f4a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55f4ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x55f4ac` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55f4ac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55f4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55f4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 40 | `0x55f4b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x55f4c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8)` | Direct function call |
| 42 | `0x55f4c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55f4c0` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x845bd6, 8)` | Direct copy/assignment of a value |
| 44 | `0x55f4c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x55f4c4` | **CBRANCH** | `` | `(ram, 0x55f4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x55f4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x55f4c8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55f4c8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55f4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55f4cc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 51 | `0x55f4d0` | **BRANCH** | `` | `(ram, 0x55f4f0, 1)` | Unconditional jump to target address |
| 52 | `0x55f4d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 53 | `0x55f4d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55f4e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8)` | Direct function call |
| 55 | `0x55f4e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x55f4e4` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x845ded, 8)` | Direct copy/assignment of a value |
| 57 | `0x55f4e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x55f4e8` | **CBRANCH** | `` | `(ram, 0x55f4f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x55f4ec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 60 | `0x55f4f0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x55f4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x55f4f4` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 63 | `0x55f4f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55f4f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x55f4f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 66 | `0x55f508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x55f508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 44 | 420 | 376 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 24 | 147 | 123 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 49 | 59 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 95 | 105 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| pFrame | (register, 0x40a0, 8) | ? | — | 46 | 95 | 49 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 334 | 334 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 334 | 335 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 335 | 347 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 112 | 336 | 224 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 130 | 346 | 216 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 346 | 347 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 337 | 347 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 338 | 347 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 338 | 339 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 339 | 340 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 340 | 345 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 341 | 342 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 342 | 345 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 343 | 345 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 343 | 343 | 0 |
| flag | (register, 0x4008, 2) | ? | — | 70 | 333 | 263 |
| flag | (register, 0x4008, 2) | ? | — | 331 | 333 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 332 | 333 | 1 |
| renderCB | (register, 0x4008, 8) | ? | — | 44 | 292 | 248 |
| renderCB | (register, 0x4008, 8) | ? | — | 40 | 292 | 252 |
| renderCB | (register, 0x4008, 8) | ? | — | 134 | 292 | 158 |
| renderCB | (register, 0x4008, 8) | ? | — | 152 | 292 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f478 | MULTIEQUAL@0x55f4a4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f4a4 | INDIRECT@0x55f4a8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f4f0 | INDIRECT@0x55f4f4 |
| flag | (register, 0x4008, 2) | 0x55f4f0 | CALL@0x55f4f4 |
| renderCB | (register, 0x4008, 8) | 0x55f4a4 | CALL@0x55f4a8 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 72

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f41c | — |
| block_1 | BlockNode | B1 | 0x55f458 | — |
| block_2 | BlockNode | B2 | 0x55f484 | — |
| block_3 | BlockNode | B3 | 0x55f478 | — |
| block_4 | BlockNode | B4 | 0x55f49c | — |
| block_5 | BlockNode | B5 | 0x55f44c | — |
| block_6 | BlockNode | B6 | 0x55f4a4 | — |
| block_7 | BlockNode | B7 | 0x55f4d4 | — |
| block_8 | BlockNode | B8 | 0x55f4f8 | — |
| block_9 | BlockNode | B9 | 0x55f4ec | — |
| block_10 | BlockNode | B10 | 0x55f4c8 | — |
| block_11 | BlockNode | B11 | 0x55f4f0 | — |
| stmt_0 | StmtNode | load | 0x55f430 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f430 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f430 | 2 |
| expr_5 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f430 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f434 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f434 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | call | 0x55f444 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x55f444 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f444 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006b, 8) (const, 0x84591d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f448 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x55f448 | 10 |
| expr_21 | ExprNode | None (ram, 0x55f458, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f450 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa1e8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x55f454 | 12 |
| expr_25 | ExprNode | None (ram, 0x55f4a4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f458 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | load | 0x55f460 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55f460 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55f468 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x55f46c | 17 |
| expr_35 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000063, 8), (uni... | — | — |
| stmt_36 | StmtNode | assignment | 0x55f46c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f46c | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55f474 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x55f474 | 21 |
| expr_43 | ExprNode | None (ram, 0x55f484, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55f478 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x55f47c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa4d0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x55f480 | 24 |
| expr_49 | ExprNode | None (ram, 0x55f4a4, 1) | — | — |
| stmt_50 | StmtNode | call | 0x55f494 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x55f494 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x93, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55f494 | 27 |
| expr_55 | ExprNode | (unique, 0x10000073, 8) (const, 0x845922, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55f498 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x55f498 | 29 |
| expr_59 | ExprNode | None (ram, 0x55f478, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55f4a0 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa3ac, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55f4a4 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x55f4a4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | call | 0x55f4a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55f4a8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4) | — | — |
| stmt_70 | StmtNode | load | 0x55f4ac | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55f4ac | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55f4ac | 37 |
| expr_75 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55f4ac | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x55f4b4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55f4b4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x31, 4) | — | — |
| stmt_82 | StmtNode | call | 0x55f4c0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x55f4c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x3b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55f4c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 8) (const, 0x845bd6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55f4c4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x55f4c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x55f4d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x55f4c8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x55f4c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55f4c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55f4c8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55f4cc | 50 |
| expr_101 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x55f4d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x55f4f0, 1) | — | — |
| stmt_104 | StmtNode | call | 0x55f4d8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55f4d8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | call | 0x55f4e4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x55f4e4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55f4e4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000093, 8) (const, 0x845ded, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55f4e8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x55f4e8 | 58 |
| expr_117 | ExprNode | None (ram, 0x55f4f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x55f4ec | 59 |
| expr_119 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x55f4f0 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x55f4f0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | call | 0x55f4f4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x55f4f4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55f4f8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55f4f8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x55f508 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x55f508 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f430 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f430 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f430 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f430 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f434 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f434 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | inferred |
| 6 | 0x55f444 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000006b, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8) | inferred |
| 7 | 0x55f444 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | inferred |
| 8 | 0x55f444 | (unique, 0x1000006b, 8) = copy((const, 0x84591d, 8)) | (unique, 0x1000006b, 8) | (const, 0x84591d, 8) | inferred |
| 9 | 0x55f448 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55f448 | if ((unique, 0x31600, 1)) goto (ram, 0x55f458, 1) |  | (ram, 0x55f458, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x55f450 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa1e8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa1e8, 8) | inferred |
| 12 | 0x55f454 | branch((ram, 0x55f4a4, 1)) |  | (ram, 0x55f4a4, 1) | inferred |
| 13 | 0x55f458 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x55f460 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x55f460 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x55f468 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x55f46c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000063, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000063, 8),... | inferred |
| 18 | 0x55f46c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7e, 4) | inferred |
| 19 | 0x55f46c | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 20 | 0x55f474 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 21 | 0x55f474 | if ((unique, 0x31500, 1)) goto (ram, 0x55f484, 1) |  | (ram, 0x55f484, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x55f478 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 23 | 0x55f47c | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa4d0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa4d0, 8) | inferred |
| 24 | 0x55f480 | branch((ram, 0x55f4a4, 1)) |  | (ram, 0x55f4a4, 1) | inferred |
| 25 | 0x55f494 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4000, 8), (unique, 0x10000073, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000073, 8),... | inferred |
| 26 | 0x55f494 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x93, 4) | inferred |
| 27 | 0x55f494 | (unique, 0x10000073, 8) = copy((const, 0x845922, 8)) | (unique, 0x10000073, 8) | (const, 0x845922, 8) | inferred |
| 28 | 0x55f498 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x55f498 | if ((unique, 0x31500, 1)) goto (ram, 0x55f478, 1) |  | (ram, 0x55f478, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x55f4a0 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa3ac, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa3ac, 8) | inferred |
| 31 | 0x55f4a4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x55f4a4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 33 | 0x55f4a8 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x55f4a8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2c, 4) | inferred |
| 35 | 0x55f4ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x55f4ac | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x55f4ac | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x55f4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 39 | 0x55f4b4 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 40 | 0x55f4b4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x31, 4) | inferred |
| 41 | 0x55f4c0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000083, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8) | inferred |
| 42 | 0x55f4c0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x3b, 4) | inferred |
| 43 | 0x55f4c0 | (unique, 0x10000083, 8) = copy((const, 0x845bd6, 8)) | (unique, 0x10000083, 8) | (const, 0x845bd6, 8) | inferred |
| 44 | 0x55f4c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x55f4c4 | if ((unique, 0x31600, 1)) goto (ram, 0x55f4d4, 1) |  | (ram, 0x55f4d4, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x55f4c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x55f4c8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x55f4c8 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x55f4c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x2, 8) | inferred |
| 50 | 0x55f4cc | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 51 | 0x55f4d0 | branch((ram, 0x55f4f0, 1)) |  | (ram, 0x55f4f0, 1) | inferred |
| 52 | 0x55f4d8 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x55f4d8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5f, 4) | inferred |
| 54 | 0x55f4e4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000093, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8) | inferred |
| 55 | 0x55f4e4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | inferred |
| 56 | 0x55f4e4 | (unique, 0x10000093, 8) = copy((const, 0x845ded, 8)) | (unique, 0x10000093, 8) | (const, 0x845ded, 8) | inferred |
| 57 | 0x55f4e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x55f4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x55f4f8, 1) |  | (ram, 0x55f4f8, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x55f4ec | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 60 | 0x55f4f0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 61 | 0x55f4f0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 62 | 0x55f4f4 | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 63 | 0x55f4f4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x46, 4) | inferred |
| 64 | 0x55f4f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x55f4f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x55f508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x55f508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x55f41c\n0x55f448"]
    BB1["Block 1\n0x55f458\n0x55f474"]
    BB2["Block 2\n0x55f484\n0x55f498"]
    BB3["Block 3\n0x55f478\n0x55f480"]
    BB4["Block 4\n0x55f49c\n0x55f4a0"]
    BB5["Block 5\n0x55f44c\n0x55f454"]
    BB6["Block 6\n0x55f4a4\n0x55f4c4"]
    BB7["Block 7\n0x55f4d4\n0x55f4e8"]
    BB8["Block 8\n0x55f4f8\n0x55f508"]
    BB9["Block 9\n0x55f4ec\n0x55f4ec"]
    BB10["Block 10\n0x55f4c8\n0x55f4d0"]
    BB11["Block 11\n0x55f4f0\n0x55f508"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f41c | 0x55f448 | 0 | 2 |
| 1 | 0x55f458 | 0x55f474 | 1 | 2 |
| 2 | 0x55f484 | 0x55f498 | 1 | 2 |
| 3 | 0x55f478 | 0x55f480 | 2 | 1 |
| 4 | 0x55f49c | 0x55f4a0 | 1 | 1 |
| 5 | 0x55f44c | 0x55f454 | 1 | 1 |
| 6 | 0x55f4a4 | 0x55f4c4 | 3 | 2 |
| 7 | 0x55f4d4 | 0x55f4e8 | 1 | 2 |
| 8 | 0x55f4f8 | 0x55f508 | 1 | 0 |
| 9 | 0x55f4ec | 0x55f4ec | 1 | 1 |
| 10 | 0x55f4c8 | 0x55f4d0 | 1 | 1 |
| 11 | 0x55f4f0 | 0x55f508 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55f41c\n0x55f44b"]
    BB1["Block 1\n0x55f44c\n0x55f457"]
    BB2["Block 2\n0x55f458\n0x55f477"]
    BB3["Block 3\n0x55f478\n0x55f483"]
    BB4["Block 4\n0x55f484\n0x55f49b"]
    BB5["Block 5\n0x55f49c\n0x55f4a3"]
    BB6["Block 6\n0x55f4a4\n0x55f4c7"]
    BB7["Block 7\n0x55f4c8\n0x55f4d3"]
    BB8["Block 8\n0x55f4d4\n0x55f4eb"]
    BB9["Block 9\n0x55f4ec\n0x55f4ef"]
    BB10["Block 10\n0x55f4f0\n0x55f4f7"]
    BB11["Block 11\n0x55f4f8\n0x55f50b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f41c | 0x55f44b | 12 |
| 1 | 0x55f44c | 0x55f457 | 3 |
| 2 | 0x55f458 | 0x55f477 | 8 |
| 3 | 0x55f478 | 0x55f483 | 3 |
| 4 | 0x55f484 | 0x55f49b | 6 |
| 5 | 0x55f49c | 0x55f4a3 | 2 |
| 6 | 0x55f4a4 | 0x55f4c7 | 9 |
| 7 | 0x55f4c8 | 0x55f4d3 | 3 |
| 8 | 0x55f4d4 | 0x55f4eb | 6 |
| 9 | 0x55f4ec | 0x55f4ef | 1 |
| 10 | 0x55f4f0 | 0x55f4f7 | 2 |
| 11 | 0x55f4f8 | 0x55f50b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b420, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRendererCB["SetAtomicRendererCB"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB -->|"call"| strstr_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetAtomicRendererCB -->|"call"| RpGeometryForAllMaterials_callee
    strncmp_callee["strncmp"]
    SetAtomicRendererCB -->|"call"| strncmp_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRendererCB -->|"call"| SetAtomicRenderCallback_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB -->|"call"| strstr_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB -->|"call"| strstr_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicRendererCB -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f434` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f444` | No | Yes | strstr |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55f46c` | No | Yes | RpGeometryForAllMaterials |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55f494` | No | Yes | strncmp |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55f4a8` | No | Yes | SetAtomicRenderCallback |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f4b4` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f4c0` | No | Yes | strstr |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f4d8` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f4e4` | No | Yes | strstr |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f4f4` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9510f0` | — | — | DATA | No | Yes |
| `0x8759d8` | — | — | INDIRECTION | No | Yes |
| `0x8c4580` | — | — | DATA | No | Yes |
| `0x55e328` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | PARAM | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
