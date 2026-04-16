# Function: `SetAtomicRendererCB_RealHeli`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRendererCB_RealHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f50c` |
| **Signature** | `RpAtomic * SetAtomicRendererCB_RealHeli(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x55f50c` .. `0x55f63b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1046
DWARF DIE: 81a271
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f50c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * SetAtomicRendererCB_RealHeli(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: undefined * | undefined
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: char[4] | char[4
 */

/* VehicleModelInfo.cpp:1046
   DWARF DIE: 81a271
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::SetAtomicRendererCB_RealHeli(RpAtomic *pAtomic,void *pData)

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
  iVar1 = strcmp(pcVar2,"moving_rotor");
  if (iVar1 == 0) {
    renderCB = CVisibilityPlugins::RenderHeliRotorAlphaCB;
  }
  else {
    iVar1 = strcmp(pcVar2,"moving_rotor2");
    if (iVar1 == 0) {
      renderCB = CVisibilityPlugins::RenderHeliTailRotorAlphaCB;
    }
    else {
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
    }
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
| 0 | `0x55f520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f520` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f520` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f524` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x55f534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 7 | `0x55f534` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55f534` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x84592d, 8)` | Direct copy/assignment of a value |
| 9 | `0x55f538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x55f538` | **CBRANCH** | `` | `(ram, 0x55f570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55f548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000095, 8)` | Direct function call |
| 12 | `0x55f548` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55f548` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x84593a, 8)` | Direct copy/assignment of a value |
| 14 | `0x55f54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x55f54c` | **CBRANCH** | `` | `(ram, 0x55f57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55f55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 17 | `0x55f55c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55f55c` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x84591d, 8)` | Direct copy/assignment of a value |
| 19 | `0x55f560` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x55f560` | **CBRANCH** | `` | `(ram, 0x55f588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55f568` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa1e8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55f56c` | **BRANCH** | `` | `(ram, 0x55f5d4, 1)` | Unconditional jump to target address |
| 23 | `0x55f574` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa768, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55f578` | **BRANCH** | `` | `(ram, 0x55f5d4, 1)` | Unconditional jump to target address |
| 25 | `0x55f580` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa8a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55f584` | **BRANCH** | `` | `(ram, 0x55f5d4, 1)` | Unconditional jump to target address |
| 27 | `0x55f588` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x55f590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x55f590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55f598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55f59c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (...` | Direct function call |
| 32 | `0x55f59c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x55f59c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x55f400, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55f5a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x55f5a4` | **CBRANCH** | `` | `(ram, 0x55f5b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55f5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55f5ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa4d0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55f5b0` | **BRANCH** | `` | `(ram, 0x55f5d4, 1)` | Unconditional jump to target address |
| 39 | `0x55f5c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000085, 8), (...` | Direct function call |
| 40 | `0x55f5c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x55f5c4` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x845922, 8)` | Direct copy/assignment of a value |
| 42 | `0x55f5c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x55f5c8` | **CBRANCH** | `` | `(ram, 0x55f5a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55f5d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7fa3ac, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55f5d4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x55f5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x55f5d8` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x55f5d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55f5dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x55f5dc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55f5dc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55f5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55f5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 54 | `0x55f5e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55f5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 56 | `0x55f5f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x55f5f0` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x845bd6, 8)` | Direct copy/assignment of a value |
| 58 | `0x55f5f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x55f5f4` | **CBRANCH** | `` | `(ram, 0x55f604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x55f5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x55f5f8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55f5f8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55f5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55f5fc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 65 | `0x55f600` | **BRANCH** | `` | `(ram, 0x55f620, 1)` | Unconditional jump to target address |
| 66 | `0x55f608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 67 | `0x55f608` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55f614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 69 | `0x55f614` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x55f614` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x845ded, 8)` | Direct copy/assignment of a value |
| 71 | `0x55f618` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x55f618` | **CBRANCH** | `` | `(ram, 0x55f628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x55f61c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 74 | `0x55f620` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x55f620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x55f624` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 77 | `0x55f624` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55f628` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 79 | `0x55f628` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x55f638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 81 | `0x55f638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| renderCB | (register, 0x4008, 8) | ? | — | 70 | 354 | 284 |
| renderCB | (register, 0x4008, 8) | ? | — | 66 | 354 | 288 |
| renderCB | (register, 0x4008, 8) | ? | — | 160 | 354 | 194 |
| renderCB | (register, 0x4008, 8) | ? | — | 178 | 354 | 176 |
| renderCB | (register, 0x4008, 8) | ? | — | 181 | 354 | 173 |
| renderCB | (register, 0x4008, 8) | ? | — | 185 | 354 | 169 |
| flag | (register, 0x4008, 2) | ? | — | 96 | 404 | 308 |
| flag | (register, 0x4008, 2) | ? | — | 402 | 404 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 403 | 404 | 1 |
| pFrame | (register, 0x40a0, 8) | ? | — | 72 | 121 | 49 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 70 | 503 | 433 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 405 | 405 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 405 | 406 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 406 | 418 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 407 | 418 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 408 | 418 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 138 | 409 | 271 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 156 | 417 | 261 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 417 | 418 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 410 | 418 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 411 | 418 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 411 | 412 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 412 | 413 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 413 | 420 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 414 | 415 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 415 | 420 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 416 | 420 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 416 | 416 | 0 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 24 | 173 | 149 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 75 | 85 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 121 | 131 | 10 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 131 | 132 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| renderCB | (register, 0x4008, 8) | 0x55f5d4 | CALL@0x55f5d8 |
| flag | (register, 0x4008, 2) | 0x55f620 | CALL@0x55f624 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f5a8 | MULTIEQUAL@0x55f5d4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f5d4 | INDIRECT@0x55f5d8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x55f620 | INDIRECT@0x55f624 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 88

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f50c | — |
| block_1 | BlockNode | B1 | 0x55f570 | — |
| block_2 | BlockNode | B2 | 0x55f53c | — |
| block_3 | BlockNode | B3 | 0x55f57c | — |
| block_4 | BlockNode | B4 | 0x55f550 | — |
| block_5 | BlockNode | B5 | 0x55f588 | — |
| block_6 | BlockNode | B6 | 0x55f5b4 | — |
| block_7 | BlockNode | B7 | 0x55f5a8 | — |
| block_8 | BlockNode | B8 | 0x55f5cc | — |
| block_9 | BlockNode | B9 | 0x55f564 | — |
| block_10 | BlockNode | B10 | 0x55f5d4 | — |
| block_11 | BlockNode | B11 | 0x55f604 | — |
| block_12 | BlockNode | B12 | 0x55f628 | — |
| block_13 | BlockNode | B13 | 0x55f61c | — |
| block_14 | BlockNode | B14 | 0x55f5f8 | — |
| block_15 | BlockNode | B15 | 0x55f620 | — |
| stmt_0 | StmtNode | load | 0x55f520 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f520 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f520 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f520 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f524 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f524 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | call | 0x55f534 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x55f534 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55f534 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008d, 8) (const, 0x84592d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55f538 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x55f538 | 10 |
| expr_21 | ExprNode | None (ram, 0x55f570, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x55f548 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x55f548 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f548 | 13 |
| expr_27 | ExprNode | (unique, 0x10000095, 8) (const, 0x84593a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55f54c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x55f54c | 15 |
| expr_31 | ExprNode | None (ram, 0x55f57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x55f55c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x55f55c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55f55c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (const, 0x84591d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55f560 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55f560 | 20 |
| expr_41 | ExprNode | None (ram, 0x55f588, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55f568 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa1e8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x55f56c | 22 |
| expr_45 | ExprNode | None (ram, 0x55f5d4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x55f574 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa768, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x55f578 | 24 |
| expr_49 | ExprNode | None (ram, 0x55f5d4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x55f580 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa8a8, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x55f584 | 26 |
| expr_53 | ExprNode | None (ram, 0x55f5d4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x55f588 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x55f590 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55f590 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55f598 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_62 | StmtNode | call | 0x55f59c | 31 |
| expr_63 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (uni... | — | — |
| stmt_64 | StmtNode | assignment | 0x55f59c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55f59c | 33 |
| expr_67 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x55f400, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55f5a4 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x55f5a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x55f5b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55f5a8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x55f5ac | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa4d0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x55f5b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x55f5d4, 1) | — | — |
| stmt_78 | StmtNode | call | 0x55f5c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x55f5c4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xad, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55f5c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000085, 8) (const, 0x845922, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55f5c8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x55f5c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x55f5a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x55f5d0 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7fa3ac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55f5d4 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x55f5d4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | call | 0x55f5d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55f5d8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | load | 0x55f5dc | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55f5dc | 50 |
| expr_101 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55f5dc | 51 |
| expr_103 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55f5dc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x55f5e4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55f5e4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | call | 0x55f5f0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x55f5f0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x55f5f0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a5, 8) (const, 0x845bd6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55f5f4 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x55f5f4 | 59 |
| expr_119 | ExprNode | None (ram, 0x55f604, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | store | 0x55f5f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x55f5f8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55f5f8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55f5f8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55f5fc | 64 |
| expr_129 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x55f600 | 65 |
| expr_131 | ExprNode | None (ram, 0x55f620, 1) | — | — |
| stmt_132 | StmtNode | call | 0x55f608 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55f608 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | call | 0x55f614 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x55f614 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55f614 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b5, 8) (const, 0x845ded, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55f618 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x55f618 | 72 |
| expr_145 | ExprNode | None (ram, 0x55f628, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x55f61c | 73 |
| expr_147 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x55f620 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x55f620 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | call | 0x55f624 | 76 |
| expr_153 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x55f624 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x60, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55f628 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55f628 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x55f638 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | return | 0x55f638 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f520 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f520 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f520 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f524 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f524 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x18, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x18, 4) | inferred |
| 6 | 0x55f534 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000008d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8) | inferred |
| 7 | 0x55f534 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x23, 4) | inferred |
| 8 | 0x55f534 | (unique, 0x1000008d, 8) = copy((const, 0x84592d, 8)) | (unique, 0x1000008d, 8) | (const, 0x84592d, 8) | inferred |
| 9 | 0x55f538 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x55f538 | if ((unique, 0x31500, 1)) goto (ram, 0x55f570, 1) |  | (ram, 0x55f570, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x55f548 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000095, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000095, 8) | inferred |
| 12 | 0x55f548 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x30, 4) | inferred |
| 13 | 0x55f548 | (unique, 0x10000095, 8) = copy((const, 0x84593a, 8)) | (unique, 0x10000095, 8) | (const, 0x84593a, 8) | inferred |
| 14 | 0x55f54c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x55f54c | if ((unique, 0x31500, 1)) goto (ram, 0x55f57c, 1) |  | (ram, 0x55f57c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x55f55c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8) | inferred |
| 17 | 0x55f55c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x55f55c | (unique, 0x1000007d, 8) = copy((const, 0x84591d, 8)) | (unique, 0x1000007d, 8) | (const, 0x84591d, 8) | inferred |
| 19 | 0x55f560 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55f560 | if ((unique, 0x31600, 1)) goto (ram, 0x55f588, 1) |  | (ram, 0x55f588, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x55f568 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa1e8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa1e8, 8) | inferred |
| 22 | 0x55f56c | branch((ram, 0x55f5d4, 1)) |  | (ram, 0x55f5d4, 1) | inferred |
| 23 | 0x55f574 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa768, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa768, 8) | inferred |
| 24 | 0x55f578 | branch((ram, 0x55f5d4, 1)) |  | (ram, 0x55f5d4, 1) | inferred |
| 25 | 0x55f580 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa8a8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa8a8, 8) | inferred |
| 26 | 0x55f584 | branch((ram, 0x55f5d4, 1)) |  | (ram, 0x55f5d4, 1) | inferred |
| 27 | 0x55f588 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x55f590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x55f590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x55f598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 31 | 0x55f59c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000075, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000075, 8),... | inferred |
| 32 | 0x55f59c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | inferred |
| 33 | 0x55f59c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x55f400, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x55f400, 8) | inferred |
| 34 | 0x55f5a4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 35 | 0x55f5a4 | if ((unique, 0x31500, 1)) goto (ram, 0x55f5b4, 1) |  | (ram, 0x55f5b4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x55f5a8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 37 | 0x55f5ac | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa4d0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa4d0, 8) | inferred |
| 38 | 0x55f5b0 | branch((ram, 0x55f5d4, 1)) |  | (ram, 0x55f5d4, 1) | inferred |
| 39 | 0x55f5c4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4000, 8), (unique, 0x10000085, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4000, 8), (unique, 0x10000085, 8),... | inferred |
| 40 | 0x55f5c4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xad, 4) | inferred |
| 41 | 0x55f5c4 | (unique, 0x10000085, 8) = copy((const, 0x845922, 8)) | (unique, 0x10000085, 8) | (const, 0x845922, 8) | inferred |
| 42 | 0x55f5c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x55f5c8 | if ((unique, 0x31500, 1)) goto (ram, 0x55f5a8, 1) |  | (ram, 0x55f5a8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x55f5d0 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa3ac, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7fa3ac, 8) | inferred |
| 45 | 0x55f5d4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x55f5d4 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (st... | inferred |
| 47 | 0x55f5d8 | (ram, 0x32b420, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b420, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x55f5d8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x46, 4) | inferred |
| 49 | 0x55f5dc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x55f5dc | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x55f5dc | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 52 | 0x55f5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 53 | 0x55f5e4 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x55f5e4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x4b, 4) | inferred |
| 55 | 0x55f5f0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100000a5, 8) | inferred |
| 56 | 0x55f5f0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x55, 4) | inferred |
| 57 | 0x55f5f0 | (unique, 0x100000a5, 8) = copy((const, 0x845bd6, 8)) | (unique, 0x100000a5, 8) | (const, 0x845bd6, 8) | inferred |
| 58 | 0x55f5f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55f5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x55f604, 1) |  | (ram, 0x55f604, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x55f5f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x55f5f8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x55f5f8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 63 | 0x55f5f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0x2, 8) | inferred |
| 64 | 0x55f5fc | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 65 | 0x55f600 | branch((ram, 0x55f620, 1)) |  | (ram, 0x55f620, 1) | inferred |
| 66 | 0x55f608 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 67 | 0x55f608 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x79, 4) | inferred |
| 68 | 0x55f614 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x100000b5, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8) | inferred |
| 69 | 0x55f614 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x83, 4) | inferred |
| 70 | 0x55f614 | (unique, 0x100000b5, 8) = copy((const, 0x845ded, 8)) | (unique, 0x100000b5, 8) | (const, 0x845ded, 8) | inferred |
| 71 | 0x55f618 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x55f618 | if ((unique, 0x31600, 1)) goto (ram, 0x55f628, 1) |  | (ram, 0x55f628, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x55f61c | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 74 | 0x55f620 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 75 | 0x55f620 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 76 | 0x55f624 | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 77 | 0x55f624 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x60, 4) | inferred |
| 78 | 0x55f628 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x55f628 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x55f638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x55f638 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55f50c\n0x55f538"]
    BB1["Block 1\n0x55f570\n0x55f578"]
    BB2["Block 2\n0x55f53c\n0x55f54c"]
    BB3["Block 3\n0x55f57c\n0x55f584"]
    BB4["Block 4\n0x55f550\n0x55f560"]
    BB5["Block 5\n0x55f588\n0x55f5a4"]
    BB6["Block 6\n0x55f5b4\n0x55f5c8"]
    BB7["Block 7\n0x55f5a8\n0x55f5b0"]
    BB8["Block 8\n0x55f5cc\n0x55f5d0"]
    BB9["Block 9\n0x55f564\n0x55f56c"]
    BB10["Block 10\n0x55f5d4\n0x55f5f4"]
    BB11["Block 11\n0x55f604\n0x55f618"]
    BB12["Block 12\n0x55f628\n0x55f638"]
    BB13["Block 13\n0x55f61c\n0x55f61c"]
    BB14["Block 14\n0x55f5f8\n0x55f600"]
    BB15["Block 15\n0x55f620\n0x55f638"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f50c | 0x55f538 | 0 | 2 |
| 1 | 0x55f570 | 0x55f578 | 1 | 1 |
| 2 | 0x55f53c | 0x55f54c | 1 | 2 |
| 3 | 0x55f57c | 0x55f584 | 1 | 1 |
| 4 | 0x55f550 | 0x55f560 | 1 | 2 |
| 5 | 0x55f588 | 0x55f5a4 | 1 | 2 |
| 6 | 0x55f5b4 | 0x55f5c8 | 1 | 2 |
| 7 | 0x55f5a8 | 0x55f5b0 | 2 | 1 |
| 8 | 0x55f5cc | 0x55f5d0 | 1 | 1 |
| 9 | 0x55f564 | 0x55f56c | 1 | 1 |
| 10 | 0x55f5d4 | 0x55f5f4 | 5 | 2 |
| 11 | 0x55f604 | 0x55f618 | 1 | 2 |
| 12 | 0x55f628 | 0x55f638 | 1 | 0 |
| 13 | 0x55f61c | 0x55f61c | 1 | 1 |
| 14 | 0x55f5f8 | 0x55f600 | 1 | 1 |
| 15 | 0x55f620 | 0x55f638 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x55f50c\n0x55f53b"]
    BB1["Block 1\n0x55f53c\n0x55f54f"]
    BB2["Block 2\n0x55f550\n0x55f563"]
    BB3["Block 3\n0x55f564\n0x55f56f"]
    BB4["Block 4\n0x55f570\n0x55f57b"]
    BB5["Block 5\n0x55f57c\n0x55f587"]
    BB6["Block 6\n0x55f588\n0x55f5a7"]
    BB7["Block 7\n0x55f5a8\n0x55f5b3"]
    BB8["Block 8\n0x55f5b4\n0x55f5cb"]
    BB9["Block 9\n0x55f5cc\n0x55f5d3"]
    BB10["Block 10\n0x55f5d4\n0x55f5f7"]
    BB11["Block 11\n0x55f5f8\n0x55f603"]
    BB12["Block 12\n0x55f604\n0x55f61b"]
    BB13["Block 13\n0x55f61c\n0x55f61f"]
    BB14["Block 14\n0x55f620\n0x55f627"]
    BB15["Block 15\n0x55f628\n0x55f63b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f50c | 0x55f53b | 12 |
| 1 | 0x55f53c | 0x55f54f | 5 |
| 2 | 0x55f550 | 0x55f563 | 5 |
| 3 | 0x55f564 | 0x55f56f | 3 |
| 4 | 0x55f570 | 0x55f57b | 3 |
| 5 | 0x55f57c | 0x55f587 | 3 |
| 6 | 0x55f588 | 0x55f5a7 | 8 |
| 7 | 0x55f5a8 | 0x55f5b3 | 3 |
| 8 | 0x55f5b4 | 0x55f5cb | 6 |
| 9 | 0x55f5cc | 0x55f5d3 | 2 |
| 10 | 0x55f5d4 | 0x55f5f7 | 9 |
| 11 | 0x55f5f8 | 0x55f603 | 3 |
| 12 | 0x55f604 | 0x55f61b | 6 |
| 13 | 0x55f61c | 0x55f61f | 1 |
| 14 | 0x55f620 | 0x55f627 | 2 |
| 15 | 0x55f628 | 0x55f63b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |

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
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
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
    SetAtomicRendererCB_RealHeli["SetAtomicRendererCB_RealHeli"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_RealHeli -->|"call"| GetFrameNodeName_callee
    strcmp_callee["strcmp"]
    SetAtomicRendererCB_RealHeli -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    SetAtomicRendererCB_RealHeli -->|"call"| strcmp_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_RealHeli -->|"call"| strstr_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetAtomicRendererCB_RealHeli -->|"call"| RpGeometryForAllMaterials_callee
    strncmp_callee["strncmp"]
    SetAtomicRendererCB_RealHeli -->|"call"| strncmp_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SetAtomicRendererCB_RealHeli -->|"call"| SetAtomicRenderCallback_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_RealHeli -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_RealHeli -->|"call"| strstr_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    SetAtomicRendererCB_RealHeli -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    SetAtomicRendererCB_RealHeli -->|"call"| strstr_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicRendererCB_RealHeli -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f524` | No | Yes | GetFrameNodeName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x55f534` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x55f548` | No | Yes | strcmp |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f55c` | No | Yes | strstr |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x55f59c` | No | Yes | RpGeometryForAllMaterials |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55f5c4` | No | Yes | strncmp |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55f5d8` | No | Yes | SetAtomicRenderCallback |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f5e4` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f5f0` | No | Yes | strstr |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f608` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f614` | No | Yes | strstr |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f624` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d400` | — | — | DATA | No | Yes |
| `0x8759e0` | — | — | INDIRECTION | No | Yes |
| `0x8c45a0` | — | — | DATA | No | Yes |
| `0x55e318` | CVehicleModelInfo::SetAtomicRenderCallbacks | CVehicleModelInfo | PARAM | No | Yes |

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
